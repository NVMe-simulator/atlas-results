# RAIN и восстановление данных

[К досье](../README.md) · [Все операции (5)](#операции)

**Статус:** inferred — По предоставленным байтам m016, ARCompact LE32, предполагаемая карта с низким алиасом первых 128 КиБ. Проверены пути настройки, формирования записей, переключения и восстановления от m016:0x80043348 через m016:0x8003ebe4 до статуса. Назначение резервной позиции как паритета выведено из совместного использования предела и обработки ошибок. C моделирует локальные решения в указанных точках. B, H, W означают одиночные доступы к адресному пространству контроллера с учётом MMIO.

## Суть

- Прошивка получает предел из числа разрешённых пар и рядов. На границе группа теряет один ряд обычных ключей.
- Объём накапливается по контексту. При точном равенстве пределу и включённом бите 3 отдельная запись переносит объём в очередь и сбрасывает его.
- При переключении частичная группа сохраняется с битом наличия и может быть возвращена в очередь.
- При ошибке контроллер перебирает разрешённые позиции. Вторая оставшаяся ошибка останавливает обход и выставляет отказ.
- Успешная проверка цели может снять отказ после пропуска команды. Итог зависит также от пересечения двух масок.

## Операции

[Локальные механизмы](../mechanisms.json) · 5

| Операция | Что делает | Статус |
|---|---|---|
| [`stripe_plan`](#stripe_plan) | Число позиций и исключение последнего ряда | `inferred` |
| [`stripe_queue`](#stripe_queue) | Накопление, закрытие группы и выдача дескриптора | `inferred` |
| [`switch_partial`](#switch_partial) | Смена контекста с неполной группой | `inferred` |
| [`recovery_walk`](#recovery_walk) | Выбор участников и остановка восстановления | `inferred` |
| [`recovery_result`](#recovery_result) | Команда восстановления и окончательный статус | `inferred` |

В псевдокоде `state` обозначает именованные поля, `&` перед полем — его байтовый адрес. `mem8`, `mem16`, `mem32` и `mem64` читают или записывают указанное число бит по байтовому адресу. Имена отражают роль данных в этой операции. Точные выражения C сохранены в JSON.

### stripe_plan

**Число позиций и исключение последнего ряда** · `inferred`

**Условие** — Для подсчёта требуется ненулевое пересечение битов. Уменьшение размера на единицу требует нулевого результата второго EXT07 по AUX `0xb3`.

**Что меняется**

- Публикует число пар после каждого совпадения. На пути настройки устанавливает предел и передаёт его в m016 `0x5000138a`.
- План возвращает аргументы при достижении вызова. Недостаток входа заставляет пересчитать обе величины без повторного вычитания. Выделенный ряд заполняется маркерами без расхода входных элементов.

```c
void count_pairs(void) {
  u8 pair_count = 0;
  state.valid_pairs = 0;
  u8 rows = state.pair_rows;
  u8 cols = state.pair_columns;
  for (unsigned row_index = 0; row_index < rows; row_index++) {
    for (unsigned column_index = 0; column_index < cols; column_index++) {
      u8 mask = state.pair_masks[state.port_codes[row_index]];
      if (mask & state.bit_masks[state.port_map[column_index]]) {
        state.valid_pairs = ++pair_count;
      }
    }
  }
}

void init_limit(void) {
  u32 pairs = state.valid_pairs;
  u32 total = pairs * state.rows_per_pair;
  for (unsigned slot = 0; slot < 2; slot++) {
    state.stripe_units[slot] = 0;
    state.stripe_words[slot] = 0;
    state.stripe_flags[slot] = 0;
    state.saved_stripe_units[slot] = 0;
  }

  state.stripe_limit = (u8) (total - 1);
}

void program_limit(void) {
  state.stripe_limit_reg = state.stripe_limit;
}

typedef struct  {
  u8 steps;
  u8 units;
} Plan;
Plan plan(u32 requested) {
  u32 position = state.write_position[state.channel_slot];
  u32 pair_index = bounded_pair_result(position, state.valid_pairs);
  u8 pairs = state.valid_pairs;
  u16 steps = (u16) (pairs - pair_index);
  if (requested < steps) {
    steps = (u16) requested;
  }
  u16 units = steps * state.rows_per_pair;
  u32 scale = state.row_units;
  state.stripe_format = (state.stripe_format & 0xe0u) | ((scale >> 1) - 1u);
  position = state.write_position[state.channel_slot];
  if (bounded_pair_result(position + steps, pairs) == 0) {
    --units;
  }
  u32 buffered_units = state.buffer_depth;
  u16 units_that_fit = fit_result(buffered_units, state.positions_per_row);
  if (units_that_fit < units) {
    steps = fit_result(units_that_fit, state.rows_per_pair);
    units = steps * state.rows_per_pair;
  }
  return (Plan){(u8) steps, (u8) units};
}

void select_row(u32 position, u8 row, u8 *skip) {
  u32 current_pair = bounded_pair_result(position, state.valid_pairs);
  if ((current_pair == state.valid_pairs - 1u) && (row >= (int) (state.rows_per_pair) - 1)) {
    *skip = 1;
  }
}

u32 emit_key(u32 base, u8 row, u8 cols, u8 column_index, u8 skip) {
  u32 key = skip ? UINT32_MAX : state.buffer_keys[state.buffer_read_index];
  mem32[base + 4u * (cols * row + column_index)] = key;
  return key;
}

void after_key(u8 skip) {
  state.current_position++;
  if (!skip) {
    u16 read_slot = state.buffer_read_index;
    state.buffer_read_index = read_slot < (int) (state.buffer_capacity) - 1 ? read_slot + 1 : 0;
    state.buffer_depth--;
  }
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `fit_result` (в C `aux_b2`) | Получает доступное количество и размер группы. Значение AUX B2 задаёт, сколько единиц либо шагов помещается в остаток. | [ASM](../evidence/m016_fn_62c0.asm#L4-L9) |
| `bounded_pair_result` (в C `aux_b3`) | Возвращает значение AUX B3, которое используют для определения позиции в группе. При результате за границей виден цикл ожидания. | [ASM](../evidence/m016_fn_62dc.asm#L4-L10) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `valid_pairs` | `0x10000557` | 8 |
| `pair_rows` | `0x10000629` | 8 |
| `pair_columns` | `0x10000556` | 8 |
| `pair_masks` | `0x100005cc` | 8 |
| `port_codes` | `0x10000560` | 8 |
| `bit_masks` | `0x800220a0` | 8 |
| `port_map` | `0x1000055c` | 8 |
| `rows_per_pair` | `0x10000636` | 8 |
| `stripe_units` | `0x802f6a88` | 8 |
| `stripe_words` | `0x802f6a8c` | 16 |
| `stripe_flags` | `0x802f6a8a` | 8 |
| `saved_stripe_units` | `0x802f2d2c` | 16 |
| `stripe_limit` | `0x802f44e1` | 8 |
| `stripe_limit_reg` | `0x5000138a` | 16 |
| `write_position` | `0x10000e0c` | 32 |
| `channel_slot` | `0x10000cfa` | 8 |
| `row_units` | `0x10000568` | 8 |
| `stripe_format` | `0x50001389` | 8 |
| `buffer_depth` | `0x10000ffc` | 16 |
| `positions_per_row` | `0x100008ee` | 8 |
| `buffer_keys` | `0x801fef1c` | 32 |
| `buffer_read_index` | `0x10000ffa` | 16 |
| `current_position` | `0x100008f4` | 32 |
| `buffer_capacity` | `0x1000105c` | 16 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Две таблицы перестановок, маски допустимых пар и размеры из RAM. В планировщике requested это ненулевой r25 после прохождения ранних выходов.
- **Вход** — Значения AUX после EXT07 задаёт модель процессора. В примере приняты частное и остаток для unsigned.
- **Состояние** — Число пар m016 `0x10000557` и предел m016 `0x802f44e1` инициализируются разными проходами. Независимый код может менять число пар.
- **Состояние** — Позиция контекста и доступный остаток входного кольца.

</details>

**Порядок** — Раздельные точки входа. На проходе создания записи флаг пропуска изначально нулевой и сохраняется до конца внешнего элемента. Показана проекция на выбор ключа и расход, остальная обработка обычного ключа опущена.

**Разрядность** — Счётчик пар и предел u8 с усечением. Плановые величины u16 переходят в u8 при вызове. Позиция u32. Сравнение ряда со сниженным числом рядов знаковое.

**Пример**

- Вход — Две строки с масками 3 и 1, два столбца с битами 1 и 2. B = 2 ряда, два ключа в ряду. position = 1, requested = 2, доступно 6 ключей. AUX вычисляет обычные деление и остаток.
- Результат — Три пары, предел 5. План (2,3). В позиции 2 ряд с индексом 1 даёт два маркера, не сдвигая вход. При доступных 4 ключах план (1,2).
- Что различает этот пример — Подсчёт всех сочетаний дал бы предел 7. Снятие только одного ключа из последнего ряда потребовало бы 7 ключей.

**Кто использует результат** — m016:0x19bd0 получает пару размеров. При ключе `0xffffffff` ветвь изменения отображения пропускается. Решение о расходе входа после этого зависит от флага ряда.

**Ограничение** — Отождествление EXT07 с делением опирается на согласованные вызовы и контроль диапазона. Итоговый предел зависит от значений RAM между проходами.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x8002cae4` `FUN_ram_8002cae4` · [C](../evidence/m016_fn_8002cae4.c) · [L83-L111](../evidence/m016_fn_8002cae4.asm#L83-L111)

  Два вложенных цикла считают пары по маске и байтовой таблице. Первые восемь байтов m016:0x800220a0 проверены через read_memory, от младшего бита к старшему.
- `m016:0x13b0c` `FUN_ram_00013b0c` · [C](../evidence/m016_fn_13b0c.c) · [L3-L16](../evidence/m016_fn_13b0c.asm#L3-L16)

  Возможна замена числа пар из сохранённой копии.
- `m016:0x8002e48c` `FUN_ram_8002e48c` · [C](../evidence/m016_fn_8002e48c.c) · [L86-L89](../evidence/m016_fn_8002e48c.asm#L86-L89) · [L115-L140](../evidence/m016_fn_8002e48c.asm#L115-L140) · [L197-L207](../evidence/m016_fn_8002e48c.asm#L197-L207)

  Источник множителя, произведение, очистка двух контекстов и предел. Обе ветви сходятся на вызове настройки.
- `m016:0x8003cbc4` `FUN_ram_8003cbc4` · [C](../evidence/m016_fn_8003cbc4.c) · [L2-L4](../evidence/m016_fn_8003cbc4.asm#L2-L4)

  Чтение предела и полусловная запись в регистр.
- `m016:0x1a7f0` `FUN_ram_0001a7f0` · [C](../evidence/m016_fn_1a7f0.c) · [L33-L34](../evidence/m016_fn_1a7f0.asm#L33-L34) · [L75-L80](../evidence/m016_fn_1a7f0.asm#L75-L80) · [L100-L145](../evidence/m016_fn_1a7f0.asm#L100-L145) · [L146-L156](../evidence/m016_fn_1a7f0.asm#L146-L156) · [L167-L198](../evidence/m016_fn_1a7f0.asm#L167-L198)

  r25, отсечение шага, вычитание на границе и пересчёт. Между планом и вызовом есть ожидание и ранний выход.
- `m016:0x62dc` `FUN_ram_000062dc` · [C](../evidence/m016_fn_62dc.c) · [L4-L10](../evidence/m016_fn_62dc.asm#L4-L10)

  Второй результат EXT07 проверяется на строгую верхнюю границу.
- `m016:0x62c0` `FUN_ram_000062c0` · [C](../evidence/m016_fn_62c0.c) · [L4-L9](../evidence/m016_fn_62c0.asm#L4-L9)

  Первый результат читается без проверки.
- `m016:0x19bd0` `FUN_ram_00019bd0` · [C](../evidence/m016_fn_19bd0.c) · [L60-L61](../evidence/m016_fn_19bd0.asm#L60-L61) · [L129-L144](../evidence/m016_fn_19bd0.asm#L129-L144) · [L203-L249](../evidence/m016_fn_19bd0.asm#L203-L249) · [L250-L265](../evidence/m016_fn_19bd0.asm#L250-L265) · [L462-L489](../evidence/m016_fn_19bd0.asm#L462-L489)

  База записи с шагом `0x58`, установка флага, выбор ключа, пропуск отображения и независимый расход.
- `m016:0x9d0c` `FUN_ram_00009d0c` · [C](../evidence/m016_fn_9d0c.c) · [L4-L13](../evidence/m016_fn_9d0c.asm#L4-L13)

  Полусловный указатель возвращается в ноль на верхней границе.

</details>

[К списку операций](#операции)

### stripe_queue

**Накопление, закрытие группы и выдача дескриптора** · `inferred`

**Условие** — При пустом накопителе и бите 3 в m016 `0x10000660` перед основной записью создаётся начальная. После обслуживания очереди проверяются заново накопитель, предел и бит 3.

**Что меняется**

- Записывает прежний объём, увеличивает его на units даже при выключенном бите 3. На точном совпадении создаёт закрывающий дескриптор и обнуляет объём до публикации хвоста.
- При выдаче закрывающей записи кадр задаёт индекс, размер и адрес в портах. Достижение выдачи зависит от готовности и положения головы.
- В порту по `0x1` от m016 `0x50001300` прошивка сбрасывает бит 4 повторно прочитанного байта и устанавливает бит 5. После выдачи двигает голову, затем увеличивает число выданных по модулю 256.

```c
static u8 advance(u8 ring_index) {
  return ring_index < 0x9e ? ring_index + 1 : 0;
}

void begin_group(u32 slot) {
  u8 tail = state.descriptor_tail;
  u32 descriptor_addr = &state.descriptor_ring + 16 * tail;
  mem16[descriptor_addr] = state.channel_slot;
  state.stripe_active[slot] = 1;
  mem16[descriptor_addr + 2] = 0;
  mem16[descriptor_addr + 10] = 0;
  mem16[descriptor_addr + 4] = 1;
  mem16[descriptor_addr + 6] = 0x274;
  mem8[descriptor_addr + 12] = state.stripe_limit;
  state.descriptor_tail = advance(tail);
  state.descriptor_count++;
  state.extra_descriptor_count++;
}

void maybe_begin(void) {
  u8 slot = state.channel_slot;
  if (!(state.stripe_units[slot]) && (state.maintenance_flags & 8)) {
    begin_group(slot);
  }
}

void append_units(u8 units) {
  u32 source_offset = state.buffer_read_index;
  source_offset <<= state.unit_shift & 31;
  u8 tail = state.descriptor_tail;
  u32 descriptor_addr = &state.descriptor_ring + 16 * tail;
  mem16[descriptor_addr + 6] = 0x22;
  mem16[descriptor_addr] = source_offset;
  mem16[descriptor_addr + 2] = state.segment_first;
  mem16[descriptor_addr + 4] = state.row_units * units;
  u32 counter_addr = &state.stripe_units + state.channel_slot;
  u8 unit_count = mem8[counter_addr];
  mem16[descriptor_addr + 10] = unit_count;
  mem16[descriptor_addr + 6] = 0x26;
  mem8[counter_addr] = unit_count + units;
  state.extra_descriptor_count++;
  state.descriptor_tail = advance(tail);
  u8 depth = state.descriptor_count + 1;
  state.descriptor_count = depth;
  check_descriptor_depth(depth >= 0x9e, 0x2f, 1, 11, 0, 0, 0);
  service_descriptors();
  unit_count = state.stripe_units[state.channel_slot];
  if ((unit_count != state.stripe_limit) || !(state.maintenance_flags & 8)) {
    return;
  }
  u32 window_offset = state.row_units * units;
  window_offset += state.segment_first;
  window_offset &= state.position_mask;
  descriptor_addr = &state.descriptor_ring + 16 * state.descriptor_tail;
  mem16[descriptor_addr] = 0;
  mem16[descriptor_addr + 2] = window_offset;
  mem16[descriptor_addr + 4] = state.row_units;
  mem16[descriptor_addr + 6] = 0x70;
  mem16[descriptor_addr + 6] = 0x174;
  mem16[descriptor_addr + 6] = 0x974;
  counter_addr = &state.stripe_units + state.channel_slot;
  mem16[descriptor_addr + 10] = mem8[counter_addr];
  mem8[counter_addr] = 0;
  tail = state.descriptor_tail;
  if (mem16[&state.descriptor_codes + 16 * tail] & 4) {
    state.extra_descriptor_count++;
  }
  state.descriptor_tail = advance(tail);
  state.descriptor_count++;
  service_descriptors();
}

void issue_974(void) {
  u8 ring_index = state.descriptor_issue_index;
  if ((ring_index == state.descriptor_tail) || !(state.port_free_slots)) {
    return;
  }
  u32 descriptor_addr = &state.descriptor_ring + 16 * ring_index;
  state.issued_descriptor_ptr = descriptor_addr;
  state.port_control_word = 0;
  state.port_mode = 0;
  state.descriptor_extra = mem16[descriptor_addr + 10];
  u16 unit_count = state.extra_descriptor_count;
  if (!unit_count) {
    for (;;) {
    }
  }
  state.extra_descriptor_count = unit_count - 1;
  state.stripe_command = 1;
  state.stripe_command |= 0x40;
  state.port_mode = (state.port_mode & 0xefu) | 0x20u;
  state.window_address = &state.window_base + ((u32) (mem16[descriptor_addr + 2]) << 9);
  state.transfer_bytes = (u32) (mem16[descriptor_addr + 4]) << 9;
  state.descriptor_port = 0x22;
  state.descriptor_issue_index = advance(state.descriptor_issue_index);
  state.in_flight++;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `check_descriptor_depth` (в C `check_q`) | Передаёт признак достижения глубины 158 и контекст проверки до обращения к обработчику очереди. | [ASM](../evidence/m016_fn_19bd0.asm#L101-L110) |
| `service_descriptors` (в C `service_q`) | Обслуживает очередь дескрипторов после накопления или закрытия группы. После первого вызова код заново читает заполнение группы. | [ASM](../evidence/m016_fn_19bd0.asm#L110-L112) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `descriptor_tail` | `0x1000100e` | 8 |
| `descriptor_ring` | `0x10006c40` | адрес |
| `channel_slot` | `0x10000cfa` | 8 |
| `stripe_active` | `0x802f4924` | 8 |
| `stripe_limit` | `0x802f44e1` | 8 |
| `descriptor_count` | `0x10001011` | 8 |
| `extra_descriptor_count` | `0x802f6a90` | 16 |
| `stripe_units` | `0x802f6a88` | 8 |
| `maintenance_flags` | `0x10000660` | 8 |
| `buffer_read_index` | `0x10000ffa` | 16 |
| `unit_shift` | `0x100008ea` | 8 |
| `segment_first` | `0x10000924` | 16 |
| `row_units` | `0x10000568` | 8 |
| `position_mask` | `0x10007742` | 16 |
| `descriptor_codes` | `0x10006c46` | адрес |
| `descriptor_issue_index` | `0x10001010` | 8 |
| `port_free_slots` | `0x50001320` | 8 |
| `issued_descriptor_ptr` | `0x10007630` | 32 |
| `port_control_word` | `0x50001302` | 16 |
| `port_mode` | `0x50001301` | 8 |
| `descriptor_extra` | `0x5000138c` | 16 |
| `stripe_command` | `0x50001388` | 8 |
| `window_base` | `0x40000000` | адрес |
| `window_address` | `0x50001308` | 32 |
| `transfer_bytes` | `0x50001304` | 32 |
| `descriptor_port` | `0x50001300` | 8 |
| `in_flight` | `0x10000fac` | 8 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — steps и units из плана, индекс контекста и настройка шага из RAM. Вход append_units начинается после первой проверки доступности, при продолжении её caller.
- **Состояние** — Слоты m016 `0x10006c40` по 16 байт, байтовые индексы, счётчик ожидающих и полусловный счётчик записей с битом 2. Накопление по контексту m016 `0x802f6a88`.
- **Состояние** — Число выданных записей хранится в байте m016 `0x10000fac` отдельно от pending в m016 `0x10001011`.

</details>

**Порядок** — Индекс считывается повторно после формирования закрывающего слота. Записи в одно поле разделены. Портовый фрагмент дан для неизменного дескриптора с кодом `0x974` при достижении головы. Проверка очереди может ждать или не вернуться. issue_974 моделирует одну итерацию до повторного сравнения с хвостом. Повторное чтение порта может дать ненулевой байт после записи нуля.

**Разрядность** — Поля H по 16 бит LE, B по 8, W по 32. Объём и pending оборачиваются по 256, хвост переходит с `0x9e` в ноль.

**Пример**

- Вход — Предел 5, накоплено 2, units = 3, бит 3 включён, шаг 8, позиция 1016, маска 1023. Очередь доступна, проверки возвращают управление, контекст стабилен. При выдаче закрывающей записи голова 7, хвост 8, выдана 1 запись, pending равен 2. Повторное чтение порта по `0x1` даёт `0x10`.
- Результат — Основной слот несёт 2 и размер 24. Закрывающий получает 5, позицию 16 и размер 8. Накопитель становится нулём. Параметры выдачи адрес 1073750016, размер 4096. В порт записывается `0x20`, голова становится 8, число выданных растёт до 2. На этом шаге pending остаётся 2.
- Что различает этот пример — Маска `0xf0` дала бы `0x30` вместо `0x20`. Без инкремента счётчик выданных остался бы равен 1. Передача нового объёма в обоих слотах дала бы 5 уже в первом.

**Кто использует результат** — m016:0x18344 вызывает m016:0x141c4. Дескриптор с битом 2 отдаёт объём через полусловный порт по `0x8c` от m016 `0x50001300`, затем класс `0x70` выбирает режим. После записи m016 `0x50001300` потребитель двигает голову. В следующем проходе m016:0x18344 снимает записи, пока число выданных превышает разность `0x20` и байта порта по `0x20`. На каждом шаге уменьшает число выданных, двигает индекс снятия и уменьшает pending.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x19bd0` `FUN_ram_00019bd0` · [C](../evidence/m016_fn_19bd0.c) · [L19-L20](../evidence/m016_fn_19bd0.asm#L19-L20) · [L28-L52](../evidence/m016_fn_19bd0.asm#L28-L52) · [L60-L100](../evidence/m016_fn_19bd0.asm#L60-L100) · [L101-L128](../evidence/m016_fn_19bd0.asm#L101-L128)

  Предварительный вызов, промежуточные проверки и основная запись до проверки равенства и вызова закрытия.
- `m016:0x8003d874` `FUN_ram_8003d874` · [C](../evidence/m016_fn_8003d874.c) · [L9-L36](../evidence/m016_fn_8003d874.asm#L9-L36)

  Начальный код, байт предела и продвижение хвоста.
- `m016:0x9d84` `FUN_ram_00009d84` · [C](../evidence/m016_fn_9d84.c) · [L4-L10](../evidence/m016_fn_9d84.asm#L4-L10)

  Переход байтового индекса.
- `m016:0xda38` `FUN_ram_0000da38` · [C](../evidence/m016_fn_da38.c) · [L10-L17](../evidence/m016_fn_da38.asm#L10-L17) · [L55-L56](../evidence/m016_fn_da38.asm#L55-L56)

  При нулевом третьем аргументе сумма ограничивается маской.
- `m016:0x8003d968` `FUN_ram_8003d968` · [C](../evidence/m016_fn_8003d968.c) · [L4-L20](../evidence/m016_fn_8003d968.asm#L4-L20)

  Отдельные записи кодов, перенос и обнуление.
- `m016:0x8003d9d4` `FUN_ram_8003d9d4` · [C](../evidence/m016_fn_8003d9d4.c) · [L11-L36](../evidence/m016_fn_8003d9d4.asm#L11-L36)

  Повторная загрузка индекса и публикация с вызовом.
- `m016:0x18344` `FUN_ram_00018344` · [C](../evidence/m016_fn_18344.c) · [L13-L22](../evidence/m016_fn_18344.asm#L13-L22) · [L80-L92](../evidence/m016_fn_18344.asm#L80-L92)

  Сравнение числа выданных с разностью, снятие записи с уменьшением выданных и pending, повторная проверка и переход к выдаче.
- `m016:0x141c4` `FUN_ram_000141c4` · [C](../evidence/m016_fn_141c4.c) · [L16-L45](../evidence/m016_fn_141c4.asm#L16-L45) · [L278-L286](../evidence/m016_fn_141c4.asm#L278-L286) · [L304-L305](../evidence/m016_fn_141c4.asm#L304-L305) · [L330-L345](../evidence/m016_fn_141c4.asm#L330-L345) · [L140-L146](../evidence/m016_fn_141c4.asm#L140-L146) · [L388-L397](../evidence/m016_fn_141c4.asm#L388-L397) · [L416-L424](../evidence/m016_fn_141c4.asm#L416-L424)

  После выбора режима по битам 9, 14, 8, 11 повторное чтение байта, BIC с отрицательным операндом оставляет маску `0xef`, BSET устанавливает бит 5. Ветка через m016:0x143ce загружает адрес счётчика m016 `0x10000fac`. После адреса, длины и команды продвигается голова, увеличивается счётчик и сверяется хвост.

</details>

[К списку операций](#операции)

### switch_partial

**Смена контекста с неполной группой** · `inferred`

**Условие** — Сохранение требует действительный идентификатор, объём и активность. Восстановление требует действительный идентификатор, бит сохранения и отсутствие активности.

**Что меняется**

- Сохраняет объём после помещения дескриптора в очередь. При восстановлении начинает группу, возвращает младший байт и ставит второй дескриптор.
- После одного сохранения без восстановления начинает to даже при его недействительном идентификаторе. Повторно установленный бит from ведёт в самопереход.

```c
static void transfer_one(u32 slot, int restore) {
  u32 scale = state.row_units;
  state.stripe_format = (state.stripe_format & 0xe0u) | ((scale >> 1) - 1u);
  u8 tail = state.descriptor_tail;
  u32 descriptor_addr = &state.descriptor_ring + 16 * tail;
  mem16[descriptor_addr] = slot;
  state.stripe_active[slot] = restore;
  mem16[descriptor_addr + 2] = state.target_by_slot[slot];
  mem16[descriptor_addr + 4] = scale;
  mem16[descriptor_addr + 6] = restore ? 0x8004 : 0x2084;
  mem16[descriptor_addr + 10] = state.stripe_units[slot];
  if (restore) {
    mem16[descriptor_addr + 6] |= 0x4070;
  }
  state.descriptor_tail = tail < 0x9e ? tail + 1 : 0;
  state.descriptor_count++;
  state.extra_descriptor_count++;
}

void switch_partial(u32 next_slot, u32 previous_slot) {
  unsigned action = 2;
  if ((state.target_by_slot[previous_slot] != 0xffff) && state.stripe_units[previous_slot] &&
      state.stripe_active[previous_slot]) {
    while (!(state.stripe_ready & 1)) {
    }

    u8 mask = state.saved_stripes;
    u8 bit = state.bit_masks[previous_slot];
    if (mask & bit) {
      for (;;) {
      }
    }
    transfer_one(previous_slot, 0);
    state.saved_stripe_units[previous_slot] = state.stripe_units[previous_slot];
    action = 0;
    state.stripe_units[previous_slot] = 0;
    state.saved_stripes |= bit;
  }
  if (state.target_by_slot[next_slot] != 0xffff) {
    u8 bit = state.bit_masks[next_slot];
    if ((state.saved_stripes & bit) && !(state.stripe_active[next_slot])) {
      begin_group(next_slot);
      state.stripe_units[next_slot] = state.saved_stripe_units[next_slot];
      transfer_one(next_slot, 1);
      state.saved_stripes &= ~bit;
      action = 1;
    }
  }
  if (!action) {
    begin_group(next_slot);
  }
  while (state.descriptor_count) {
    service_descriptors();
  }
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `begin_group` | Ставит начальный дескриптор группы и отмечает контекст активным перед восстановлением или началом следующей группы. | [ASM](../evidence/m016_fn_8003dd10.asm#L59-L60) |
| `service_descriptors` (в C `service_q`) | Продвигает очередь дескрипторов в цикле, пока число записей не станет нулевым. Верхняя граница ожидания не установлена. | [ASM](../evidence/m016_fn_8003dd10.asm#L76-L81) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `row_units` | `0x10000568` | 8 |
| `stripe_format` | `0x50001389` | 8 |
| `descriptor_tail` | `0x1000100e` | 8 |
| `descriptor_ring` | `0x10006c40` | адрес |
| `stripe_active` | `0x802f4924` | 8 |
| `target_by_slot` | `0x10000cec` | 16 |
| `stripe_units` | `0x802f6a88` | 8 |
| `descriptor_count` | `0x10001011` | 8 |
| `extra_descriptor_count` | `0x802f6a90` | 16 |
| `stripe_ready` | `0x50001386` | 8 |
| `saved_stripes` | `0x802f2db0` | 8 |
| `bit_masks` | `0x800220a0` | 8 |
| `saved_stripe_units` | `0x802f2d2c` | 16 |

</details>

**Имена из описания в псевдокоде** — `from` → `previous_slot`, `to` → `next_slot`

<details><summary>Входные данные и состояние</summary>

- **Вход** — to, from соответствуют r0 и r1. Для двух инициализируемых контекстов байты маски равны 1 и 2. Состояние портов задаёт устройство.
- **Состояние** — Идентификаторы m016 `0x10000cec`, активность m016 `0x802f4924`, текущие объёмы m016 `0x802f6a88`, сохранённые полуслова m016 `0x802f2d2c` и маска m016 `0x802f2db0`.

</details>

**Порядок** — Проверка готовности повторяет чтение порта, самопереход проверяет уже вычисленное значение. После записи сохранённого объёма обнуляется текущий. Маска перечитывается при каждом изменении. Модель вызывает begin_group из stripe_queue.

**Разрядность** — Байты флагов и портов, полуслова в очереди. Сдвиг масштаба по положительному u8, вычитание с последующим усечением.

**Пример**

- Вход — from = 0 действителен и активен, объём 3, порт готов, маска 2. to = 1 действителен и неактивен, сохранено 5. Очередь доступна, записи стабильны.
- Результат — Коды по порядку `0x2084`, `0x274`, `0xc074`. Объёмы 0 и 5, для from сохранено 3, маска 1.
- Что различает этот пример — Без повторной загрузки маски можно потерять новый бит from. При исходной маске 3 исполнение остановилось бы до первой записи.

**Кто использует результат** — m016:0x8003dd10 обслуживает очередь до обнуления счётчика. В m016:0x141c4 восстановительная ветвь выбирает режим 3 и адрес по номеру контекста.

**Ограничение** — Опустошение очереди само по себе не даёт гарантии сохранности при потере питания.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x80055254` `FUN_ram_80055254` · [C](../evidence/m016_fn_80055254.c) · [L374-L381](../evidence/m016_fn_80055254.asm#L374-L381) · [L563-L568](../evidence/m016_fn_80055254.asm#L563-L568)

  Два направления смены под проверками битов.
- `m016:0x8003dd10` `FUN_ram_8003dd10` · [C](../evidence/m016_fn_8003dd10.c) · [L13-L34](../evidence/m016_fn_8003dd10.asm#L13-L34) · [L35-L46](../evidence/m016_fn_8003dd10.asm#L35-L46) · [L47-L72](../evidence/m016_fn_8003dd10.asm#L47-L72) · [L73-L81](../evidence/m016_fn_8003dd10.asm#L73-L81)

  Три проверки, порт и неизменяемая ветвь. Обе половины смены, запасная инициализация и обслуживание.
- `m016:0x8003db74` `FUN_ram_8003db74` · [C](../evidence/m016_fn_8003db74.c) · [L10-L47](../evidence/m016_fn_8003db74.asm#L10-L47)

  Настройка, сброс активности и запись сохранения.
- `m016:0x8003dc3c` `FUN_ram_8003dc3c` · [C](../evidence/m016_fn_8003dc3c.c) · [L10-L50](../evidence/m016_fn_8003dc3c.asm#L10-L50)

  Установка активности и дополнение кода после записи объёма.
- `m016:0x8003d874` `FUN_ram_8003d874` · [C](../evidence/m016_fn_8003d874.c) · [L9-L36](../evidence/m016_fn_8003d874.asm#L9-L36)

  Принят аргумент активности, поле слота загружено из текущего контекста.
- `m016:0x9d84` `FUN_ram_00009d84` · [C](../evidence/m016_fn_9d84.c) · [L4-L10](../evidence/m016_fn_9d84.asm#L4-L10)

  Предел индекса.
- `m016:0x141c4` `FUN_ram_000141c4` · [C](../evidence/m016_fn_141c4.c) · [L16-L42](../evidence/m016_fn_141c4.asm#L16-L42) · [L278-L286](../evidence/m016_fn_141c4.asm#L278-L286) · [L304-L329](../evidence/m016_fn_141c4.asm#L304-L329)

  Путь при установленном бите 14 и сброшенном бите 9.

</details>

[К списку операций](#операции)

### recovery_walk

**Выбор участников и остановка восстановления** · `inferred`

**Условие** — Режим с битом 1 блокирует весь обход. Для прочих режимов учитываются только разрешённые пары. Условие остановки проверяется после обработки участника.

**Что меняется**

- Записывает номер цели в порт и его младший байт отдельно. Нумерует только допущенные позиции, включая саму цель, до точного равенства пределу или второй неустранённой ошибки.
- При отсутствии отказа передаёт итоговое число ещё одному обработчику, даже при исчерпании циклов до предела. Тот может выставить отказ.

```c
typedef struct  {
  u8 first_error;
  u8 unresolved;
  u16 first_mask;
  u16 target_mask;
} Sample;
u16 recovery_walk(u8 use_alternate, u16 page, u16 expected_key, u16 saved_limit, u32 context, const Sample *samples) {
  u32 target = state.target_row & 3;
  state.bit_index = target;
  u32 outer = state.target_group;
  u32 column_count = state.pair_columns;
  u8 rows = state.rows_per_pair;
  target += (column_count * outer + state.column_index) * rows;
  state.target_position = target;
  state.target_index = target;
  state.recovery_mode_reg = state.recovery_format;
  state.target_reg = target;
  state.recovery_mask_reg = state.recovery_mask;
  u16 limit = state.stripe_limit;
  u16 participants = 0;
  u8 mode = 0;
  u16 current_key = state.current_key;
  u16 id = state.recovery_id;
  if (state.target_by_slot == id) {
    mode = 0x11;
    if ((current_key == expected_key) && (saved_limit < state.stripe_limit)) {
      mode = 0x13;
      limit = saved_limit;
    }
  } else if (use_alternate && (state.alternate_id == id)) {
    mode = 0x28;
    if ((page == state.alternate_page) && (limit != state.alternate_limit_reg)) {
      mode = 0x2a;
      limit = state.alternate_limit_reg;
    }
  }
  if (mode & 2) {
    state.recovery_blocked = 1;
    return 0;
  }
  state.stripe_limit_reg = limit;
  state.stripe_format = (state.stripe_format & 0x9f) | 0x20;
  u8 size = state.recovery_size + 1;
  size += state.recovery_format & 1;
  state.stripe_format = (state.stripe_format & 0xe0) | ((size >> 1) - 1);
  state.stripe_control |= 2;
  while (!(state.stripe_control & 0x40)) {
  }

  state.recovery_state = 0;
  state.walk_state = 0;
  for (u8 outer_index = 0; outer_index < state.outer_count; outer_index++) {
    state.mask_index = outer_index;
    state.current_key = state.participant_key;
    for (u8 participant_column = 0; participant_column < state.pair_columns; participant_column++) {
      u8 mask = state.pair_masks[state.port_codes[outer_index]];
      if (!(mask & state.bit_masks[state.port_map[participant_column]])) {
        continue;
      }
      for (u8 row = 0; row < state.rows_per_pair; row++) {
        choose_window(participant_column);
        mem16[state.port_ptr + 0x5c] = participants;
        state.bit_index = row;
        const Sample *sample = samples++;
        if (sample->first_error && sample->unresolved) {
          u8 unresolved_count = state.unresolved_count + 1;
          state.unresolved_count = unresolved_count;
          if (unresolved_count >= 2) {
            state.stop_walk = 1;
            state.recovery_blocked = 1;
          }
        } else if (participants == state.target_index) {
          state.target_ready = 1;
        }
        state.first_mask = sample->first_mask;
        if (participants == state.target_index) {
          state.target_mask = sample->target_mask;
          if (!(sample->target_mask & state.recovery_mask)) {
            state.target_ready = 1;
          }
        }
        if (++participants == limit) {
          state.stop_walk = 1;
        }
        if (state.stop_walk) {
          goto done;
        }
      }
    }
  }

  done:
  if (!(state.recovery_blocked)) {
    mem8[state.recovery_stats_ptr + 10]++;
    submit_participants(participants, page, mode, state.recovery_option, context);
  }

  return participants;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `choose_window` | По индексу столбца устанавливает окно регистров для очередного участника. Его номер затем записывается в это окно. | [ASM](../evidence/m016_fn_8003ebe4.asm#L394-L397) |
| `submit_participants` (в C `call_e6f8`) | Получает число пройденных участников, страницу, режим, опцию и контекст только при снятой блокировке восстановления. | [ASM](../evidence/m016_fn_8003ebe4.asm#L650-L661) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `target_row` | `0x802f48fd` | 8 |
| `bit_index` | `0x1000062a` | 8 |
| `target_group` | `0x802f48fc` | 8 |
| `pair_columns` | `0x10000556` | 8 |
| `rows_per_pair` | `0x10000636` | 8 |
| `column_index` | `0x1000093c` | 8 |
| `target_position` | `0x802f0d20` | 16 |
| `target_index` | `0x802f44ec` | 8 |
| `recovery_format` | `0x802f48f8` | 8 |
| `recovery_mode_reg` | `0x50001c55` | 8 |
| `target_reg` | `0x50001c56` | 16 |
| `recovery_mask` | `0x802f491c` | 16 |
| `recovery_mask_reg` | `0x50001c58` | 16 |
| `stripe_limit` | `0x802f44e1` | 8 |
| `current_key` | `0x10000942` | 16 |
| `recovery_id` | `0x802f48f4` | 16 |
| `target_by_slot` | `0x10000cec` | 16 |
| `alternate_id` | `0x10000c04` | 16 |
| `alternate_page` | `0x10000c0e` | 8 |
| `alternate_limit_reg` | `0x50001390` | 16 |
| `recovery_blocked` | `0x802f4914` | 8 |
| `stripe_limit_reg` | `0x5000138a` | 16 |
| `stripe_format` | `0x50001389` | 8 |
| `recovery_size` | `0x802f48f9` | 8 |
| `stripe_control` | `0x50001385` | 8 |
| `recovery_state` | `0x100005c9` | 8 |
| `walk_state` | `0x802f2db1` | 8 |
| `outer_count` | `0x10000554` | 8 |
| `mask_index` | `0x10000576` | 8 |
| `participant_key` | `0x802f48f6` | 16 |
| `pair_masks` | `0x100005cc` | 8 |
| `port_codes` | `0x10000560` | 8 |
| `bit_masks` | `0x800220a0` | 8 |
| `port_map` | `0x1000055c` | 8 |
| `port_ptr` | `0x10000544` | 32 |
| `unresolved_count` | `0x802f4915` | 8 |
| `stop_walk` | `0x802f4917` | 8 |
| `target_ready` | `0x802f4916` | 8 |
| `first_mask` | `0x802f491a` | 16 |
| `target_mask` | `0x802f4918` | 16 |
| `recovery_stats_ptr` | `0x802d072c` | 32 |
| `recovery_option` | `0x802f4913` | 8 |

</details>

**Имена из описания в псевдокоде** — `alt` → `use_alternate`, `q16` → `expected_key`, `saved` → `saved_limit`

<details><summary>Входные данные и состояние</summary>

- **Вход** — Вход от m016:0x80043348 через бит 0 статуса и бит 1 байта записи по `0x10`. alt это бит 3 m016 `0x100009d0`. Поля операции берутся после предварительной обработки.
- **Вход** — Модель получает результат AUX B2 как q16. saved это ноль либо полуслово m016 `0x50000236` при бите 0 m016 `0x50001386`. Входы первой ошибки и результата после повторов задаются по порядку обработанных участников.
- **Состояние** — В m016 `0x802f490c` со смещениями от `0x8` до `0xb` хранятся отказ, число неустранённых ошибок, флаг цели и остановка. Они сброшены при входе. Массивы перестановок и размеров задаются во время работы.

</details>

**Порядок** — Проекция на выбор и статус. Выбор регистров каждого участника предшествует записи номера. Входы событий описывают завершившиеся вызовы и ожидания, включая повторы. Размеры и перестановки стабильны. Вторая выборка маски по цели отдельна от первой.

**Разрядность** — Счётчики вложенных циклов u8, номер участника u16, цель в RAM u8 для сравнения и u16 для порта. Предел сначала u8, в альтернативной ветви u16.

**Пример**

- Вход — Обычный режим, две внешние позиции, два столбца, два ряда, перестановки тождественные, маски 2 и 3. Предел 5, цель 2. У участников 0 и 2 после повторов сохраняется ошибка, повторное чтение маски цели пересекается с исходной.
- Результат — Посещены (0,1,0), (0,1,1), (1,0,0). Установлены остановка и отказ, итог 3. Дополнительного вызова нет.
- Что различает этот пример — Пропуск цели по её номеру пропустил бы второй сбой. Счётчик по полной прямоугольной сетке начал бы с номера 2.

**Кто использует результат** — m016:0x8003e6f8 разбирает число участников через AUX, выставляет номер по `0x5c` и вызывает m016:0x8003e56c с r4 = 1. Флаг отказа проверяет m016:0x8003ebe4 перед командой m016 `0x50001c54`.

**Ограничение** — Отдельная модель повторных чтений должна предоставить first_error по биту 0 m016 `0x10000860`, unresolved по ненулевому m016 `0x802f4b54` с индексом цели и две выборки масок из окна по `0x1c0`. Возврат n служит наблюдением симулятора.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x80043348` `FUN_ram_80043348` · [C](../evidence/m016_fn_80043348.c) · [L36-L37](../evidence/m016_fn_80043348.asm#L36-L37) · [L109-L112](../evidence/m016_fn_80043348.asm#L109-L112) · [L128-L130](../evidence/m016_fn_80043348.asm#L128-L130) · [L153-L168](../evidence/m016_fn_80043348.asm#L153-L168) · [L360-L394](../evidence/m016_fn_80043348.asm#L360-L394) · [L395-L407](../evidence/m016_fn_80043348.asm#L395-L407)

  Базы, индекс записи, двойное условие, аргументы вызова и чтение ответа.
- `m016:0x8003eb24` `FUN_ram_8003eb24` · [C](../evidence/m016_fn_8003eb24.c) · [L2-L20](../evidence/m016_fn_8003eb24.asm#L2-L20)

  Сохраняет поля и сбрасывает байты состояния.
- `m016:0x8003ebe4` `FUN_ram_8003ebe4` · [C](../evidence/m016_fn_8003ebe4.c) · [L19-L37](../evidence/m016_fn_8003ebe4.asm#L19-L37) · [L48-L49](../evidence/m016_fn_8003ebe4.asm#L48-L49) · [L74-L76](../evidence/m016_fn_8003ebe4.asm#L74-L76) · [L99-L109](../evidence/m016_fn_8003ebe4.asm#L99-L109) · [L124-L135](../evidence/m016_fn_8003ebe4.asm#L124-L135) · [L148-L173](../evidence/m016_fn_8003ebe4.asm#L148-L173) · [L191-L223](../evidence/m016_fn_8003ebe4.asm#L191-L223) · [L233-L255](../evidence/m016_fn_8003ebe4.asm#L233-L255) · [L265-L280](../evidence/m016_fn_8003ebe4.asm#L265-L280) · [L305-L349](../evidence/m016_fn_8003ebe4.asm#L305-L349)

  Базы и входные состояния, получение saved, формула номера, два выбора режима, блокировка по биту и подготовка.
- `m016:0x8003ebe4` `FUN_ram_8003ebe4` · [C](../evidence/m016_fn_8003ebe4.c) · [L350-L397](../evidence/m016_fn_8003ebe4.asm#L350-L397) · [L403-L425](../evidence/m016_fn_8003ebe4.asm#L403-L425) · [L435-L462](../evidence/m016_fn_8003ebe4.asm#L435-L462) · [L491-L519](../evidence/m016_fn_8003ebe4.asm#L491-L519) · [L535-L551](../evidence/m016_fn_8003ebe4.asm#L535-L551) · [L562-L570](../evidence/m016_fn_8003ebe4.asm#L562-L570) · [L583-L585](../evidence/m016_fn_8003ebe4.asm#L583-L585) · [L595-L602](../evidence/m016_fn_8003ebe4.asm#L595-L602) · [L609-L635](../evidence/m016_fn_8003ebe4.asm#L609-L635) · [L636-L661](../evidence/m016_fn_8003ebe4.asm#L636-L661) · [L680-L691](../evidence/m016_fn_8003ebe4.asm#L680-L691)

  Циклы, позиция в регистре, проверка после операции и повторов, порог, флаг цели, прерывание и передача числа.
- `m016:0x993c` `FUN_ram_0000993c` · [C](../evidence/m016_fn_993c.c) · [L4-L12](../evidence/m016_fn_993c.asm#L4-L12)

  Отбор через две перестановки и пересечение масок. Таблица битов m016:0x800220a0 проверена по восьми байтам.
- `m016:0x78f0` `FUN_ram_000078f0` · [C](../evidence/m016_fn_78f0.c) · [L4-L13](../evidence/m016_fn_78f0.asm#L4-L13)

  База окна строится из перестановки столбцов, записывается трижды.
- `m016:0x8003e4f8` `FUN_ram_8003e4f8` · [C](../evidence/m016_fn_8003e4f8.c) · [L9-L25](../evidence/m016_fn_8003e4f8.asm#L9-L25)

  Публикация параметра в выбранном окне и передача в m016:0xdb14.
- `m016:0x8630` `FUN_ram_00008630` · [C](../evidence/m016_fn_8630.c) · [L2-L21](../evidence/m016_fn_8630.asm#L2-L21)

  Бит 0 выставляется при ненулевых маскированных чтениях регистра по `0x11a`, маски `0x05` и `0xc0`.
- `m016:0x62c0` `FUN_ram_000062c0` · [C](../evidence/m016_fn_62c0.c) · [L4-L9](../evidence/m016_fn_62c0.asm#L4-L9)

  Источник q16 через AUX.
- `m016:0x8003e6f8` `FUN_ram_8003e6f8` · [C](../evidence/m016_fn_8003e6f8.c) · [L19-L31](../evidence/m016_fn_8003e6f8.asm#L19-L31) · [L36-L70](../evidence/m016_fn_8003e6f8.asm#L36-L70) · [L74-L105](../evidence/m016_fn_8003e6f8.asm#L74-L105) · [L119-L125](../evidence/m016_fn_8003e6f8.asm#L119-L125) · [L144-L175](../evidence/m016_fn_8003e6f8.asm#L144-L175) · [L192-L197](../evidence/m016_fn_8003e6f8.asm#L192-L197)

  Итоговый номер, вызов, проверка статуса и возможность установить отказ после повторов.

</details>

[К списку операций](#операции)

### recovery_result

**Команда восстановления и окончательный статус** · `inferred`

**Условие** — Запуск при отсутствии блокировки и отказа. После восстановления выбранного окна флаг цели сбрасывает отказ. Успех требует ещё и пустого пересечения масок.

**Что меняется**

- При сохранившемся отказе записывает пересечение исходной и повторной масок. При отказе только по пересечению с аппаратным ответом заново читает регистр дважды после диагностики.
- Публикует 0 на пути успеха и 1 на пути ошибки. Возвращаемый байт в модели отражает запись.

```c
u8 recovery_result(u8 blocked, u8 channel_after) {
  if (!blocked && !(state.recovery_blocked)) {
    while (!(state.recovery_control & 0x80)) {
    }

    state.recovery_control |= 1;
    while (!(state.recovery_control & 0x10)) {
    }
  }
  (void) (state.recovery_result_reg);
  if (state.target_ready) {
    state.recovery_blocked = 0;
  }
  u16 result = state.recovery_result_reg;
  u16 mask = state.recovery_mask;
  u8 has_error = ((result & mask) != 0) || (state.recovery_blocked != 0);
  if (has_error) {
    (void) (state.recovery_result_reg);
    (void) (state.recovery_result_reg);
    state.port_flags |= 1;
    u8 failed = state.recovery_blocked;
    u32 result_addr = state.port_ptr + 0x1c0;
    if (failed) {
      u16 combined_mask = state.recovery_mask;
      state.first_mask = combined_mask;
      combined_mask &= state.target_mask;
      state.recovery_mask = combined_mask;
      mem16[result_addr] = combined_mask;
      state.final_mask = combined_mask;
    } else {
      mem16[result_addr] = state.recovery_result_reg;
      state.final_mask = state.recovery_result_reg;
    }
  } else {
    state.final_mask = state.recovery_result_reg;
  }
  state.channel_failure[channel_after] = has_error;
  return has_error;
}
```

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `recovery_blocked` | `0x802f4914` | 8 |
| `recovery_control` | `0x50001c54` | 8 |
| `recovery_result_reg` | `0x50001c5a` | 16 |
| `target_ready` | `0x802f4916` | 8 |
| `recovery_mask` | `0x802f491c` | 16 |
| `port_flags` | `0x10000860` | 8 |
| `port_ptr` | `0x10000544` | 32 |
| `first_mask` | `0x802f491a` | 16 |
| `target_mask` | `0x802f4918` | 16 |
| `final_mask` | `0x802f4906` | 16 |
| `channel_failure` | `0x802f4b54` | 8 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — blocked соответствует биту 1 режима из recovery_walk. При обычном режиме вход после завершения дополнительных операций и ожидания готовности окна.
- **Вход** — Поток чтений m016 `0x50001c5a`, текущая и повторная маски по `0x10` и `0xc` от m016 `0x802f490c`. Вход channel_after задан повторным чтением индекса при публикации.
- **Состояние** — Отказ и флаг цели, итоговая маска, байт результата m016 `0x802f4b54` по индексу.

</details>

**Порядок** — Ветвь команды предшествует возможному снятию отказа. Показаны обращения к регистрам результата до публикации статуса. Вспомогательные вызовы и диагностика считаются завершившимися, их изменения окна учитывает среда.

**Разрядность** — Управление u8, каждое чтение и запись маски u16 LE.

**Пример**

- Вход — Обычный режим, вторая ошибка уже установила отказ. Цель ранее прочитана успешно, её флаг равен 1. Исходная маска 4, контрольное чтение результата 2.
- Результат — Запуск пропускается, затем отказ обнуляется. Пересечение пусто, публикуется 0. При контрольном чтении 4 публикуется 1.
- Что различает этот пример — Безусловный отказ после двух ошибок дал бы 1 в первом случае.

**Кто использует результат** — m016:0x80043348 читает статус и только при нуле увеличивает два дополнительных счётчика.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x8003ebe4` `FUN_ram_8003ebe4` · [C](../evidence/m016_fn_8003ebe4.c) · [L28-L37](../evidence/m016_fn_8003ebe4.asm#L28-L37) · [L48-L65](../evidence/m016_fn_8003ebe4.asm#L48-L65) · [L99-L107](../evidence/m016_fn_8003ebe4.asm#L99-L107) · [L305-L312](../evidence/m016_fn_8003ebe4.asm#L305-L312) · [L680-L700](../evidence/m016_fn_8003ebe4.asm#L680-L700) · [L701-L720](../evidence/m016_fn_8003ebe4.asm#L701-L720) · [L721-L752](../evidence/m016_fn_8003ebe4.asm#L721-L752) · [L753-L785](../evidence/m016_fn_8003ebe4.asm#L753-L785) · [L795-L800](../evidence/m016_fn_8003ebe4.asm#L795-L800) · [L850-L860](../evidence/m016_fn_8003ebe4.asm#L850-L860) · [L894-L902](../evidence/m016_fn_8003ebe4.asm#L894-L902)

  Три начальные выборки, возможная замена, переход в обход или мимо, команда, повторные чтения, развилка и публикации на обоих путях.
- `m016:0x80043348` `FUN_ram_80043348` · [C](../evidence/m016_fn_80043348.c) · [L128-L130](../evidence/m016_fn_80043348.asm#L128-L130) · [L390-L415](../evidence/m016_fn_80043348.asm#L390-L415)

  База индекса и употребление возвращённого через память байта.

</details>

[К списку операций](#операции)
