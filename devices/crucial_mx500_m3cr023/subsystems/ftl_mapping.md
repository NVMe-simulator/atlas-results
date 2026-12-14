# Преобразование адресов FTL

[К досье](../README.md) · [Все операции (18)](#операции)

**Статус:** inferred — Модуль m016 в предоставленной карте адресов ARCompact LE32. Проверены пути от MMIO в m016:0x185e0 через буфер к основной таблице, обновление в m016:0x19bd0 и m016:0x80045128, перенос, инвалидирование, список групп и выдача записей восстановления. Локальные операции подтверждены ASM. Назначение совокупности как FTL выведено из связи ключа запроса, обратного массива, ссылок и адресов передачи. Результат зависит от предоставленных байтов и гипотезы карты с низким алиасом. C использует адреса контроллера как модель памяти с раздельными чтениями и записями LE. Срезы внутри обработчиков предполагают достижение указанной точки и допустимые индексы. Вызовы с внешним эффектом требуют реализации окружения. Выражения M8, M16 и M32 обозначают отдельные обращения к памяти контроллера нужной ширины. Для инструкций .di адаптер симулятора должен поддерживать некэшируемые обращения. Примеры независимы, при отсутствии особого указания остальные массивы не пересекаются и не меняются конкурентно. Для диапазонов раздельно описаны выделение краевых фрагментов, снятие одной ссылки и замена уже выбранного отрезка в m016:0x1e794. Длина этого отрезка является входом модели замены.

## Суть

- На исследованном пути начало из регистра делится на группы по восемь исходных единиц. Ключ индексирует 32-битное слово через базу из m016 `0x10001088`. Декодер выделяет прямой адрес и три класса специальных слов.
- Буфер добавляет версии к цепочке. Верхняя часть вторичного слова ведёт к предыдущей версии. Снятие последней версии восстанавливает прямой адрес, а перенос бита 31 зависит от пути и маски буфера.
- Публикация позиции пишет обратный ключ и увеличивает ссылки нового индекса до снятия старых. Переход старого счётчика в ноль при снятом бите ведёт к передаче индекса и единицы в m016:0x18128.
- При переносе по обратным ключам бит 31 пропускает ключ. Бит 30 слова карты выбирает между заменой главного и вторичного слова с разным порядком изменения счётчиков.
- Обработка диапазона отделяет края и временно раскрывает цепочки. Снятие ссылки показано для одного ключа. При замене уже выбранного отрезка режим определяет шаблон и порог перехода к аппаратной операции.
- Для групп по 512 либо 2048 слов повторы отсекаются по последнему номеру и битовой карте. При достижении оставшейся ёмкости после m016:0x1d808 проверяется бит 6 флага остановки. Установленный бит прерывает обход до смены индекса и дополнения списка. При продолжении элементы снимаются с конца, каталог обновляется до команды.
- Восстановление группы допускает совпадение с сохранённой позицией или первую запись в пустом элементе в зависимости от режима. Прослежена передача адресов и размера аппаратуре.

## Операции

[Локальные механизмы](../mechanisms.json) · 18

| Операция | Что делает | Статус |
|---|---|---|
| [`mapping_geometry`](#mapping_geometry) | Восемь единиц на ключ и ширина позиции в прямой записи | `inferred` |
| [`request_key`](#request_key) | От регистров запроса до индексирования таблицы | `inferred` |
| [`resolve_key`](#resolve_key) | Прямой адрес и три класса специальной записи | `inferred` |
| [`link_buffer`](#link_buffer) | Добавление версии в кольцо буфера | `inferred` |
| [`publish_position`](#publish_position) | Запись позиции из буфера с прямой заменой или сдвигом цепочки | `inferred` |
| [`drain_buffer`](#drain_buffer) | Снятие версии с проверкой владельца и дополнительным учётом | `inferred` |
| [`filter_reverse`](#filter_reverse) | Проверка обратного ключа перед переносом | `inferred` |
| [`relocate_entries`](#relocate_entries) | Перенос по обратному массиву и порядок счётчиков | `inferred` |
| [`invalidate_range`](#invalidate_range) | Разбиение диапазона и снятие буферных привязок | `inferred` |
| [`drop_reference`](#drop_reference) | Снятие учёта прямого адреса перед заменой диапазона | `inferred` |
| [`replace_segment`](#replace_segment) | Заполнение сегмента карты после снятия ссылок | `inferred` |
| [`mark_group`](#mark_group) | Разбиение карты на группы и удаление повторов | `inferred` |
| [`stage_group`](#stage_group) | Снятие группы с конца и подготовка передачи | `inferred` |
| [`issue_group_tags`](#issue_group_tags) | Выдача номеров групп по байтам | `inferred` |
| [`restore_group`](#restore_group) | Отбор записи при восстановлении группы карты | `inferred` |
| [`prepare_bank`](#prepare_bank) | Порог смены позиции раздела перед выгрузкой | `inferred` |
| [`requeue_bank`](#requeue_bank) | Дополнение списка занятыми элементами каталога | `inferred` |
| [`rotate_bank_index`](#rotate_bank_index) | Смена индекса раздела через резервный стек | `inferred` |

В псевдокоде `state` обозначает именованные поля, `&` перед полем — его байтовый адрес. `mem8`, `mem16`, `mem32` и `mem64` читают или записывают указанное число бит по байтовому адресу. Имена отражают роль данных в этой операции. Точные выражения C сохранены в JSON.

### mapping_geometry

**Восемь единиц на ключ и ширина позиции в прямой записи** · `inferred`

**Условие** — Два фрагмента настройки запускаются отдельно. В init_shift повторять проверку, пока сумма номеров старших битов не опустится ниже 30.

**Что меняется**

- Первый фрагмент публикует восемь и три. Параметры ряда получаются из отдельных байтовых размеров сдвигом на три.
- Второй записывает длину двоичного представления первого размера по шагам и только после выхода из проверки поднимает результат минимум до 16. При неизменных не прошедших проверку размерах выхода нет.

```c
static u32 highest_bit_index(u32 value) {
  u32 top_bit = 0;
  while ((value >>= 1) != 0) {
    ++top_bit;
  }

  return top_bit;
}

void init_units(void) {
  state.units_per_key = 8;
  state.geometry_factor = 4;
  u32 unit_shift = highest_bit_index(8);
  state.unit_shift = unit_shift;
  state.positions_per_row = state.row_units >> unit_shift;
  u32 keys_in_row = state.row_key_units >> unit_shift;
  state.keys_per_row = keys_in_row;
  state.row_shift = highest_bit_index(keys_in_row);
}

void init_shift(void) {
  u8 field_width = 0;
  state.position_bits = field_width;
  u32 positions = state.position_count;
  for (u32 value = positions; value; value >>= 1) {
    state.position_bits = ++field_width;
  }

  for (;;) {
    u32 position_log2 = highest_bit_index(positions);
    u32 rounded_bound = (state.id_bound + 511u) & ~511u;
    if (position_log2 + highest_bit_index(rounded_bound) < 30u) {
      break;
    }
    positions = state.position_count;
  }

  if (state.position_bits < 16) {
    state.position_bits = 16;
  }
}
```

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `units_per_key` | `0x100008e9` | 8 |
| `geometry_factor` | `0x100008ec` | 8 |
| `unit_shift` | `0x100008ea` | 8 |
| `row_units` | `0x10000568` | 8 |
| `positions_per_row` | `0x100008ee` | 8 |
| `row_key_units` | `0x1000056a` | 8 |
| `keys_per_row` | `0x100008ef` | 8 |
| `row_shift` | `0x100008f0` | 8 |
| `position_bits` | `0x10001085` | 8 |
| `position_count` | `0x10000900` | 32 |
| `id_bound` | `0x10000040` | 16 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Для init_units входы m016 `0x10000568` и m016 `0x1000056a` задают размеры в исходных единицах. Для init_shift входы m016 `0x10000900` и m016 `0x10000040` читаются во время работы.
- **Состояние** — Пара размера и сдвига m016 `0x100008e9` и m016 `0x100008ea`, число позиций m016 `0x100008ee` и m016 `0x100008ef`, сдвиг m016 `0x100008f0`. Отдельно ширина m016 `0x10001085`.

</details>

**Порядок** — Начальное обнуление предшествует загрузке размера. Проверка повторно читает оба размера, ширина от этих повторов не пересчитывается. В init_units показан срез с момента загрузки восьми до публикации сдвига ряда.

**Разрядность** — Логический сдвиг u32, размер из u16 округляется вверх с шагом 512 в u32. Счётчик и поля ширины u8. Маски low_mask для индексов от 0 до 31 подтверждены 128 байтами read_memory m016:0x80022150, по слову u32 LE, значение равно двойке в степени индекса минус один.

**Пример**

- Вход — Для init_units размеры 16 и 32. Для init_shift первый размер 65536, второй 4096.
- Результат — Числа позиций 2 и 4, сдвиг ряда 2. Сумма 16 и 12 проходит. Ширина 17. При втором размере 16384 сумма 30 и проверка остаётся в цикле.
- Что различает этот пример — При логарифме без учёта старшего разряда получилась бы ширина 16. Проверка с разрешённым равенством пропустила бы сумму 30.

**Кто использует результат** — m016:0x1997c делит начало запроса на ключ и остаток, m016:0x5ca4 и m016:0x5cdc используют сохранённую ширину при записи и чтении.

**Ограничение** — Показаны достижимые локальные формулы. Фактические размеры на устройстве, постоянство этих полей и физический размер исходной единицы не установлены.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x8002cae4` `FUN_ram_8002cae4` · [C](../evidence/m016_fn_8002cae4.c) · [L17-L18](../evidence/m016_fn_8002cae4.asm#L17-L18) · [L31-L33](../evidence/m016_fn_8002cae4.asm#L31-L33) · [L228-L244](../evidence/m016_fn_8002cae4.asm#L228-L244)

  Регистры r20 и r18 указывают на два разных байта. Запись восьми и четырёх, вызов на восьми, сдвиги и вычисление сдвига ряда.
- `m016:0x8002df04` `FUN_ram_8002df04` · [C](../evidence/m016_fn_8002df04.c) · [L9-L20](../evidence/m016_fn_8002df04.asm#L9-L20) · [L21-L40](../evidence/m016_fn_8002df04.asm#L21-L40) · [L41-L45](../evidence/m016_fn_8002df04.asm#L41-L45)

  Подсчёт ненулевых разрядных позиций до обнуления, округление второго входа, повтор суммарной проверки и минимум 16.
- `m016:0xe454` `FUN_ram_0000e454` · [C](../evidence/m016_fn_e454.c) · [L4-L14](../evidence/m016_fn_e454.asm#L4-L14)

  Первый логический сдвиг до цикла, подсчёт оставшихся сдвигов. Ноль и единица дают ноль.
- `m016:0x1997c` `FUN_ram_0001997c` · [C](../evidence/m016_fn_1997c.c) · [L10-L22](../evidence/m016_fn_1997c.asm#L10-L22)

  Дальнейшее разделение на остаток и индекс.
- `m016:0x5ca4` `FUN_ram_00005ca4` · [C](../evidence/m016_fn_5ca4.c) · [L4-L10](../evidence/m016_fn_5ca4.asm#L4-L10)

  Упаковка по сохранённому сдвигу.
- `m016:0x5cdc` `FUN_ram_00005cdc` · [C](../evidence/m016_fn_5cdc.c) · [L5-L11](../evidence/m016_fn_5cdc.asm#L5-L11)

  Извлечение индекса из 30 младших битов.
- `m016:0x5d0c` `FUN_ram_00005d0c` · [C](../evidence/m016_fn_5d0c.c) · [L5-L11](../evidence/m016_fn_5d0c.asm#L5-L11)

  Сдвиг индексирует слова масок, прочитанные в m016:0x80022150.

</details>

[К списку операций](#операции)

### request_key

**От регистров запроса до индексирования таблицы** · `inferred`

**Условие** — На выбранном пути бит 7 первой выборки установлен. Из следующей выборки берутся пять битов. Между выборкой и публикацией есть проверки наличия места, обработчики и выходы. Отдельные функции C задают точки продолжения, вызывающая модель решает, достигнуты ли они.

**Что меняется**

- Длина ноль при выборке заменяется на 65536. Запись публикуется после заполнения ключевых полей и установки бита занятости.
- В начале обработки выделяются остаток, номер первой записи и число затрагиваемых ключей. При выдаче одного ключа в буфер пишутся его номер и владелец, затем читается слово карты.
- Возврат bind_slot моделирует значение r24. Следующая итерация может увеличить текущий ключ на единицу.

```c
typedef struct  {
  u32 start;
  u32 count;
  u8 tag;
  u8 unit_offset;
} Request;
int sample_request(Request *request) {
  if (!(state.pending_status & 128u)) {
    return 0;
  }
  request->tag = state.pending_status & 31u;
  request->start = state.request_start_reg;
  request->count = state.request_count_reg;
  request->unit_offset = (u8) (request->start & (state.units_per_key - 1u));
  if (!request->count) {
    request->count = 65536;
  }
  return 1;
}

void publish_request(Request sample, u16 position, u16 flags) {
  u32 descriptor_addr = &state.request_ring + 16u * state.request_tail;
  mem32[descriptor_addr] = sample.start;
  mem32[descriptor_addr + 4] = sample.count;
  mem8[descriptor_addr + 12] = sample.tag;
  mem16[descriptor_addr + 10] = position + sample.unit_offset;
  state.request_end_value = request_extent_result(position, sample.unit_offset + sample.count, 2);
  mem16[descriptor_addr + 14] = flags;
  mem8[descriptor_addr + 13] = state.request_mode;
  mark_request_ready(&state.ready_requests, state.request_tail);
  u16 ring_index = state.request_tail;
  state.request_tail = ring_index >= 351 ? 0 : ring_index + 1;
  state.published_count++;
}

int request_key(void) {
  u16 ring_index = state.request_head;
  if (ring_index == state.request_tail) {
    return 0;
  }
  state.request_ptr = &state.request_ring + 16u * ring_index;
  u32 descriptor_addr = state.request_ptr;
  u32 start = mem32[descriptor_addr];
  state.start_unit = start;
  u32 units = mem32[descriptor_addr + 4];
  state.unit_count = units;
  state.unit_count_copy = units;
  u32 units_per_key = state.units_per_key;
  u8 unit_offset = start & (units_per_key - 1u);
  state.unit_offset = unit_offset;
  u32 unit_shift = state.unit_shift;
  state.map_key = start >> unit_shift;
  state.key_count = (unit_offset + units + units_per_key - 1u) >> unit_shift;
  state.request_tag = mem8[descriptor_addr + 12];
  return 1;
}

u32 bind_slot(void) {
  u32 ring_index = state.buffer_write_index;
  u32 key = state.map_key;
  state.buffer_keys[ring_index] = key;
  state.buffer_request_index[ring_index] = state.request_head;
  return mem32[state.forward_map_ptr + 4u * key];
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `request_extent_result` (в C `call_da38`) | Получает позицию, сумму смещения и длины, а также режим 2. Младшие 16 бит результата сохраняются в поле запроса. Формула вычисления неизвестна. | [ASM](../evidence/m016_fn_185e0.asm#L342-L345) |
| `mark_request_ready` (в C `call_944c`) | Устанавливает бит готовности текущей записи до сдвига хвоста кольца. | [ASM](../evidence/m016_fn_185e0.asm#L349-L352) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `pending_status` | `0x5000a0f9` | 8 |
| `request_start_reg` | `0x5000a0e8` | 32 |
| `request_count_reg` | `0x5000a0ee` | 16 |
| `units_per_key` | `0x100008e9` | 8 |
| `request_ring` | `0x1000563c` | адрес |
| `request_tail` | `0x10000e9e` | 16 |
| `request_end_value` | `0x1000092a` | 16 |
| `request_mode` | `0x10000e9c` | 8 |
| `ready_requests` | `0x100020dc` | адрес |
| `published_count` | `0x10000ea8` | 16 |
| `request_head` | `0x10000ea4` | 16 |
| `request_ptr` | `0x10006c3c` | 32 |
| `start_unit` | `0x10000970` | 32 |
| `unit_count` | `0x100005bc` | 32 |
| `unit_count_copy` | `0x100005c0` | 32 |
| `unit_offset` | `0x100008d4` | 8 |
| `unit_shift` | `0x100008ea` | 8 |
| `map_key` | `0x10000a34` | 32 |
| `key_count` | `0x10000ef8` | 16 |
| `request_tag` | `0x10000604` | 8 |
| `buffer_write_index` | `0x10000ff8` | 16 |
| `buffer_keys` | `0x801fef1c` | 32 |
| `buffer_request_index` | `0x80208f1c` | 16 |
| `forward_map_ptr` | `0x10001088` | 32 |

</details>

**Имена из описания в псевдокоде** — `pos` → `position`

<details><summary>Входные данные и состояние</summary>

- **Вход** — Для sample_request условие входа соответствует m016:0x18722. Для publish_request используются сохранённые r18, r17, метка со стека и значения r0, r13, r23 перед m016:0x18af6. Публикация возможна только после промежуточных проверок.
- **Вход** — Декодирование описывает отдельный проход при различии курсоров. bind_slot вызывается при допуске к обработке одного ключа.
- **Состояние** — Кольцо записей с шагом 16 от m016 `0x1000563c`, производитель m016 `0x10000e9e`, потребитель m016 `0x10000ea4`. Динамический указатель m016 `0x10001088` загружается из значения m016 `0x10001074`.
- **Состояние** — Массив ключей m016 `0x801fef1c` и номеров запросов m016 `0x80208f1c` индексируется курсором m016 `0x10000ff8`.

</details>

**Порядок** — Сохранённые поля MMIO переходят в запись через регистры. В C показаны независимые срезы до вызовов и после них. Промежуточные обработчики должны сохранять эти регистры по соглашению вызова. Поля перечитываются при каждом новом проходе.

**Разрядность** — Чтения .di отдельно для каждого регистра. Начало и нормализованная длина u32, пересечение границ считается со сложением modulo 2^32, число ключей и курсоры u16, остаток u8. Сдвиг меньше 32.

**Пример**

- Вход — Вход уже допущен. При двух чтениях статуса получены `0x84` и `0x87`. Начало 11, длина ноль, размер восемь, сдвиг три. Курсор производителя 351, потребителя 351 до публикации, курсор буфера 5. Между этапами поля стабильны, вызовы возвращаются. Условие наличия места выполнено, проверки до публикации допускают продолжение. Локальное слово по fp минус `0x10` равно нулю, m016 `0x100008c4` содержит 0, начальная позиция m016 `0x1000092a` равна 0. При следующем чтении статуса в m016:0x182e8 бит 7 уже снят, возврат 0. При публикации pos равен 0, flags равен `0x66`.
- Результат — В записи 351 начало 11, длина 65536, метка 7, полуслово по `0xe` равно `0x66`. Производитель становится 0. Декодер публикует остаток 3, ключ 1, число ключей 8193. При допуске bind_slot пишет 1 и 351 в массивы под индексом 5, читает слово по смещению четыре от базы карты.
- Что различает этот пример — При использовании первой выборки для метки вышло бы 4. Деление длины без начального остатка дало бы 8192 ключа.

**Кто использует результат** — m016:0x1b01c читает индексированные ключи в пути m016:0x17330. Декодер запроса m016:0x1997c задаёт счётчик цикла через m016 `0x10000ef8`.

**Ограничение** — Назначение регистра соответствует запросу диапазона. Формат внешнего протокола, размеры в байтах и старшие биты внешнего адреса этим срезом не установлены.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x185e0` `FUN_ram_000185e0` · [C](../evidence/m016_fn_185e0.c) · [L51-L74](../evidence/m016_fn_185e0.asm#L51-L74) · [L77-L94](../evidence/m016_fn_185e0.asm#L77-L94) · [L108-L129](../evidence/m016_fn_185e0.asm#L108-L129) · [L146-L162](../evidence/m016_fn_185e0.asm#L146-L162) · [L220-L223](../evidence/m016_fn_185e0.asm#L220-L223) · [L310-L345](../evidence/m016_fn_185e0.asm#L310-L345) · [L346-L361](../evidence/m016_fn_185e0.asm#L346-L361)

  Допуск производителя, повторное чтение статуса, выборка полей, нормализация и сохранение суммы. Путь с установленным битом 7 достигает m016:0x18986 при прохождении проверок. Заполнение и публикация.
- `m016:0x944c` `FUN_ram_0000944c` · [C](../evidence/m016_fn_944c.c) · [L8-L24](../evidence/m016_fn_944c.asm#L8-L24)

  Проверка и запись бита занятости байтом.
- `m016:0x182c8` `FUN_ram_000182c8` · [C](../evidence/m016_fn_182c8.c) · [L4-L12](../evidence/m016_fn_182c8.asm#L4-L12)

  При текущем индексе не меньше 351 следующий равен нулю.
- `m016:0x1b01c` `FUN_ram_0001b01c` · [C](../evidence/m016_fn_1b01c.c) · [L41-L58](../evidence/m016_fn_1b01c.asm#L41-L58) · [L63-L65](../evidence/m016_fn_1b01c.asm#L63-L65) · [L118-L129](../evidence/m016_fn_1b01c.asm#L118-L129) · [L182-L213](../evidence/m016_fn_1b01c.asm#L182-L213) · [L386-L389](../evidence/m016_fn_1b01c.asm#L386-L389) · [L419-L422](../evidence/m016_fn_1b01c.asm#L419-L422) · [L444-L462](../evidence/m016_fn_1b01c.asm#L444-L462) · [L477-L482](../evidence/m016_fn_1b01c.asm#L477-L482)

  Выбор курсора, загрузка параметров, проверка ненулевого остатка, связывание ключа и владельца, чтение r24, пути в обработчик слота, шаг ключа и снятие бита при продвижении.
- `m016:0x1997c` `FUN_ram_0001997c` · [C](../evidence/m016_fn_1997c.c) · [L4-L24](../evidence/m016_fn_1997c.asm#L4-L24)

  Публикация начального ключа, остатка и числа ключей из начала и длины.
- `m016:0xbfd4` `FUN_ram_0000bfd4` · [C](../evidence/m016_fn_bfd4.c) · [L112-L115](../evidence/m016_fn_bfd4.asm#L112-L115) · [L150-L151](../evidence/m016_fn_bfd4.asm#L150-L151)

  Слово из m016 `0x10001074` становится базой основной таблицы.
- `m016:0x17330` `FUN_ram_00017330` · [C](../evidence/m016_fn_17330.c) · [L13-L23](../evidence/m016_fn_17330.asm#L13-L23)

  Ключ индексирует основную таблицу на этапе привязки.
- `m016:0x185e0` `FUN_ram_000185e0` · [C](../evidence/m016_fn_185e0.c) · [L73-L74](../evidence/m016_fn_185e0.asm#L73-L74) · [L85-L93](../evidence/m016_fn_185e0.asm#L85-L93) · [L155-L162](../evidence/m016_fn_185e0.asm#L155-L162) · [L240-L245](../evidence/m016_fn_185e0.asm#L240-L245) · [L253-L278](../evidence/m016_fn_185e0.asm#L253-L278) · [L310-L332](../evidence/m016_fn_185e0.asm#L310-L332) · [L333-L346](../evidence/m016_fn_185e0.asm#L333-L346)

  Вход примера получает r13 из `0x60`. При несовпадении начала, расширенной длине 65536 и результате 0 устанавливается бит 2. При остатке 3 и нулевой позиции добавляется бит 1. В поле флагов уходит `0x66`.
- `m016:0x182e8` `FUN_ram_000182e8` · [C](../evidence/m016_fn_182e8.c) · [L4-L8](../evidence/m016_fn_182e8.asm#L4-L8) · [L24-L26](../evidence/m016_fn_182e8.asm#L24-L26)

  При снятом бите 7 новой выборки статуса r0 остаётся нулём до возврата.

</details>

[К списку операций](#операции)

### resolve_key

**Прямой адрес и три класса специальной записи** · `inferred`

**Условие** — Бит 30 равен нулю для прямой записи. При его установке сначала проверяется пара 30..29, затем равенство всех 31 младших битов единицам.

**Что меняется**

- В прямом случае выделяются старший индекс и позиция, затем ряд, остаток и ещё три координаты. Пара класса и параметра остаётся прежней.
- В особом случае публикуется класс 1 для цепочки, 2 для отсутствующей записи, иначе 0 с младшим байтом маскированной позиции. Индекс и остаток обнуляются. Слово позиции получает результат AUX `0xb3`. Выход из этой ветви зависит от завершения аппаратной операции.

```c
static u32 low_mask(u8 bit_count) {
  return state.low_bit_masks[bit_count];
}

void resolve_key(u32 key) {
  u32 entry = mem32[state.forward_map_ptr + 4u * key];
  u8 flags = state.map_flags & ~32u;
  state.map_flags = flags;
  if (entry & 0x40000000u) {
    state.map_flags = flags | 32u;
    if ((entry & 0x60000000u) == 0x40000000u) {
      state.special_kind = 1;
      state.special_payload = 0;
    } else if ((entry & 0x7fffffffu) == 0x7fffffffu) {
      state.special_kind = 2;
      state.special_payload = 255;
    } else {
      state.special_kind = 0;
      state.special_payload = entry & low_mask(state.position_bits);
    }
    state.key_in_row = 0;
    state.resolved_id = 0;
    state.resolved_position = bounded_aux_result(key, state.position_count);
    return;
  }
  u8 bit_count = state.position_bits;
  state.resolved_id = (entry & 0x3fffffffu) >> bit_count;
  u32 position = entry & low_mask(bit_count);
  state.resolved_position = position;
  u32 row = position >> state.row_shift;
  state.resolved_row = row;
  state.key_in_row = position & (state.keys_per_row - 1u);
  u8 use_shifts = state.use_row_shifts;
  u32 rows_per_group = state.rows_per_group;
  if (use_shifts) {
    state.row_group = row >> state.row_group_shift;
    u32 row_in_group = (u8) (row & (rows_per_group - 1u));
    state.row_subgroup = row_in_group >> state.subgroup_shift;
    state.row_in_subgroup = row_in_group & (state.rows_per_subgroup - 1u);
  } else {
    u16 group_index = row_aux_result(row, rows_per_group);
    state.row_group = group_index;
    u32 group_start = (u32) (state.rows_per_group) * group_index;
    u32 row_in_group = (u8) (state.resolved_row - group_start);
    u32 subgroup_index = row_aux_result(row_in_group, state.rows_per_subgroup);
    state.row_subgroup = subgroup_index;
    state.row_in_subgroup = row_in_group - state.rows_per_subgroup * subgroup_index;
  }
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `bounded_aux_result` (в C `ext_b3`) | Возвращает значение регистра AUX для специального ключа. Продолжение наблюдается при результате ниже границы позиций. | [ASM](../evidence/m016_fn_9ac4.asm#L45-L48) |
| `row_aux_result` (в C `ext_b2`) | Возвращает значение AUX. Из него берут индекс группы, затем подгруппы. Арифметика самого устройства не определена. | [ASM](../evidence/m016_fn_9ac4.asm#L98-L108) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `low_bit_masks` | `0x80022150` | 32 |
| `forward_map_ptr` | `0x10001088` | 32 |
| `map_flags` | `0x10000868` | 8 |
| `special_kind` | `0x10000fa2` | 8 |
| `special_payload` | `0x10000fa3` | 8 |
| `position_bits` | `0x10001085` | 8 |
| `key_in_row` | `0x10000922` | 8 |
| `resolved_id` | `0x1000095c` | 16 |
| `position_count` | `0x10000900` | 32 |
| `resolved_position` | `0x100008f8` | 32 |
| `row_shift` | `0x100008f0` | 8 |
| `resolved_row` | `0x100008e0` | 32 |
| `keys_per_row` | `0x100008ef` | 8 |
| `use_row_shifts` | `0x1000097f` | 8 |
| `rows_per_group` | `0x10000557` | 8 |
| `row_group_shift` | `0x10000980` | 8 |
| `row_group` | `0x10000942` | 16 |
| `subgroup_shift` | `0x10000981` | 8 |
| `row_subgroup` | `0x1000093d` | 8 |
| `rows_per_subgroup` | `0x10000556` | 8 |
| `row_in_subgroup` | `0x1000093c` | 8 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Ключ r0, динамическая база m016 `0x10001088`. Для всех переменных сдвигов ожидаются значения в диапазоне 0..31. Результаты EXT07 задаются моделью аппаратуры.
- **Состояние** — Общий бит 5 m016 `0x10000868`, класс и параметр m016 `0x10000fa2` и m016 `0x10000fa3`. Разложенный адрес в выходных ячейках m016 `0x1000095c`, m016 `0x100008f8`, m016 `0x100008e0`, m016 `0x10000922`, m016 `0x10000942`, m016 `0x1000093d` и m016 `0x1000093c`.

</details>

**Порядок** — Карта загружена один раз до сброса флага. Специальный путь устанавливает бит другим байтовым store. В медленном прямом пути второй множитель и число ряда перечитываются после первого вызова, для последнего произведения берётся полный второй результат.

**Разрядность** — Слово карты u32 LE. Прямой индекс берётся из 30 битов и усекается до u16, позиция через маску u32 LE m016:0x80022150. Ряд u32, дальнейшие координаты u16, u8, u8. Все произведения и разности по модулю 2^32.

**Пример**

- Вход — Ширина 16, слово `0x8003002b`, сдвиг ряда 2 и ширина ряда 4. Быстрый режим включён, два следующих сдвига 3 и 1, размеры 8 и 2. Для второго запуска слово `0xffffffff`, результат AUX равен 9 при размере больше 9.
- Результат — Первый запуск сбрасывает бит 5, выдаёт индекс 3, позицию 43, ряд 10, остаток 3 и координаты 1, 1, 0. Второй устанавливает бит, публикует класс 2 и параметр 255, нули индекса и остатка и позицию 9. Слово `0xc003002b` дало бы класс 1.
- Что различает этот пример — Использование бита 31 как признака промаха потеряло бы прямую запись. Переход через вторичный слот в самом декодере не дал бы класс 1.

**Кто использует результат** — m016:0x1a504 после вызова проверяет бит 5, для специальных слов выбирает коды `0x52` или `0x12` по классу. Прямые поля переходят в дескриптор с шагом 68. Также m016:0x15db4 читает слово по текущему ключу и вызывает тот же декодер при открытии записи.

**Ограничение** — Назначение координат каналам, кристаллам и страницам не установлено. Регистры EXT07 согласуются с частным и остатком. Для точной модели это внешние результаты.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x9ac4` `FUN_ram_00009ac4` · [C](../evidence/m016_fn_9ac4.c) · [L7-L29](../evidence/m016_fn_9ac4.asm#L7-L29) · [L30-L54](../evidence/m016_fn_9ac4.asm#L30-L54) · [L55-L77](../evidence/m016_fn_9ac4.asm#L55-L77) · [L78-L97](../evidence/m016_fn_9ac4.asm#L78-L97) · [L98-L119](../evidence/m016_fn_9ac4.asm#L98-L119)

  Индексирование, две байтовые публикации флага, классификация и обе ветви разложения прямого адреса.
- `m016:0x62dc` `FUN_ram_000062dc` · [C](../evidence/m016_fn_62dc.c) · [L4-L10](../evidence/m016_fn_62dc.asm#L4-L10)

  EXT07 с r0 и r1, возвращается AUX `0xb3`. При результате не меньше r1 переход на саму проверку без повторного LR.
- `m016:0x62c0` `FUN_ram_000062c0` · [C](../evidence/m016_fn_62c0.c) · [L4-L9](../evidence/m016_fn_62c0.asm#L4-L9)

  EXT07 с r0 и r1, результат из AUX `0xb2`.
- `m016:0x1a504` `FUN_ram_0001a504` · [C](../evidence/m016_fn_1a504.c) · [L18-L51](../evidence/m016_fn_1a504.asm#L18-L51) · [L69-L91](../evidence/m016_fn_1a504.asm#L69-L91) · [L110-L135](../evidence/m016_fn_1a504.asm#L110-L135) · [L162-L173](../evidence/m016_fn_1a504.asm#L162-L173)

  Классификация управляет полями и выбором между двумя форматами дескрипторов. В прямом случае переносятся индекс, координаты и фрагмент.
- `m016:0x15db4` `FUN_ram_00015db4` · [C](../evidence/m016_fn_15db4.c) · [L47-L57](../evidence/m016_fn_15db4.asm#L47-L57) · [L64-L94](../evidence/m016_fn_15db4.asm#L64-L94)

  Развилка между исходным и преобразованным ключом, повторное чтение таблицы декодером.

</details>

[К списку операций](#операции)

### link_buffer

**Добавление версии в кольцо буфера** · `inferred`

**Условие** — Если P &amp; `0x60000000` равно `0x40000000`, расширяется уже имеющаяся цепочка. Иначе бит 30 выбирает между исходным адресом и отсутствующим значением.

**Что меняется**

- При первой привязке S получает перепакованный прямой адрес без бита 31 либо все единицы. В P ставятся бит 30 и i в обоих полях, бит 31 сохраняется лишь из прямого адреса.
- При расширении младшее поле P остаётся прежним. Старшее поле S нового слота получает предыдущий старший индекс. Младшие 16 бит S берутся из прежнего содержимого нового слота. Затем продвигается курсор.

```c
static u32 low_mask(u8 bit_count) {
  return state.low_bit_masks[bit_count];
}

static u16 next_slot(u16 slot) {
  return (i32) slot >= (i32) (state.buffer_capacity) - 1 ? 0 : (u16) (slot + 1u);
}

void link_buffer(u32 key) {
  u32 map_addr = state.forward_map_ptr + 4u * key;
  u32 entry = mem32[map_addr];
  u32 preserved_bit = 0;
  u32 slot = state.buffer_write_index;
  u32 slot_addr = &state.indirect_positions + 4u * slot;
  if ((entry & 0x60000000u) == 0x40000000u) {
    u32 previous_head = (entry & 0x3fff0000u) >> 16;
    u32 slot_word = mem32[slot_addr];
    mem32[map_addr] = (entry & 0x8000ffffu) | 0x40000000u | (slot << 16);
    slot = state.buffer_write_index;
    state.indirect_positions[slot] = (u16) slot_word | (previous_head << 16);
  } else {
    u8 bit_count = state.position_bits;
    if (!(entry & 0x40000000u)) {
      u32 owner_id = (u16) ((entry & 0x3fffffffu) >> bit_count);
      preserved_bit = entry & 0x80000000u;
      mem32[slot_addr] = (owner_id << bit_count) | (entry & low_mask(bit_count));
    } else {
      mem32[slot_addr] = UINT32_MAX;
    }
    mem32[map_addr] = 0x40000000u | preserved_bit | slot | (slot << 16);
    slot = state.buffer_write_index;
  }
  state.buffer_write_index = next_slot(slot);
}
```

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `low_bit_masks` | `0x80022150` | 32 |
| `buffer_capacity` | `0x1000105c` | 16 |
| `forward_map_ptr` | `0x10001088` | 32 |
| `buffer_write_index` | `0x10000ff8` | 16 |
| `indirect_positions` | `0x8020af1c` | 32 |
| `position_bits` | `0x10001085` | 8 |

</details>

**Имена из описания в псевдокоде** — `i` → `slot`

<details><summary>Входные данные и состояние</summary>

- **Вход** — Ключ из r0, текущий индекс i из m016 `0x10000ff8`. Для представления связной цепочки старшие индексы должны помещаться в 13 изменяемых битов, а ширина позиции быть меньше 32.
- **Состояние** — Главная запись P по указателю из m016 `0x10001088`. Вторичные слова S от m016 `0x8020af1c`. Лимит курсора m016 `0x1000105c`.

</details>

**Порядок** — При расширении сначала читается S[i], затем пишется P, заново читается курсор и пишется S. При первой версии сначала S, затем P, затем повторное чтение курсора. Переход на ноль при i не меньше лимита минус один.

**Разрядность** — P и S записываются отдельными u32 LE. Маска старшего поля при чтении `0x3fff0000`, фактически бит 29 равен нулю в данной ветви. Индекс u16 при упаковке сверху не маскируется. Лимит и курсор u16, сравнение signed 32.

**Пример**

- Вход — P равно `0x8003002b`, ширина 16, i равно 4, лимит 6. Затем второй вызов для того же ключа с S[5] равным `0xdead1234`.
- Результат — Сначала S[4] станет `0x0003002b`, P станет `0xc0040004`. Далее P равно `0xc0050004`, S[5] равно `0x00041234`, курсор ноль.
- Что различает этот пример — Копирование полного P в S[4] перенесло бы бит 31. Перезапись обоих индексов на второй вставке потеряла бы ссылку 4.

**Кто использует результат** — m016:0x19bd0 использует нижнее поле как индекс снимаемой версии и проходит цепь от верхнего. В m016:0x1759c верхнее поле также используется при ожидании байта состояния и формировании дескриптора.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x17330` `FUN_ram_00017330` · [C](../evidence/m016_fn_17330.c) · [L13-L23](../evidence/m016_fn_17330.asm#L13-L23) · [L24-L40](../evidence/m016_fn_17330.asm#L24-L40) · [L41-L55](../evidence/m016_fn_17330.asm#L41-L55) · [L56-L64](../evidence/m016_fn_17330.asm#L56-L64)

  Изменяемые поля, источники младшего полуслова и бита 31, два варианта порядка и шаг курсора.
- `m016:0x9d0c` `FUN_ram_00009d0c` · [C](../evidence/m016_fn_9d0c.c) · [L4-L14](../evidence/m016_fn_9d0c.asm#L4-L14)

  Сравнение с размером минус один, по signed GE сброс, иначе инкремент с extw.
- `m016:0x1759c` `FUN_ram_0001759c` · [C](../evidence/m016_fn_1759c.c) · [L45-L62](../evidence/m016_fn_1759c.asm#L45-L62) · [L69-L92](../evidence/m016_fn_1759c.asm#L69-L92) · [L105-L125](../evidence/m016_fn_1759c.asm#L105-L125)

  Использование верхнего поля существующей цепи для доступа к состоянию, затем путь привязки.
- `m016:0x19bd0` `FUN_ram_00019bd0` · [C](../evidence/m016_fn_19bd0.c) · [L310-L325](../evidence/m016_fn_19bd0.asm#L310-L325) · [L429-L459](../evidence/m016_fn_19bd0.asm#L429-L459)

  Потребление нижнего индекса и проход от верхнего к предшественнику.

</details>

[К списку операций](#операции)

### publish_position

**Запись позиции из буфера с прямой заменой или сдвигом цепочки** · `inferred`

**Условие** — Пропуск, ключ из всех единиц или все единицы в 31 младшем бите P ведут в короткий путь. На длинном пути только класс 10 в битах 30..29 обрабатывается через S.

**Что меняется**

- Короткий путь пишет все единицы только в поле ключа текущей записи и продвигает позицию. Курсор продвигается при снятом skip.
- При принятии сначала публикуются обе копии ключа и увеличивается счётчик нового индекса. Старый уменьшается до замены P или S. При нуле после вычитания и снятом бите вызывается m016:0x18128. Для пустого S вместо вычитания увеличивается счётчик новых.
- Прямая ветвь переносит бит 31. Для последней версии с равными индексами косвенная ветвь заменяет P без переноса бита 31. При нескольких версиях сохраняется старшая половина P, новый адрес получает S предшественника. Если снимаемый индекс иной, допустима запись прямо в S либо отсутствие замены при пустом S. После всех принятых случаев отмечается группа.

```c
static u16 next_slot(u16 slot) {
  return (i32) slot >= (i32) (state.buffer_capacity) - 1 ? 0 : (u16) (slot + 1u);
}

static u32 marked(u32 base, u32 owner_id) {
  u8 bitmap_byte = mem8[base + (owner_id >> 3)];
  return bitmap_byte & state.bit_masks[owner_id & 7u];
}

static u32 primary_addr(u32 key) {
  return state.forward_map_ptr + 4u * key;
}

static u32 secondary_addr(u32 slot) {
  return &state.indirect_positions + 4u * slot;
}

static u32 packed(u32 preserved_bit) {
  u32 owner_id = state.new_owner_id;
  u32 position = state.current_position;
  return (owner_id << state.position_bits) | preserved_bit | position;
}

static void release_old(u16 old_owner) {
  u32 word_addr = &state.reference_count + 4u * old_owner;
  u32 remaining_refs = mem32[word_addr] - 1u;
  mem32[word_addr] = remaining_refs;
  if (old_owner < state.pool_boundary) {
    state.lower_pool_refs--;
  }
  if (!remaining_refs && !marked(&state.marked_ids, old_owner)) {
    queue_index(old_owner, 1);
  }
}

void publish_position(u32 cursor, u8 row, u8 col, u8 span, u8 skip) {
  u32 key = UINT32_MAX;
  if (!skip) {
    key = state.buffer_keys[mem16[cursor]];
  }
  u32 empty = 1;
  if (key != UINT32_MAX) {
    empty = (mem32[primary_addr(key)] & 0x7fffffffu) == 0x7fffffffu;
  }
  u32 position;
  u32 record_addr;
  if (key == UINT32_MAX) {
    position = state.current_position;
    record_addr = state.record_ptr;
  } else {
    record_addr = state.record_ptr;
    span = state.positions_per_row;
    position = state.current_position;
  }
  u32 key_addr = record_addr + 4u * (span * row + col);
  if (empty) {
    mem32[key_addr] = UINT32_MAX;
  } else {
    mem32[key_addr] = key;
    u32 channel = state.channel_slot;
    u32 reverse_map = state.reverse_tables[channel];
    mem32[reverse_map + 4u * position] = key;
    u32 owner_id = state.new_owner_id;
    state.reference_count[owner_id]++;
    if (owner_id < state.pool_boundary) {
      state.lower_pool_refs++;
    }
    if ((mem32[primary_addr(key)] & 0x60000000u) != 0x40000000u) {
      u32 entry = mem32[primary_addr(key)];
      u16 old_owner = (entry & 0x3fffffffu) >> state.position_bits;
      u32 preserved_bit = mem32[primary_addr(key)] & 0x80000000u;
      release_old(old_owner);
      u32 new_entry = packed(preserved_bit);
      mem32[primary_addr(key)] = new_entry;
    } else {
      u32 head = (mem32[primary_addr(key)] & 0x3fff0000u) >> 16;
      u32 tail = mem16[primary_addr(key)];
      u32 selected_slot;
      if ((mem32[secondary_addr(tail)] & 0x7fffffffu) == 0x7fffffffu) {
        state.occupied_count++;
        selected_slot = mem16[cursor];
      } else {
        u32 entry = mem32[secondary_addr(tail)];
        release_old((u16) (entry >> state.position_bits));
        selected_slot = mem16[cursor];
        if (tail != selected_slot) {
          mem32[secondary_addr(tail)] = packed(0);
          selected_slot = mem16[cursor];
        }
      }
      if (tail == selected_slot) {
        if (head == tail) {
          u32 new_entry = packed(0);
          mem32[primary_addr(key)] = new_entry;
        } else {
          while (mem32[secondary_addr(head)] >> 16 != tail) {
            head = mem32[secondary_addr(head)] >> 16;
          }

          u32 word_addr = primary_addr(key);
          mem32[word_addr] = (mem32[word_addr] & 0xffff0000u) | head;
          mem32[secondary_addr(head)] = packed(0);
        }
      }
    }
    mark_group(key >> state.group_shift);
    position = state.current_position;
  }
  state.current_position = position + 1u;
  if (!skip) {
    mem16[cursor] = next_slot(mem16[cursor]);
  }
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `queue_index` | При нулевом счётчике ссылок и снятой метке передаёт освободившийся ID в очередь с флагом 1. | [ASM](../evidence/m016_fn_80045128.asm#L245-L252) |
| `mark_group` | Помечает группу ключа изменённой. При первой отметке добавляет её индекс в список своего раздела и увеличивает счётчики. | [ASM](../evidence/m016_fn_80045128.asm#L313-L315) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `buffer_capacity` | `0x1000105c` | 16 |
| `bit_masks` | `0x800220a0` | 8 |
| `forward_map_ptr` | `0x10001088` | 32 |
| `indirect_positions` | `0x8020af1c` | адрес |
| `new_owner_id` | `0x10000954` | 16 |
| `current_position` | `0x100008f4` | 32 |
| `position_bits` | `0x10001085` | 8 |
| `reference_count` | `0x801cc440` | 32 |
| `pool_boundary` | `0x10000038` | 16 |
| `lower_pool_refs` | `0x10000818` | 32 |
| `marked_ids` | `0x801b9800` | адрес |
| `buffer_keys` | `0x801fef1c` | 32 |
| `record_ptr` | `0x1000407c` | 32 |
| `positions_per_row` | `0x100008ee` | 8 |
| `channel_slot` | `0x10000cfa` | 8 |
| `reverse_tables` | `0x10001040` | 32 |
| `occupied_count` | `0x100007a8` | 32 |
| `group_shift` | `0x10000e06` | 8 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Одна итерация m016:0x80045410. cursor указывает на u16, переданный в r2 вызывающей функции. row и col соответствуют r15 и r13. span это уже прочитанное r2 для пустого ключа. skip соответствует r25.
- **Вход** — При открытии ряда базовые индекс и позиция заданы выбранными элементами m016 `0x10000cec` и m016 `0x10000e0c` с учётом сдвига m016 `0x100008f0`. skip может устанавливаться при совпадении результата m016:0x62dc с размером минус один на последней строке.
- **Состояние** — Ключ из m016 `0x801fef1c`. P через m016 `0x10001088`, S от m016 `0x8020af1c`. Указатель на текущую запись m016 `0x1000407c` и база обратных ключей через m016 `0x10001040`.
- **Состояние** — Число ссылок по индексу m016 `0x801cc440`, граница классов m016 `0x10000038`, агрегат нижнего класса m016 `0x10000818`, счётчик новых m016 `0x100007a8`.

</details>

**Порядок** — P перечитывается для классификации, индексов, флага и изменения младшего поля. Чтение младших 16 бит P отдельное. Звено S при неудачном сравнении читается ещё раз. Нет барьера или лимита обхода. Уменьшение берёт новое значение из регистра, затем проверяет бит. В конце перечитывается позиция только на длинном пути.

**Разрядность** — Ключи, P, S, ссылки и агрегаты u32 LE с wrap. Индексы и курсор u16. Выбор верхней части P использует 30 битов, S сдвигается без этой маски. Позиция добавляется операцией OR без очистки перекрывающихся битов. Переменные сдвиги до 31.

**Пример**

- Вход — Одна позиция 9, новый индекс 5, ключ 11, skip снят, курсор 4 при лимите 8. P[11] равно `0xc0050004`, S[5] равно `0x00041234`, S[4] равно `0x0003002b`. Сдвиг 16, граница 4, ссылки 3 и 5 равны 1 и 0, бит индекса 3 снят. Независимые массивы, вызовы возвращаются. Для текущей записи row и col равны нулю, ширина строки 2. Сдвиг группы 9, последняя группа 0, поэтому m016:0x99f4 сразу возвращается.
- Результат — Обе обратные записи получают 11. Ссылки 5 и 3 становятся 1 и 0, нижний агрегат уменьшается, вызывается очередь для 3. P[11] равно `0xc0050005`, S[5] равно `0x00050009`. Вызов отметки для группы 0 без изменения списка, позиция 10, курсор 5. При прямом P[11] равном `0x8003002b` итог P был бы `0x80050009`.
- Что различает этот пример — Одиночная замена P потеряла бы ссылку на слот 5. При продолжении с последней версией 5 и новым индексом 6, позицией 10, с теми же условиями, P станет `0x0006000a`. Безусловный перенос флага при схлопывании дал бы `0x8006000a`.

**Кто использует результат** — Результат m016:0x99f4 потребляет m016:0x1cd50. m016:0x800457a4 проверяет пары индекс и позиция из P или S против обратных ключей и вызывает эту обработку через m016:0x80046200.

**Ограничение** — Точный источник ранее выбранного физического ресурса, синхронизация при конкуренции и поведение при повреждённой цепи неизвестны. Для прямого пути ожидается допустимый индекс, в том числе при классе 11, если он не был отсеян.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x800457a4` `FUN_ram_800457a4` · [C](../evidence/m016_fn_800457a4.c) · [L55-L60](../evidence/m016_fn_800457a4.asm#L55-L60) · [L122-L126](../evidence/m016_fn_800457a4.asm#L122-L126) · [L139-L176](../evidence/m016_fn_800457a4.asm#L139-L176) · [L591-L628](../evidence/m016_fn_800457a4.asm#L591-L628)

  Сравнение обеих компонент с обратными данными и передача адреса курсора в r2 при последующем вызове.
- `m016:0x1c0e8` `FUN_ram_0001c0e8` · [C](../evidence/m016_fn_1c0e8.c) · [L9-L16](../evidence/m016_fn_1c0e8.asm#L9-L16)

  По байту селектора загружаются u16 индекса и u32 строки, публикация в общие поля.
- `m016:0x80045128` `FUN_ram_80045128` · [C](../evidence/m016_fn_80045128.c) · [L19-L21](../evidence/m016_fn_80045128.asm#L19-L21) · [L102-L116](../evidence/m016_fn_80045128.asm#L102-L116) · [L130-L156](../evidence/m016_fn_80045128.asm#L130-L156) · [L157-L183](../evidence/m016_fn_80045128.asm#L157-L183) · [L184-L207](../evidence/m016_fn_80045128.asm#L184-L207)

  Курсор из r2, запись размером 88, начальная позиция, условие пропуска, фильтр и обратные ключи.
- `m016:0x80045128` `FUN_ram_80045128` · [C](../evidence/m016_fn_80045128.c) · [L208-L231](../evidence/m016_fn_80045128.asm#L208-L231) · [L232-L259](../evidence/m016_fn_80045128.asm#L232-L259) · [L260-L281](../evidence/m016_fn_80045128.asm#L260-L281)

  Инкремент, классификация, вычитание, очередь, повторные чтения курсора и переход по звеньям.
- `m016:0x80045128` `FUN_ram_80045128` · [C](../evidence/m016_fn_80045128.c) · [L282-L312](../evidence/m016_fn_80045128.asm#L282-L312) · [L313-L343](../evidence/m016_fn_80045128.asm#L313-L343)

  Прямая ветвь, условный вызов очереди, публикация, отметка группы, шаг позиции, слота и счётчика ряда.
- `m016:0x5c20` `FUN_ram_00005c20` · [C](../evidence/m016_fn_5c20.c) · [L4-L14](../evidence/m016_fn_5c20.asm#L4-L14)

  Сравниваются все младшие 31 бита.
- `m016:0x5bc4` `FUN_ram_00005bc4` · [C](../evidence/m016_fn_5bc4.c) · [L5-L14](../evidence/m016_fn_5bc4.asm#L5-L14)

  Проверка точного класса 10.
- `m016:0x5cdc` `FUN_ram_00005cdc` · [C](../evidence/m016_fn_5cdc.c) · [L5-L14](../evidence/m016_fn_5cdc.asm#L5-L14)

  Прямой индекс с маской до сдвига.
- `m016:0x5ca4` `FUN_ram_00005ca4` · [C](../evidence/m016_fn_5ca4.c) · [L4-L13](../evidence/m016_fn_5ca4.asm#L4-L13)

  Публикация одного слова P через два OR.
- `m016:0x5d40` `FUN_ram_00005d40` · [C](../evidence/m016_fn_5d40.c) · [L5-L12](../evidence/m016_fn_5d40.asm#L5-L12)

  Верхний индекс P.
- `m016:0x5d6c` `FUN_ram_00005d6c` · [C](../evidence/m016_fn_5d6c.c) · [L5-L10](../evidence/m016_fn_5d6c.asm#L5-L10)

  Нижний индекс P загрузкой ldw_s.
- `m016:0x5db8` `FUN_ram_00005db8` · [C](../evidence/m016_fn_5db8.c) · [L5-L14](../evidence/m016_fn_5db8.asm#L5-L14)

  Проверка пустоты S.
- `m016:0x5e14` `FUN_ram_00005e14` · [C](../evidence/m016_fn_5e14.c) · [L5-L13](../evidence/m016_fn_5e14.asm#L5-L13)

  Повторная загрузка S, сдвиг и extw.
- `m016:0x5e74` `FUN_ram_00005e74` · [C](../evidence/m016_fn_5e74.c) · [L5-L11](../evidence/m016_fn_5e74.asm#L5-L11)

  Связь в верхних 16 битах S.
- `m016:0x5d8c` `FUN_ram_00005d8c` · [C](../evidence/m016_fn_5d8c.c) · [L4-L12](../evidence/m016_fn_5d8c.asm#L4-L12)

  Изменение младшего индекса одной записью u32.
- `m016:0x5de4` `FUN_ram_00005de4` · [C](../evidence/m016_fn_5de4.c) · [L4-L12](../evidence/m016_fn_5de4.asm#L4-L12)

  Публикация S без флага.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](../evidence/m016_fn_93c0.c) · [L4-L12](../evidence/m016_fn_93c0.asm#L4-L12)

  Проверка бита по индексу. Прочитанные через read_memory восемь байтов m016:0x800220a0 дают единицу, сдвинутую на младшие три бита индекса.
- `m016:0x18128` `FUN_ram_00018128` · [C](../evidence/m016_fn_18128.c) · [L14-L38](../evidence/m016_fn_18128.asm#L14-L38) · [L55-L79](../evidence/m016_fn_18128.asm#L55-L79)

  Индекс используется для установки бита и записи в одну из двух очередей.
- `m016:0x9d0c` `FUN_ram_00009d0c` · [C](../evidence/m016_fn_9d0c.c) · [L4-L14](../evidence/m016_fn_9d0c.asm#L4-L14)

  Сравнение с размером минус один, по signed GE сброс, иначе инкремент с extw.
- `m016:0x62dc` `FUN_ram_000062dc` · [C](../evidence/m016_fn_62dc.c) · [L4-L10](../evidence/m016_fn_62dc.asm#L4-L10)

  EXT07 с r0 и r1, возвращается AUX `0xb3`. При результате не меньше r1 переход на саму проверку без повторного LR.
- `m016:0x99f4` `FUN_ram_000099f4` · [C](../evidence/m016_fn_99f4.c) · [L8-L21](../evidence/m016_fn_99f4.asm#L8-L21) · [L33-L59](../evidence/m016_fn_99f4.asm#L33-L59)

  Аргумент группы проходит фильтр последнего значения и битового массива перед записью в список.
- `m016:0x1cd50` `FUN_ram_0001cd50` · [C](../evidence/m016_fn_1cd50.c) · [L48-L72](../evidence/m016_fn_1cd50.asm#L48-L72)

  Снятие элемента из того же списка групп.

</details>

[К списку операций](#операции)

### drain_buffer

**Снятие версии с проверкой владельца и дополнительным учётом** · `inferred`

**Условие** — Все единицы в ключе исключают перенос. При приёме предполагается связная версия с младшим индексом, равным текущему курсору. Несовпадение передаётся m016:0x76c4. Ещё одна проверка сопоставляет ключ с владельцем верхней версии.

**Что меняется**

- Пишутся обратный ключ и счётчики нового индекса. Признак текущего слота разрешает перенос бита 31. При установленном бите 2 глобального режима добавляется маска в дескриптор, признак слота снимается.
- Непустое S снимает ссылку, изменяет соответствующие агрегаты, проверяет повторно число ссылок и при необходимости инвалидирует две обратные записи. Пустое S увеличивает число новых.
- Одна версия заменяется в главной таблице. Для длинной цепочки верхняя половина берётся из начального снимка, младшая указывает предшественника. Снятие реального слота уменьшает остаток даже при ключе из всех единиц.

```c
static u32 low_mask(u8 bit_count) {
  return state.low_bit_masks[bit_count];
}

static u16 next_slot(u16 slot) {
  return (i32) slot >= (i32) (state.buffer_capacity) - 1 ? 0 : (u16) (slot + 1u);
}

static u32 marked(u32 base, u32 owner_id) {
  u8 bitmap_byte = mem8[base + (owner_id >> 3)];
  return bitmap_byte & state.bit_masks[owner_id & 7u];
}

void drain_buffer(u32 key, u32 record_addr, u8 col, u8 skip) {
  u32 position = state.current_position;
  if (key != UINT32_MAX) {
    u32 entry_before = mem32[state.forward_map_ptr + 4u * key];
    u32 reverse_map = state.reverse_tables[state.channel_slot];
    mem32[reverse_map + 4u * position] = key;
    u32 owner_id = state.new_owner_id;
    state.reference_count[owner_id]++;
    if (marked(&state.reserve_marks, owner_id)) {
      state.reserve_amount++;
    }
    owner_id = state.new_owner_id;
    if (owner_id < state.pool_boundary) {
      state.lower_pool_refs++;
    } else {
      state.upper_pool_refs++;
    }
    u32 refs = state.reference_count[owner_id];
    u32 limit = state.unit_span;
    limit <<= state.row_shift;
    check_condition(refs > limit, 0x5a, 3, (u16) limit, owner_id, (u16) refs, 0);
    u32 head = (entry_before & 0x3fff0000u) >> 16;
    u32 tail = (u16) entry_before;
    u32 read_slot = state.buffer_read_index;
    check_condition(tail != read_slot, 0x4c, 3, read_slot, tail, 0xa1, 0);
    u32 tail_entry = state.indirect_positions[tail];
    u32 preserved_bit = 0;
    if (marked(&state.flagged_slots, state.buffer_read_index)) {
      preserved_bit = mem32[state.forward_map_ptr + 4u * key] & 0x80000000u;
    }
    if (state.map_flags & 4u) {
      if (marked(&state.flagged_slots, state.buffer_read_index)) {
        mem16[record_addr + 0x4a] |= 1u << col;
      }
      read_slot = state.buffer_read_index;
      u32 field_addr = &state.flagged_slots + (read_slot >> 3);
      u8 bits = mem8[field_addr];
      mem8[field_addr] = bits & state.clear_masks[read_slot & 7u];
    }
    if ((tail_entry & 0x7fffffffu) != 0x7fffffffu) {
      u32 old_owner = (u16) (tail_entry >> state.position_bits);
      u32 ref_count_addr = &state.reference_count + 4u * old_owner;
      mem32[ref_count_addr]--;
      if (marked(&state.reserve_marks, old_owner)) {
        state.reserve_amount--;
      }
      if (old_owner < state.pool_boundary) {
        state.lower_pool_refs--;
      } else {
        state.upper_pool_refs--;
      }
      if (!(mem32[ref_count_addr]) && !marked(&state.marked_ids, old_owner)) {
        queue_index(old_owner, 1);
      }
      if (old_owner == state.source_id) {
        notify_source_position(tail_entry & low_mask(state.position_bits));
      }
      u32 active = state.tracked_id;
      if ((active != 65535) && (active == old_owner)) {
        u32 old_position = tail_entry & low_mask(state.position_bits);
        u32 field_addr = state.tracked_reverse_ptr + 4u * old_position;
        mem32[field_addr] |= 0x80000000u;
        state.reverse_changed = 1;
        mem32[state.position_history_ptr + 4u * old_position] = UINT32_MAX;
      }
    } else {
      state.occupied_count++;
    }
    check_condition(state.buffer_keys[head] != key, 0x2f, 1, 0x25, 0, 0, 0);
    u32 target = 0;
    if (head != tail) {
      for (;;) {
        target = &state.indirect_positions + 4u * head;
        u32 prev = mem32[target] >> 16;
        if (prev == tail) {
          break;
        }
        head = prev;
      }

      mem32[state.forward_map_ptr + 4u * key] = (entry_before & 0xffff0000u) | head;
      preserved_bit = 0;
    }
    u32 new_entry = state.new_owner_id;
    new_entry <<= state.position_bits;
    new_entry |= preserved_bit | state.current_position;
    if (!target) {
      target = state.forward_map_ptr + 4u * key;
    }
    mem32[target] = new_entry;
    mark_group(key >> state.group_shift);
    position = state.current_position;
  }
  state.current_position = position + 1u;
  if (!skip) {
    state.buffer_read_index = next_slot(state.buffer_read_index);
    state.buffer_depth--;
  }
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `check_condition` (в C `call_76c4`) | Получает условие проверки, код и контекст. Показанное продолжение выполняется при возврате из этой функции. Реакция на ошибку внутри неё неизвестна. | [ASM](../evidence/m016_fn_19bd0.asm#L310-L322) |
| `queue_index` | При нулевом счётчике ссылок и снятой метке передаёт освободившийся ID в очередь с флагом 1. | [ASM](../evidence/m016_fn_19bd0.asm#L376-L384) |
| `mark_group` | Помечает группу ключа изменённой. При первой отметке добавляет её индекс в список своего раздела и увеличивает счётчики. | [ASM](../evidence/m016_fn_19bd0.asm#L460-L462) |
| `notify_source_position` (в C `call_19af0`) | Получает прежнюю позицию, если удаляемая привязка относится к текущему источнику. Изменения внутри вызова не установлены. | [ASM](../evidence/m016_fn_19bd0.asm#L385-L391) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `low_bit_masks` | `0x80022150` | 32 |
| `buffer_capacity` | `0x1000105c` | 16 |
| `bit_masks` | `0x800220a0` | 8 |
| `current_position` | `0x100008f4` | 32 |
| `forward_map_ptr` | `0x10001088` | 32 |
| `reverse_tables` | `0x10001040` | 32 |
| `channel_slot` | `0x10000cfa` | 8 |
| `new_owner_id` | `0x10000954` | 16 |
| `reference_count` | `0x801cc440` | 32 |
| `reserve_marks` | `0x801ea840` | адрес |
| `reserve_amount` | `0x100007a4` | 32 |
| `pool_boundary` | `0x10000038` | 16 |
| `lower_pool_refs` | `0x10000818` | 32 |
| `upper_pool_refs` | `0x10000df8` | 32 |
| `unit_span` | `0x10000a38` | 32 |
| `row_shift` | `0x100008f0` | 8 |
| `buffer_read_index` | `0x10000ffa` | 16 |
| `indirect_positions` | `0x8020af1c` | 32 |
| `flagged_slots` | `0x8020ef1c` | адрес |
| `map_flags` | `0x10000868` | 8 |
| `clear_masks` | `0x80022148` | 8 |
| `position_bits` | `0x10001085` | 8 |
| `marked_ids` | `0x801b9800` | адрес |
| `source_id` | `0x10000d0c` | 16 |
| `tracked_id` | `0x10000cee` | 16 |
| `tracked_reverse_ptr` | `0x10001044` | 32 |
| `reverse_changed` | `0x10000e55` | 8 |
| `position_history_ptr` | `0x1000104c` | 32 |
| `occupied_count` | `0x100007a8` | 32 |
| `buffer_keys` | `0x801fef1c` | 32 |
| `group_shift` | `0x10000e06` | 8 |
| `buffer_depth` | `0x10000ffc` | 16 |

</details>

**Имена из описания в псевдокоде** — `rec` → `record_addr`

<details><summary>Входные данные и состояние</summary>

- **Вход** — Одна итерация с m016:0x19fd2. В r19 передан ключ, прочитанный из m016 `0x801fef1c` или заменённый всеми единицами при пропуске, в rec адрес текущей записи из fp минус четыре, col соответствует r17.
- **Вход** — Курсор m016 `0x10000ffa` и остаток m016 `0x10000ffc`. Маска признака буфера m016 `0x8020ef1c`.
- **Состояние** — Обратная карта по селектору m016 `0x10000cfa`. Ссылки по индексу m016 `0x801cc440`, классы m016 `0x10000818` и m016 `0x10000df8`, счётчик по битовой карте m016 `0x100007a4`.

</details>

**Порядок** — Начальный снимок P предшествует обратной записи. Флаг перечитывается отдельно, как и счётчик после снятия. Поиск предшественника читает S один раз за шаг. Описано продолжение при возврате из вызовов. Записанные ранее ключ в rec и новый локальный курсор после m016:0xda38 вне среза.

**Разрядность** — Позиция, ключи, P, S, ссылки и агрегаты u32 LE. Курсор, остаток, индекс, маска дескриптора u16. Переменные сдвиги до 31. Переполнение обычное без насыщения.

**Пример**

- Вход — Одна версия с ключом 12 и P равным `0xc0040004`. В S[4] все единицы. Владелец 4 равен 12, курсор 4, лимит 8, остаток 1. Индекс 5, позиция 9, сдвиг 16, верхний класс, бит класса снят. Признак слота установлен, режим 4, col равен 1, поле маски равно нулю, лимит ссылок достаточен, обработчики возвращаются. Пропуск снят, сдвиг группы 9, последняя группа 0.
- Результат — P станет `0x80050009`, счётчик 5 и верхний агрегат вырастут, число новых увеличится, маска дескриптора станет 2. Признак слота снимется, позиция станет 10, курсор 5, остаток 0.
- Что различает этот пример — В пути publish_position при схлопывании той же цепи бит 31 оказался бы нулевым. Здесь его сохранение управляется отдельной картой.

**Кто использует результат** — m016:0x1a7f0 вызывает этот путь. Изменённые группы передаются m016:0x99f4. m016:0x800545ec пропускает отмеченные битом 31 обратные ключи, когда выбран соответствующий массив.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x1a7f0` `FUN_ram_0001a7f0` · [C](../evidence/m016_fn_1a7f0.c) · [L167-L176](../evidence/m016_fn_1a7f0.asm#L167-L176) · [L195-L200](../evidence/m016_fn_1a7f0.asm#L195-L200)

  Вызов со счётчиками после проверки от текущего курсора.
- `m016:0x19bd0` `FUN_ram_00019bd0` · [C](../evidence/m016_fn_19bd0.c) · [L60-L62](../evidence/m016_fn_19bd0.asm#L60-L62) · [L133-L144](../evidence/m016_fn_19bd0.asm#L133-L144) · [L189-L217](../evidence/m016_fn_19bd0.asm#L189-L217) · [L234-L259](../evidence/m016_fn_19bd0.asm#L234-L259)

  Курсор, выбранная запись, позиция и источник ключа.
- `m016:0x19bd0` `FUN_ram_00019bd0` · [C](../evidence/m016_fn_19bd0.c) · [L260-L284](../evidence/m016_fn_19bd0.asm#L260-L284) · [L285-L309](../evidence/m016_fn_19bd0.asm#L285-L309) · [L310-L334](../evidence/m016_fn_19bd0.asm#L310-L334) · [L335-L347](../evidence/m016_fn_19bd0.asm#L335-L347)

  Снимок, обратная запись, счётчики, проверки предела и индекса, условный флаг и его снятие.
- `m016:0x19bd0` `FUN_ram_00019bd0` · [C](../evidence/m016_fn_19bd0.c) · [L348-L384](../evidence/m016_fn_19bd0.asm#L348-L384) · [L385-L416](../evidence/m016_fn_19bd0.asm#L385-L416)

  Нулевая граница, дополнительные условия старого индекса и пустое S.
- `m016:0x19bd0` `FUN_ram_00019bd0` · [C](../evidence/m016_fn_19bd0.c) · [L417-L440](../evidence/m016_fn_19bd0.asm#L417-L440) · [L441-L463](../evidence/m016_fn_19bd0.asm#L441-L463) · [L464-L478](../evidence/m016_fn_19bd0.asm#L464-L478)

  Проверка владельца верхнего поля, одиночная и составная замена, переход указателя и уменьшение остатка.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](../evidence/m016_fn_93c0.c) · [L4-L12](../evidence/m016_fn_93c0.asm#L4-L12)

  Проверка бита по индексу. Прочитанные через read_memory восемь байтов m016:0x800220a0 дают единицу, сдвинутую на младшие три бита индекса.
- `m016:0x9d0c` `FUN_ram_00009d0c` · [C](../evidence/m016_fn_9d0c.c) · [L4-L14](../evidence/m016_fn_9d0c.asm#L4-L14)

  Сравнение с размером минус один, по signed GE сброс, иначе инкремент с extw.
- `m016:0x18128` `FUN_ram_00018128` · [C](../evidence/m016_fn_18128.c) · [L14-L38](../evidence/m016_fn_18128.asm#L14-L38) · [L55-L79](../evidence/m016_fn_18128.asm#L55-L79)

  Индекс используется для установки бита и записи в одну из двух очередей.
- `m016:0x99f4` `FUN_ram_000099f4` · [C](../evidence/m016_fn_99f4.c) · [L8-L21](../evidence/m016_fn_99f4.asm#L8-L21) · [L33-L59](../evidence/m016_fn_99f4.asm#L33-L59)

  Аргумент группы проходит фильтр последнего значения и битового массива перед записью в список.
- `m016:0x76c4` `FUN_ram_000076c4` · [C](../evidence/m016_fn_76c4.c) · [L17-L27](../evidence/m016_fn_76c4.asm#L17-L27) · [L115-L133](../evidence/m016_fn_76c4.asm#L115-L133)

  При нуле в r0 быстрый возврат. При ненуле возможны обращения к состоянию и ожидание, продвижение дальше условно.
- `m016:0x941c` `FUN_ram_0000941c` · [C](../evidence/m016_fn_941c.c) · [L4-L10](../evidence/m016_fn_941c.asm#L4-L10)

  Снятие бита через таблицу m016:0x80022148. Восемь байтов read_memory содержат инверсии одноразрядных масок.
- `m016:0x19af0` `FUN_ram_00019af0` · [C](../evidence/m016_fn_19af0.c) · [L13-L24](../evidence/m016_fn_19af0.asm#L13-L24) · [L39-L52](../evidence/m016_fn_19af0.asm#L39-L52)

  Обработка младшей позиции может уменьшить общий счётчик.
- `m016:0x800545ec` `FUN_ram_800545ec` · [C](../evidence/m016_fn_800545ec.c) · [L60-L66](../evidence/m016_fn_800545ec.asm#L60-L66)

  Второй массив выбирается при селекторе 1, пропуск по старшему биту.

</details>

[К списку операций](#операции)

### filter_reverse

**Проверка обратного ключа перед переносом** · `inferred`

**Условие** — Все единицы пропускаются. Для остальных записей бит 31 сбрасывается только в локальном ключе. Класс 11 удаляется, остальные сверяются по индексу.

**Что меняется**

- Сохранение требует равенства индексов и установленного бита, а в косвенном случае также непустого S. При отказе пишутся все единицы по перечитанной базе обратного массива. При успехе исходное слово сохраняется со своим битом 31.

```c
static u32 marked(u32 base, u32 owner_id) {
  u8 bitmap_byte = mem8[base + (owner_id >> 3)];
  return bitmap_byte & state.bit_masks[owner_id & 7u];
}

static u32 main_entry(u32 key) {
  return mem32[state.forward_map_ptr + 4u * key];
}

static u32 reverse_base(void) {
  return state.reverse_tables[state.channel_slot];
}

void filter_reverse(u32 position) {
  u32 reverse_entry = mem32[reverse_base() + 4u * position];
  if (reverse_entry == UINT32_MAX) {
    return;
  }
  u32 key = reverse_entry & 0x7fffffffu;
  if ((main_entry(key) & 0x60000000u) != 0x60000000u) {
    u32 history_entry = mem32[state.position_history_ptr + 4u * position];
    u16 expected_owner = (history_entry & 0x3fffffffu) >> state.position_bits;
    u16 owner_id;
    if (!(main_entry(key) & 0x40000000u)) {
      u32 entry = main_entry(key);
      owner_id = (entry & 0x3fffffffu) >> state.position_bits;
      if (marked(&state.source_marks, owner_id) && (owner_id == expected_owner)) {
        return;
      }
    } else {
      u16 tail_slot = mem16[state.forward_map_ptr + 4u * key];
      u32 tail_addr = &state.indirect_positions + 4u * tail_slot;
      u32 entry = mem32[tail_addr];
      owner_id = entry >> state.position_bits;
      if (marked(&state.source_marks, owner_id) && ((mem32[tail_addr] & 0x7fffffffu) != 0x7fffffffu) &&
          (owner_id == expected_owner)) {
        return;
      }
    }
  }
  mem32[reverse_base() + 4u * position] = UINT32_MAX;
}
```

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `bit_masks` | `0x800220a0` | 8 |
| `forward_map_ptr` | `0x10001088` | 32 |
| `reverse_tables` | `0x10001040` | 32 |
| `channel_slot` | `0x10000cfa` | 8 |
| `position_history_ptr` | `0x1000104c` | 32 |
| `position_bits` | `0x10001085` | 8 |
| `source_marks` | `0x801e9440` | адрес |
| `indirect_positions` | `0x8020af1c` | адрес |

</details>

**Имена из описания в псевдокоде** — `j` → `position`

<details><summary>Входные данные и состояние</summary>

- **Вход** — Одна позиция j в обходе до границы m016 `0x10000900`. Селектор массива m016 `0x10000cfa` и ширина позиции меньше 32.
- **Состояние** — Обратный массив через m016 `0x10001040`, эталонная запись через m016 `0x1000104c`, разрешающая карта m016 `0x801e9440`.

</details>

**Порядок** — База и P перечитываются при каждом вызове доступа. У косвенного слова бит проверяется до повторного чтения S для проверки пустоты.

**Разрядность** — Ключ и записи u32 LE, индекс u16. Проверяемый бит читается байтом через маску m016:0x800220a0. Для косвенного случая предполагаются допустимые индексы даже до проверки пустоты.

**Пример**

- Вход — При j равном 2 обратное слово `0x80000007`, P[7] равно `0x00030009`, эталон `0x00030002`, ширина 16. Бит 3 разрешающей карты установлен.
- Результат — Слово остаётся `0x80000007`, несмотря на разные младшие позиции 9 и 2. Снятый бит 3 заменил бы его всеми единицами.
- Что различает этот пример — Сравнение всей упакованной позиции отвергло бы запись, а сохранение очищенного ключа включило бы её в следующий перенос.

**Кто использует результат** — m016:0x80055254 условно вызывает фильтр, затем после m016:0x124a4 может вызвать m016:0x800545ec. Последняя проверяет старший бит уже в исходном массиве.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x8005442c` `FUN_ram_8005442c` · [C](../evidence/m016_fn_8005442c.c) · [L13-L35](../evidence/m016_fn_8005442c.asm#L13-L35) · [L36-L62](../evidence/m016_fn_8005442c.asm#L36-L62) · [L63-L70](../evidence/m016_fn_8005442c.asm#L63-L70)

  Граница, снятие бита в регистре, сверка, повторное чтение селектора при отказе.
- `m016:0x5c4c` `FUN_ram_00005c4c` · [C](../evidence/m016_fn_5c4c.c) · [L4-L14](../evidence/m016_fn_5c4c.asm#L4-L14)

  Класс 11.
- `m016:0x5bf8` `FUN_ram_00005bf8` · [C](../evidence/m016_fn_5bf8.c) · [L5-L13](../evidence/m016_fn_5bf8.asm#L5-L13)

  Инверсия бита 30 в младшем разряде.
- `m016:0x5cdc` `FUN_ram_00005cdc` · [C](../evidence/m016_fn_5cdc.c) · [L5-L11](../evidence/m016_fn_5cdc.asm#L5-L11)

  Прямой индекс.
- `m016:0x5d6c` `FUN_ram_00005d6c` · [C](../evidence/m016_fn_5d6c.c) · [L5-L10](../evidence/m016_fn_5d6c.asm#L5-L10)

  Чтение полуслова индекса S.
- `m016:0x5e14` `FUN_ram_00005e14` · [C](../evidence/m016_fn_5e14.c) · [L5-L10](../evidence/m016_fn_5e14.asm#L5-L10)

  Косвенное чтение индекса.
- `m016:0x5db8` `FUN_ram_00005db8` · [C](../evidence/m016_fn_5db8.c) · [L5-L11](../evidence/m016_fn_5db8.asm#L5-L11)

  Проверка пустоты.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](../evidence/m016_fn_93c0.c) · [L4-L12](../evidence/m016_fn_93c0.asm#L4-L12)

  Проверка бита по индексу. Прочитанные через read_memory восемь байтов m016:0x800220a0 дают единицу, сдвинутую на младшие три бита индекса.
- `m016:0x80055254` `FUN_ram_80055254` · [C](../evidence/m016_fn_80055254.c) · [L510-L528](../evidence/m016_fn_80055254.asm#L510-L528)

  Условная проверка перед последующей обработкой.
- `m016:0x800545ec` `FUN_ram_800545ec` · [C](../evidence/m016_fn_800545ec.c) · [L60-L66](../evidence/m016_fn_800545ec.asm#L60-L66)

  Пропуск по биту 31.

</details>

[К списку операций](#операции)

### relocate_entries

**Перенос по обратному массиву и порядок счётчиков** · `inferred`

**Условие** — Для нижнего класса или отмеченного индекса выбирается вторая длина. Разрешение переноса проверяется отдельно с новым чтением бита для верхнего класса. Бит 5 режима запрещает цикл. Бит 31 ключа пропускает даже обращение к P.

**Что меняется**

- В прямом случае сначала меняется P с сохранением бита 31, затем увеличиваются новые счётчики и снимаются прежние. В косвенном сначала снимаются прежние, затем меняется S без переноса бита, затем растут новые. Пустое S только отмечает группу.
- Бит 30 выбирает ветвь сам по себе. Счётчик m016 `0x100007a4` меняется по карте класса независимо от порога для m016 `0x10000818`. Выход включая запрет цикла всё равно проходит очистку.

```c
static u32 marked(u32 base, u32 id) {
  u8 bitmap_byte = mem8[base + (id >> 3)];
  return bitmap_byte & state.bit_masks[id & 7u];
}

static u32 map_address(u32 key) {
  return state.forward_map_ptr + 4u * key;
}

static void increase(u32 id) {
  state.reference_count[id]++;
  if (marked(&state.reserve_marks, id)) {
    state.reserve_amount++;
  }
  if (id < state.pool_boundary) {
    state.lower_pool_refs++;
  }
}

static void decrease(u32 id, u32 kind) {
  u32 word_addr = &state.reference_count + 4u * id;
  u32 refs = mem32[word_addr];
  check_condition(refs == 0, 0x6b, 2, (u16) refs, kind, 0, 0);
  mem32[word_addr]--;
  if (marked(&state.reserve_marks, id)) {
    state.reserve_amount--;
  }
  if (id < state.pool_boundary) {
    state.lower_pool_refs--;
  }
}

void relocate_entries(u32 mode, u32 destination_id) {
  u32 position_count = state.position_count;
  u32 bound = state.pool_boundary;
  int alternate = destination_id < bound;
  if (!alternate) {
    alternate = marked(&state.reserve_marks, destination_id) != 0;
    bound = state.pool_boundary;
  }
  if (alternate) {
    position_count = state.alternate_positions;
  }
  if ((destination_id >= bound) && !marked(&state.reserve_marks, destination_id) &&
      !(state.fast_path_marker)) {
    goto cleanup;
  }
  if (state.feature_flags & 32u) {
    goto cleanup;
  }
  u32 refs = state.reference_count[destination_id];
  check_condition((u8) refs, 0x6b, 2, (u16) refs, 0xa2, 0, 0);
  for (u32 position = 0; position < position_count; ++position) {
    u32 reverse_map = state.reverse_tables[state.channel_slot];
    u32 key = mem32[reverse_map + 4u * position];
    if (key & 0x80000000u) {
      continue;
    }
    if (!(mem32[map_address(key)] & 0x40000000u)) {
      u32 preserved_bit = mem32[map_address(key)] & 0x80000000u;
      u32 entry = mem32[map_address(key)];
      u16 old_owner = (entry & 0x3fffffffu) >> state.position_bits;
      u32 new_entry = (destination_id << state.position_bits) | preserved_bit | position;
      mem32[map_address(key)] = new_entry;
      increase(destination_id);
      decrease(old_owner, 0xa3);
    } else {
      u32 word_addr = &state.indirect_positions + 4u * mem16[map_address(key)];
      if ((mem32[word_addr] & 0x7fffffffu) != 0x7fffffffu) {
        u32 entry = mem32[word_addr];
        u16 old_owner = entry >> state.position_bits;
        decrease(old_owner, 0xa4);
        mem32[word_addr] = (destination_id << state.position_bits) | position;
        increase(destination_id);
      }
    }
    mark_group(key >> state.group_shift);
  }

  cleanup:
  if (mode) {
    clear_mark(&state.source_marks, state.source_id);
    clear_mark(&state.marked_ids, state.source_id);
  } else {
    cleanup_walk();
  }

  state.source_id = 65535;
  if (!(state.reference_count[state.tracked_source_id])) {
    state.tracked_source_id = 65535;
  }
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `check_condition` (в C `call_76c4`) | Получает условие проверки, код и контекст. Показанное продолжение выполняется при возврате из этой функции. Реакция на ошибку внутри неё неизвестна. | [ASM](../evidence/m016_fn_800545ec.asm#L101-L111) |
| `mark_group` | Помечает группу ключа изменённой. При первой отметке добавляет её индекс в список своего раздела и увеличивает счётчики. | [ASM](../evidence/m016_fn_800545ec.asm#L189-L191) |
| `clear_mark` (в C `call_94a4`) | Проверяет бит в указанной карте и снимает метку переданного индекса. | [ASM](../evidence/m016_fn_800545ec.asm#L198-L206) |
| `cleanup_walk` (в C `call_80054560`) | Выполняет отдельный обход в режиме 0 перед сбросом ID источника. Его подробности здесь не восстановлены. | [ASM](../evidence/m016_fn_800545ec.asm#L207-L208) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `bit_masks` | `0x800220a0` | 8 |
| `forward_map_ptr` | `0x10001088` | 32 |
| `reference_count` | `0x801cc440` | 32 |
| `reserve_marks` | `0x801ea840` | адрес |
| `reserve_amount` | `0x100007a4` | 32 |
| `pool_boundary` | `0x10000038` | 16 |
| `lower_pool_refs` | `0x10000818` | 32 |
| `position_count` | `0x10000900` | 32 |
| `alternate_positions` | `0x10000908` | 32 |
| `fast_path_marker` | `0x10001026` | 8 |
| `feature_flags` | `0x1000000a` | 8 |
| `reverse_tables` | `0x10001040` | 32 |
| `channel_slot` | `0x10000cfa` | 8 |
| `position_bits` | `0x10001085` | 8 |
| `indirect_positions` | `0x8020af1c` | адрес |
| `group_shift` | `0x10000e06` | 8 |
| `source_marks` | `0x801e9440` | адрес |
| `source_id` | `0x10000d0c` | 16 |
| `marked_ids` | `0x801b9800` | адрес |
| `tracked_source_id` | `0x10000d06` | 16 |

</details>

**Имена из описания в псевдокоде** — `dst` → `destination_id`

<details><summary>Входные данные и состояние</summary>

- **Вход** — Регистр r0 задаёт вариант очистки, r1 новый индекс dst, как в m016:0x800545ec. Начальное количество ссылок назначения проверяется до цикла.
- **Состояние** — Обратные ключи из m016 `0x10001040`, счётчики m016 `0x801cc440`, классы по порогу и m016 `0x801ea840`. Две возможные длины m016 `0x10000900` и m016 `0x10000908`.

</details>

**Порядок** — Раздельные чтения P для теста, флага и индекса. Повторное чтение старого счётчика после контрольного вызова. Поле m016 `0x10000d0c` читается дважды при ненулевом первом аргументе. Снятие ссылки в цикле само по себе не ставит индекс в очередь.

**Разрядность** — Записи, позиции и счётчики u32 LE с оборачиванием. dst ожидается в диапазоне u16. Проверяемый старый индекс u16, сдвиги до 31. Начальный контроль назначения передаёт младший байт и младшее полуслово.

**Пример**

- Вход — dst равен 6, порог 5, бит 6 карты класса установлен, вторая длина 2, бит запрета снят. Обратные слова 7 и 8. P[7] равно `0x80030009`, P[8] равно `0x40040004`, S[4] равно `0x0003000a`, ширина 16. Индекс 3 имеет две ссылки и снятый бит, 6 имеет ноль. Выбран режим очистки 1, нужные биты очистки выставлены, вызовы возвращаются. Сдвиг группы 9, последняя группа 0. При очистке текущий индекс 4, индекс проверки остатков 6.
- Результат — P[7] станет `0x80060000`, S[4] станет `0x00060001`, P[8] сохранится. Ссылок у 6 станет две, у 3 ноль. Агрегат по карте увеличится на два, нижнего класса уменьшится на два. На второй итерации ссылка 3 снимается до замены S.
- Что различает этот пример — Одинаковый порядок для обеих ветвей изменил бы наблюдаемое значение S на момент последнего декремента. Использование только порога пропустило бы отмеченный верхний индекс.

**Кто использует результат** — m016:0x800457a4 проверяет накопленное m016 `0x100007a4` против m016 `0x10000a10`. m016:0x99f4 получает группу после каждого непропущенного ключа. m016:0x80054560 при альтернативной очистке отдельно проверяет нулевые ссылки.

**Ограничение** — Полный жизненный цикл полей очистки не установлен. Для доступа через m016 `0x10000d06` в конце нет отдельной проверки на sentinel.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x800545ec` `FUN_ram_800545ec` · [C](../evidence/m016_fn_800545ec.c) · [L19-L46](../evidence/m016_fn_800545ec.asm#L19-L46) · [L47-L70](../evidence/m016_fn_800545ec.asm#L47-L70) · [L71-L100](../evidence/m016_fn_800545ec.asm#L71-L100) · [L101-L129](../evidence/m016_fn_800545ec.asm#L101-L129)

  Длины, допуск и выбор ключа. Прямой путь, RSUB.F и MOV.C формируют единицу для нуля и ноль для положительного счётчика. Повторный LD после вызова.
- `m016:0x800545ec` `FUN_ram_800545ec` · [C](../evidence/m016_fn_800545ec.c) · [L130-L152](../evidence/m016_fn_800545ec.asm#L130-L152) · [L153-L188](../evidence/m016_fn_800545ec.asm#L153-L188) · [L189-L215](../evidence/m016_fn_800545ec.asm#L189-L215)

  Пустое вторичное слово, снятие до замены, общая отметка и оба пути завершения.
- `m016:0x5bf8` `FUN_ram_00005bf8` · [C](../evidence/m016_fn_5bf8.c) · [L5-L11](../evidence/m016_fn_5bf8.asm#L5-L11)

  Инвертированный бит 30.
- `m016:0x5cdc` `FUN_ram_00005cdc` · [C](../evidence/m016_fn_5cdc.c) · [L5-L11](../evidence/m016_fn_5cdc.asm#L5-L11)

  Маска и индекс P.
- `m016:0x5ca4` `FUN_ram_00005ca4` · [C](../evidence/m016_fn_5ca4.c) · [L4-L10](../evidence/m016_fn_5ca4.asm#L4-L10)

  Объединение полей новой P.
- `m016:0x5d6c` `FUN_ram_00005d6c` · [C](../evidence/m016_fn_5d6c.c) · [L5-L10](../evidence/m016_fn_5d6c.asm#L5-L10)

  Младший индекс.
- `m016:0x5db8` `FUN_ram_00005db8` · [C](../evidence/m016_fn_5db8.c) · [L4-L11](../evidence/m016_fn_5db8.asm#L4-L11)

  Проверка 31 младшего бита S.
- `m016:0x5e14` `FUN_ram_00005e14` · [C](../evidence/m016_fn_5e14.c) · [L5-L11](../evidence/m016_fn_5e14.asm#L5-L11)

  Индекс S.
- `m016:0x5de4` `FUN_ram_00005de4` · [C](../evidence/m016_fn_5de4.c) · [L4-L9](../evidence/m016_fn_5de4.asm#L4-L9)

  Полная замена S.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](../evidence/m016_fn_93c0.c) · [L4-L12](../evidence/m016_fn_93c0.asm#L4-L12)

  Проверка бита по индексу. Прочитанные через read_memory восемь байтов m016:0x800220a0 дают единицу, сдвинутую на младшие три бита индекса.
- `m016:0x99f4` `FUN_ram_000099f4` · [C](../evidence/m016_fn_99f4.c) · [L8-L21](../evidence/m016_fn_99f4.asm#L8-L21) · [L33-L59](../evidence/m016_fn_99f4.asm#L33-L59)

  Аргумент группы проходит фильтр последнего значения и битового массива перед записью в список.
- `m016:0x76c4` `FUN_ram_000076c4` · [C](../evidence/m016_fn_76c4.c) · [L17-L27](../evidence/m016_fn_76c4.asm#L17-L27) · [L115-L133](../evidence/m016_fn_76c4.asm#L115-L133)

  При нуле в r0 быстрый возврат. При ненуле возможны обращения к состоянию и ожидание, продвижение дальше условно.
- `m016:0x94a4` `FUN_ram_000094a4` · [C](../evidence/m016_fn_94a4.c) · [L8-L26](../evidence/m016_fn_94a4.asm#L8-L26)

  Снятие бита после контроля.
- `m016:0x80054560` `FUN_ram_80054560` · [C](../evidence/m016_fn_80054560.c) · [L6-L24](../evidence/m016_fn_80054560.asm#L6-L24) · [L31-L39](../evidence/m016_fn_80054560.asm#L31-L39)

  Отдельный путь очистки, условный вызов очереди.
- `m016:0x800457a4` `FUN_ram_800457a4` · [C](../evidence/m016_fn_800457a4.c) · [L308-L310](../evidence/m016_fn_800457a4.asm#L308-L310) · [L362-L372](../evidence/m016_fn_800457a4.asm#L362-L372) · [L455-L478](../evidence/m016_fn_800457a4.asm#L455-L478)

  Потребление агрегата и два места вызова с первым аргументом 1.

</details>

[К списку операций](#операции)

### invalidate_range

**Разбиение диапазона и снятие буферных привязок** · `inferred`

**Условие** — Начало плюс длина должно быть не больше выбранного лимита, а глобальное начало меньше лимита. При нарушении обоих либо любого из этих условий допускает значение 3 байта режима. Длина ноль завершает обработку до обхода.

**Что меняется**

- Перед полным интервалом отделяется начальный фрагмент. Два обхода от начала до конца кольца временно раскрывают и заново формируют P. Между ними ровно по сохранённому количеству буферных ключей удаляются попавшие в полуоткрытый интервал.
- Целые ключи передаются m016:0x1ee20. При нулевом режиме вызывается ещё один обработчик. После хвостового фрагмента селектор становится нулевым.

```c
static u32 low_mask(u8 shift) {
  return state.low_bit_masks[shift];
}

static u16 next_slot(u16 slot) {
  return (i32) slot >= (i32) (state.buffer_capacity) - 1 ? 0 : (u16) (slot + 1u);
}

static void visit_ring(int rebuild) {
  u32 slot = state.buffer_read_index;
  while (slot != state.buffer_write_index) {
    u32 key = state.buffer_keys[slot];
    if (key != UINT32_MAX) {
      u32 entry_addr = state.forward_map_ptr + 4u * key;
      u32 entry = mem32[entry_addr];
      u32 tag = entry & 0x60000000u;
      u32 preserved_bit = entry & 0x80000000u;
      if (rebuild) {
        if (tag == 0x60000000u) {
          preserved_bit = 0;
        }
        u32 tail = tag == 0x40000000u ? (u16) entry : slot;
        mem32[entry_addr] = preserved_bit | 0x40000000u | (slot << 16) | tail;
      } else if ((tag == 0x40000000u) && ((u16) entry == slot)) {
        u32 tail_entry = state.indirect_positions[slot];
        u8 shift = state.position_bits;
        if ((tail_entry & 0x7fffffffu) == 0x7fffffffu) {
          mem32[entry_addr] = UINT32_MAX;
        } else {
          mem32[entry_addr] = ((u32) ((u16) (tail_entry >> shift)) << shift) | preserved_bit | (tail_entry & low_mask(shift));
        }
      }
    }
    slot = next_slot(slot);
  }
}

void invalidate_range(u32 mode, u32 start, u32 count, u32 use_alternate_limit) {
  u32 limit = state.range_limit;
  if ((state.range_flags & 2u) && use_alternate_limit) {
    limit = state.alternate_limit;
  }
  if (((start + count > limit) || (state.start_unit >= limit)) && (state.range_mode != 3)) {
    return;
  }
  if (!count) {
    return;
  }
  u32 units_per_key = state.units_per_key;
  u8 unit_offset = start & (units_per_key - 1u);
  if (unit_offset) {
    u32 leading_units = (u8) (units_per_key - unit_offset);
    if (leading_units > count) {
      leading_units = count;
    }
    count -= leading_units;
    handle_partial_range(mode, start, leading_units);
    start += leading_units;
  }
  u8 shift = state.unit_shift;
  u32 first = start >> shift;
  u32 end = first + (count >> shift);
  u16 slots_left = state.buffer_depth;
  u16 slot = state.buffer_read_index;
  visit_ring(0);
  for (; slots_left; --slots_left) {
    u32 entry_addr = &state.buffer_keys + 4u * slot;
    u32 slot_key = mem32[entry_addr];
    if ((slot_key >= first) && (slot_key < end)) {
      mem32[entry_addr] = UINT32_MAX;
    }
    slot = next_slot(slot);
  }

  visit_ring(1);
  handle_key_interval(first, end, mode);
  if (!mode) {
    handle_mode_zero(first, end);
  }
  shift = state.unit_shift;
  start += (count >> shift) << shift;
  count &= state.units_per_key - 1u;
  if (count) {
    handle_partial_range(mode, start, (u8) count);
  }
  state.channel_slot = 0;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `handle_partial_range` (в C `call_1ecf4`) | Обрабатывает край диапазона, который занимает лишь часть ключа. Получает режим, начало фрагмента и число единиц. | [ASM](../evidence/m016_fn_1ef34.asm#L48-L52) |
| `handle_key_interval` (в C `call_1ee20`) | Получает полуоткрытый интервал полных ключей после перестройки кольца и текущий режим. | [ASM](../evidence/m016_fn_1ef34.asm#L77-L80) |
| `handle_mode_zero` (в C `call_1ea9c`) | Получает тот же интервал только в режиме 0. Конкретный эффект в этом фрагменте неизвестен. | [ASM](../evidence/m016_fn_1ef34.asm#L81-L84) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `low_bit_masks` | `0x80022150` | 32 |
| `buffer_capacity` | `0x1000105c` | 16 |
| `buffer_read_index` | `0x10000ffa` | 16 |
| `buffer_write_index` | `0x10000ff8` | 16 |
| `buffer_keys` | `0x801fef1c` | 32 |
| `forward_map_ptr` | `0x10001088` | 32 |
| `indirect_positions` | `0x8020af1c` | 32 |
| `position_bits` | `0x10001085` | 8 |
| `range_limit` | `0x10000580` | 32 |
| `range_flags` | `0x10000fcb` | 8 |
| `alternate_limit` | `0x1000004c` | 32 |
| `start_unit` | `0x10000970` | 32 |
| `range_mode` | `0x10001201` | 8 |
| `units_per_key` | `0x100008e9` | 8 |
| `unit_shift` | `0x100008ea` | 8 |
| `buffer_depth` | `0x10000ffc` | 16 |
| `channel_slot` | `0x10000cfa` | 8 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Вход в m016:0x1ef34, режим r0, начало r1, длина r2, переключатель границы r3. Для согласованного разбиения предполагаются размер восемь и сдвиг три.
- **Состояние** — Карта, курсоры начала и конца m016 `0x10000ffa` и m016 `0x10000ff8`, число m016 `0x10000ffc` и ключи m016 `0x801fef1c`.

</details>

**Порядок** — Первый и последний обходы перечитывают конец после каждого шага. Средний использует число и начальный курсор, взятые до первого обхода. Удаление выполняется до обработки целых ключей. Для завершения обхода нужен достижимый конец.

**Разрядность** — Границы и суммы u32 с оборачиванием, остатки u8, индексы кольца u16. Проверка попадания unsigned. Ширина упаковки и сдвиги до 31. Первая адресная маска и последняя читаются отдельно.

**Пример**

- Вход — Начало 5, длина 14, режим 0, допуск выполнен. В кольце две записи с ключами 1 и 2 на слотах 4 и 5, конец 6. P[1] равно `0xc0040004`, S[4] равно `0x00030009`, P[2] равно `0x40050005`, S[5] равно `0x00060002`. Ширина 16. Внешние вызовы возвращаются без изменения геометрии. Размер 8, сдвиг 3, лимит кольца 8. Состояние кольца дано после возврата из обработчика начального фрагмента.
- Результат — Начальный фрагмент 5 длиной 3, целый интервал [1,2), хвост 16 длиной 3. Слот 4 получает все единицы. В момент передачи диапазона P[1] равно `0x80030009`, P[2] вновь равно `0x40050005`.
- Что различает этот пример — Закрытая верхняя граница удалила бы также ключ 2. Пропуск раскрытия оставил бы для снятия ссылки цепочку вместо прямого адреса.

**Кто использует результат** — m016:0x1ee20 вызывает снятие ссылок и только после него обработчик диапазона m016:0x1e794. Входы диапазона поступают в том числе из m016:0x1f0d4.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x1f0d4` `FUN_ram_0001f0d4` · [C](../evidence/m016_fn_1f0d4.c) · [L254-L285](../evidence/m016_fn_1f0d4.asm#L254-L285) · [L288-L310](../evidence/m016_fn_1f0d4.asm#L288-L310)

  Объединение смежных диапазонов и передача отдельных параметров обработчику.
- `m016:0x1ef34` `FUN_ram_0001ef34` · [C](../evidence/m016_fn_1ef34.c) · [L18-L34](../evidence/m016_fn_1ef34.asm#L18-L34) · [L35-L61](../evidence/m016_fn_1ef34.asm#L35-L61) · [L62-L84](../evidence/m016_fn_1ef34.asm#L62-L84) · [L85-L99](../evidence/m016_fn_1ef34.asm#L85-L99)

  Допуск с коротким замыканием, края, два обхода и удаление промежуточного диапазона.
- `m016:0x1de00` `FUN_ram_0001de00` · [C](../evidence/m016_fn_1de00.c) · [L11-L33](../evidence/m016_fn_1de00.asm#L11-L33) · [L34-L49](../evidence/m016_fn_1de00.asm#L34-L49)

  Перед обходом ключей прямая запись восстанавливается из S при совпадении младшего индекса.
- `m016:0x1deec` `FUN_ram_0001deec` · [C](../evidence/m016_fn_1deec.c) · [L8-L25](../evidence/m016_fn_1deec.asm#L8-L25) · [L26-L39](../evidence/m016_fn_1deec.asm#L26-L39)

  Повторная привязка всех оставшихся ключей.
- `m016:0x9d0c` `FUN_ram_00009d0c` · [C](../evidence/m016_fn_9d0c.c) · [L4-L14](../evidence/m016_fn_9d0c.asm#L4-L14)

  Сравнение с размером минус один, по signed GE сброс, иначе инкремент с extw.
- `m016:0x1ee20` `FUN_ram_0001ee20` · [C](../evidence/m016_fn_1ee20.c) · [L27-L46](../evidence/m016_fn_1ee20.asm#L27-L46)

  Передача отдельных ключей на снятие ссылок и затем всего обработанного диапазона.

</details>

[К списку операций](#операции)

### drop_reference

**Снятие учёта прямого адреса перед заменой диапазона** · `inferred`

**Условие** — При сброшенном бите 30 снимается прямая ссылка. При установленном бите 30 цель только отметка группы, кроме класса 11 при режиме ноль и всех единицах в младшем поле.

**Что меняется**

- Для прямой записи при совпадении первого индекса вызывается m016:0x19af0 до уменьшения. Вычитаются ссылка и применимые агрегаты. Результат ноль при снятом бите передаёт индекс и 1 в m016:0x18128.
- Если второй индекс совпал и не равен 65535, в обратном слове ставится бит 31, публикуется флаг, парное слово становится всеми единицами. Первичная запись здесь сохраняется. Её заменяет следующий обработчик сегмента.

```c
static u32 low_mask(u8 bit_count) {
  return state.low_bit_masks[bit_count];
}

static u32 marked(u32 base, u32 owner_id) {
  u8 bitmap_byte = mem8[base + (owner_id >> 3)];
  return bitmap_byte & state.bit_masks[owner_id & 7u];
}

void drop_reference(u32 key, u32 mode) {
  u32 entry = mem32[state.forward_map_ptr + 4u * key];
  if (entry & 0x40000000u) {
    if (((entry & 0x60000000u) != 0x40000000u) && !mode) {
      u32 mask = low_mask(state.position_bits);
      if ((entry & mask) == mask) {
        return;
      }
    }
    mark_group(key >> state.group_shift);
    return;
  }
  u8 bit_count = state.position_bits;
  u32 owner_id = (u16) ((entry & 0x3fffffffu) >> bit_count);
  u32 position = entry & low_mask(bit_count);
  if (state.source_id == owner_id) {
    notify_source_position(position);
  }
  u32 word_addr = &state.reference_count + 4u * owner_id;
  u32 remaining_refs = mem32[word_addr] - 1u;
  mem32[word_addr] = remaining_refs;
  if (marked(&state.reserve_marks, owner_id)) {
    state.reserve_amount--;
  }
  state.occupied_count--;
  if (owner_id < state.pool_boundary) {
    state.lower_pool_refs--;
  }
  if (!remaining_refs && !marked(&state.marked_ids, owner_id)) {
    queue_index(owner_id, 1);
  }
  u16 active = state.tracked_id;
  if ((active != 65535) && (active == owner_id)) {
    word_addr = state.tracked_reverse_ptr + 4u * position;
    mem32[word_addr] |= 0x80000000u;
    state.reverse_changed = 1;
    mem32[state.position_history_ptr + 4u * position] = UINT32_MAX;
  }
  u32 group = key >> state.group_shift;
  if (group != state.last_marked_group) {
    mark_group(group);
  }
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `notify_source_position` (в C `call_19af0`) | Получает прежнюю позицию, если удаляемая привязка относится к текущему источнику. Изменения внутри вызова не установлены. | [ASM](../evidence/m016_fn_1eb60.asm#L25-L28) |
| `queue_index` | При нулевом счётчике ссылок и снятой метке передаёт освободившийся ID в очередь с флагом 1. | [ASM](../evidence/m016_fn_1eb60.asm#L54-L61) |
| `mark_group` | Помечает группу ключа изменённой. При первой отметке добавляет её индекс в список своего раздела и увеличивает счётчики. | [ASM](../evidence/m016_fn_1eb60.asm#L76-L80) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `low_bit_masks` | `0x80022150` | 32 |
| `bit_masks` | `0x800220a0` | 8 |
| `forward_map_ptr` | `0x10001088` | 32 |
| `position_bits` | `0x10001085` | 8 |
| `group_shift` | `0x10000e06` | 8 |
| `source_id` | `0x10000d0c` | 16 |
| `reference_count` | `0x801cc440` | адрес |
| `reserve_marks` | `0x801ea840` | адрес |
| `reserve_amount` | `0x100007a4` | 32 |
| `occupied_count` | `0x100007a8` | 32 |
| `pool_boundary` | `0x10000038` | 16 |
| `lower_pool_refs` | `0x10000818` | 32 |
| `marked_ids` | `0x801b9800` | адрес |
| `tracked_id` | `0x10000cee` | 16 |
| `tracked_reverse_ptr` | `0x10001044` | 32 |
| `reverse_changed` | `0x10000e55` | 8 |
| `position_history_ptr` | `0x1000104c` | 32 |
| `last_marked_group` | `0x10000e00` | 32 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Ключ r0 и режим r1 при входе m016:0x1eb60. Внешний цикл пропускает слово из всех единиц при режиме ноль.
- **Состояние** — Общий счётчик ссылок, агрегаты, индекс m016 `0x10000d0c`, активный индекс m016 `0x10000cee`, карты по указателям m016 `0x10001044` и m016 `0x1000104c`.

</details>

**Порядок** — Один снимок P, одна загрузка сдвига для прямого адреса. Нулевая проверка по регистру после вычитания. Контроль последней группы снаружи m016:0x99f4 есть только на прямом пути.

**Разрядность** — Счётчики и отметки адресов u32 LE, индексы u16. Вычитание из нуля даёт все единицы и не достигает ветви нуля. Маска позиции по таблице m016:0x80022150 при сдвиге меньше 32.

**Пример**

- Вход — P[7] равно `0x80030009`, сдвиг 16, ссылки индекса 3 равны 1, бит занятости снят, бит класса установлен, граница 4, первый сравниваемый индекс 5, активный 3. Слово обратной карты по позиции 9 равно 7, обработчики возвращаются и сохраняют активный индекс. Сдвиг группы 9, последняя группа 0.
- Результат — Ссылки станут нулём, три агрегата уменьшатся по единице, вызов m016:0x18128 получает 3 и 1. Обратная запись станет `0x80000007`, флаг 1, парная запись все единицы. P[7] до замены диапазона сохранит прежнее значение.
- Что различает этот пример — Если сразу очистить P, вызывающий код увидит пустую запись раньше. Сравнение счётчика с нулём до вычитания не поставило бы 3 в очередь.

**Кто использует результат** — m016:0x1ee20 обрабатывает сегмент через m016:0x1e794 после отдельных снятий. Установка старшего бита блокирует перенос при выборе того же обратного массива в m016:0x800545ec.

**Ограничение** — Внутренний цикл m016:0x1ee20 оставлен за границей модели. До снятия ссылки возможен вызов m016:0x80024b50 по следующему слову карты после ld.ab. Между ключами бит 0 в m016 `0x10000624` или полуслово 8 в m016 `0x10000f74` могут ограничить замену уже обработанным префиксом с установкой байта m016 `0x801feed0`. Для интервала [1,3) при таком выходе после первого ключа заменяется лишь [1,2). Дальнейшая судьба остатка не проверена.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x1ee20` `FUN_ram_0001ee20` · [C](../evidence/m016_fn_1ee20.c) · [L27-L46](../evidence/m016_fn_1ee20.asm#L27-L46) · [L48-L57](../evidence/m016_fn_1ee20.asm#L48-L57)

  Внешний пропуск, вызов на ключе и разбиение на сегменты.
- `m016:0x1eb60` `FUN_ram_0001eb60` · [C](../evidence/m016_fn_1eb60.c) · [L11-L33](../evidence/m016_fn_1eb60.asm#L11-L33) · [L34-L61](../evidence/m016_fn_1eb60.asm#L34-L61) · [L62-L81](../evidence/m016_fn_1eb60.asm#L62-L81) · [L82-L93](../evidence/m016_fn_1eb60.asm#L82-L93)

  Маски, оба сравнения индекса, вычитания, старший бит и раздельные условия обновления групп.
- `m016:0x19af0` `FUN_ram_00019af0` · [C](../evidence/m016_fn_19af0.c) · [L13-L24](../evidence/m016_fn_19af0.asm#L13-L24) · [L39-L52](../evidence/m016_fn_19af0.asm#L39-L52)

  Переданная позиция управляет отдельным счётчиком.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](../evidence/m016_fn_93c0.c) · [L4-L12](../evidence/m016_fn_93c0.asm#L4-L12)

  Проверка бита по индексу. Прочитанные через read_memory восемь байтов m016:0x800220a0 дают единицу, сдвинутую на младшие три бита индекса.
- `m016:0x18128` `FUN_ram_00018128` · [C](../evidence/m016_fn_18128.c) · [L14-L38](../evidence/m016_fn_18128.asm#L14-L38) · [L55-L79](../evidence/m016_fn_18128.asm#L55-L79)

  Индекс используется для установки бита и записи в одну из двух очередей.
- `m016:0x99f4` `FUN_ram_000099f4` · [C](../evidence/m016_fn_99f4.c) · [L8-L21](../evidence/m016_fn_99f4.asm#L8-L21) · [L33-L59](../evidence/m016_fn_99f4.asm#L33-L59)

  Аргумент группы проходит фильтр последнего значения и битового массива перед записью в список.
- `m016:0x1e794` `FUN_ram_0001e794` · [C](../evidence/m016_fn_1e794.c) · [L14-L35](../evidence/m016_fn_1e794.asm#L14-L35) · [L94-L117](../evidence/m016_fn_1e794.asm#L94-L117)

  Следующее изменение самой таблицы.
- `m016:0x800545ec` `FUN_ram_800545ec` · [C](../evidence/m016_fn_800545ec.c) · [L60-L66](../evidence/m016_fn_800545ec.asm#L60-L66)

  Проверка старшего бита обратного ключа.

</details>

[К списку операций](#операции)

### replace_segment

**Заполнение сегмента карты после снятия ссылок** · `inferred`

**Условие** — Нулевое количество возвращает управление. Режим ноль выбирает все единицы и порог 128 байт. Ненулевой режим выбирает значение по маске и порог 1024 байта.

**Что меняется**

- Ниже порога выполняются записи u32 непосредственно в таблицу. На пороге и выше при режиме ноль выдаётся вызов заполнения. В другом режиме формируются 128 слов, затем пять вызовов передачи и сброс полуслова в 65535.

```c
static u32 low_mask(u8 bit_count) {
  return state.low_bit_masks[bit_count];
}

static u32 replacement(void) {
  u32 template_bits = ~low_mask(state.position_bits);
  return template_bits | state.replacement_bits;
}

void replace_segment(u32 key, u32 count, u32 mode) {
  u32 map_addr = state.forward_map_ptr + 4u * key;
  if (!count) {
    return;
  }
  u32 bytes = 4u * count;
  if (bytes < (mode ? 1024u : 128u)) {
    for (u32 word_index = 0; word_index < bytes >> 2; ++word_index) {
      mem32[map_addr + 4u * word_index] = mode ? replacement() : UINT32_MAX;
    }
  } else if (!mode) {
    request_fill(map_addr, bytes, UINT32_MAX, 1);
  } else {
    u32 template_addr = &state.fill_template;
    for (u32 word_index = 0; word_index < 128; ++word_index) {
      mem32[template_addr + 4u * word_index] = replacement();
    }

    request_transfer(0, template_addr, template_addr + 512, 512, 0, 1);
    request_transfer(0, template_addr, template_addr + 1024, 1024, 0, 1);
    request_transfer(0, template_addr, template_addr + 2048, 2048, 0, 1);
    request_transfer(0, template_addr, template_addr + 4096, 4096, 0, 1);
    request_transfer(1, template_addr, map_addr, bytes, 0, 1);
    state.template_marker = 65535;
  }
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `request_fill` (в C `call_10f10`) | Получает область карты, длину в байтах, шаблон из единиц и флаг. Завершение заполнения за границей вызова не показано. | [ASM](../evidence/m016_fn_1e794.asm#L113-L117) |
| `request_transfer` (в C `call_10a90`) | Сначала запрашивает удвоение участка с шаблоном, затем передачу нужного числа байтов в карту. Факт завершения по этим вызовам не виден. | [ASM](../evidence/m016_fn_1e794.asm#L84-L90) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `low_bit_masks` | `0x80022150` | 32 |
| `position_bits` | `0x10001085` | 8 |
| `replacement_bits` | `0x10000f64` | 16 |
| `forward_map_ptr` | `0x10001088` | 32 |
| `fill_template` | `0x40080000` | адрес |
| `template_marker` | `0x10000f6c` | 16 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Входы m016:0x1e794 это первый ключ, количество и режим. Размер в байтах равен четырёхкратному количеству по модулю 2^32.
- **Состояние** — Главная таблица, ширина позиции до 31, параметр m016 `0x10000f64`, область m016 `0x40080000` и полуслово m016 `0x10000f6c`.

</details>

**Порядок** — Для каждого шаблонного слова заново читаются сдвиг, маска и параметр. Прямые обращения к области подготовки выполняются .di. Последующие действия предполагают возврат внешних вызовов.

**Разрядность** — База, арифметика адресов и шаблон u32 LE. К инверсии маски добавляется OR с u16 без дополнительного усечения. Размер не расширяется до 64 бит.

**Пример**

- Вход — Ширина 16, параметр 7, количество 255, режим 1. Для второго запуска количество 256.
- Результат — Сначала 255 прямых записей `0xffff0007`. При 256 выполняются 128 записей в область подготовки и пять вызовов. Последний получает длину 1024. При режиме 0 уже 32 слова выбирают m016:0x10f10.
- Что различает этот пример — Общий порог для обоих режимов изменил бы путь для 255 слов.

**Кто использует результат** — m016:0x10f10 и m016:0x10a90 передают параметры через регистры блока m016 `0x50000200`. m016:0x9ac4 различает полные единицы и особое значение.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x1ee20` `FUN_ram_0001ee20` · [C](../evidence/m016_fn_1ee20.c) · [L38-L46](../evidence/m016_fn_1ee20.asm#L38-L46) · [L48-L57](../evidence/m016_fn_1ee20.asm#L48-L57)

  Вызов по завершённому или прерванному сегменту.
- `m016:0x1e794` `FUN_ram_0001e794` · [C](../evidence/m016_fn_1e794.c) · [L14-L39](../evidence/m016_fn_1e794.asm#L14-L39) · [L40-L59](../evidence/m016_fn_1e794.asm#L40-L59) · [L60-L93](../evidence/m016_fn_1e794.asm#L60-L93) · [L94-L118](../evidence/m016_fn_1e794.asm#L94-L118)

  Раздельные пороги, счётчики слов, все аргументы вызовов и финальная запись.
- `m016:0x10f10` `FUN_ram_00010f10` · [C](../evidence/m016_fn_10f10.c) · [L11-L24](../evidence/m016_fn_10f10.asm#L11-L24) · [L28-L50](../evidence/m016_fn_10f10.asm#L28-L50)

  Разделение шаблона на две половины, адрес и размер, запуск и опрос.
- `m016:0x10a90` `FUN_ram_00010a90` · [C](../evidence/m016_fn_10a90.c) · [L15-L35](../evidence/m016_fn_10a90.asm#L15-L35) · [L192-L212](../evidence/m016_fn_10a90.asm#L192-L212)

  Передача параметров и команда регистрам блока.
- `m016:0x9ac4` `FUN_ram_00009ac4` · [C](../evidence/m016_fn_9ac4.c) · [L18-L44](../evidence/m016_fn_9ac4.asm#L18-L44)

  Выбор класса по полученным словам.

</details>

[К списку операций](#операции)

### mark_group

**Разбиение карты на группы и удаление повторов** · `inferred`

**Условие** — При параметре меньше 32 выбираются 512 слов, иначе 2048. В динамическом пути равенство с последней группой сразу завершает вызов. Далее проверяются индекс раздела через m016:0x76c4 и соответствующий бит.

**Что меняется**

- Новый номер последней группы сохраняется до второго EXT07. Установленный бит оставляет длины и список без изменений.
- Иначе ставится бит, записывается u16 в конец списка, увеличиваются длина и общий счётчик, ставится флаг раздела. При обработке списка отсюда снимают последний элемент.

```c
static u32 highest_bit_index(u32 value) {
  u32 counter = 0;
  while ((value >>= 1) != 0) {
    ++counter;
  }

  return counter;
}

static u32 marked(u32 base, u32 id) {
  u8 value = mem8[base + (id >> 3)];
  return value & state.bit_masks[id & 7u];
}

void init_group_width(void) {
  state.keys_per_group = state.rows_per_group < 32 ? 512 : 2048;
  state.group_shift = highest_bit_index(state.keys_per_group);
}

void mark_group(u32 group) {
  if (group == state.last_marked_group) {
    return;
  }
  u32 bank = (u8) bank_aux_result(group, state.groups_per_bank);
  state.last_marked_group = group;
  u32 index = index_aux_result(group, state.groups_per_bank);
  check_condition(bank >= state.bank_count, 0x42, 3, bank, 0x20, 0xa0, 0);
  u32 bitmap_ptr = &state.dirty_bitmaps + 4u * bank;
  if (marked(mem32[bitmap_ptr], index)) {
    return;
  }
  u32 byte_addr = mem32[bitmap_ptr] + (index >> 3);
  u8 value = mem8[byte_addr];
  mem8[byte_addr] = value | state.bit_masks[index & 7u];
  u32 group_list = state.dirty_lists[bank];
  u32 counter = &state.dirty_count + 4u * bank;
  u32 offset = mem32[counter];
  mem16[group_list + 2u * offset] = index;
  mem32[counter]++;
  state.dirty_total++;
  state.dirty_banks[bank] = 1;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `bank_aux_result` (в C `ext_b2`) | Выдаёт из AUX номер раздела по группе и числу групп в разделе. Номер проверяется по верхней границе. | [ASM](../evidence/m016_fn_99f4.asm#L12-L16) |
| `index_aux_result` (в C `ext_b3`) | Выдаёт из AUX индекс группы внутри раздела для обращения к битовой карте и списку. | [ASM](../evidence/m016_fn_99f4.asm#L18-L21) |
| `check_condition` (в C `call_76c4`) | Получает условие проверки, код и контекст. Показанное продолжение выполняется при возврате из этой функции. Реакция на ошибку внутри неё неизвестна. | [ASM](../evidence/m016_fn_99f4.asm#L22-L32) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `bit_masks` | `0x800220a0` | 8 |
| `rows_per_group` | `0x10000557` | 8 |
| `keys_per_group` | `0x10000e04` | 16 |
| `group_shift` | `0x10000e06` | 8 |
| `last_marked_group` | `0x10000e00` | 32 |
| `groups_per_bank` | `0x10000dd0` | 16 |
| `bank_count` | `0x10000de0` | 8 |
| `dirty_bitmaps` | `0x10002248` | адрес |
| `dirty_lists` | `0x100021c8` | 32 |
| `dirty_count` | `0x10001b94` | адрес |
| `dirty_total` | `0x10000dcc` | 32 |
| `dirty_banks` | `0x10001c14` | 8 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Отдельный участок инициализации получает байт из m016 `0x10000557`. При изменении карты ключ сдвигается на m016 `0x10000e06`. На вход m016:0x99f4 поступает уже сдвинутый group.
- **Вход** — Результаты двух EXT07 задаёт аппаратная модель. Для второго результата возврат допустим только при значении ниже повторно прочитанного делителя.
- **Состояние** — Число слов карты в группе и сдвиг m016 `0x10000e04` и m016 `0x10000e06`. Длина массива групп раздела m016 `0x10000dd0`, число разделов m016 `0x10000de0`. Последняя группа m016 `0x10000e00`. Базы флагов и списков через m016 `0x10002248` и m016 `0x100021c8`.

</details>

**Порядок** — Повторные чтения делителя, указателя битов и длины списка разделены вызовами и записями. В показанном участке настройки вызов проверки с r0 равным нулю свёрнут по его быстрому возврату. Блокировки между проверкой и установкой бита не видно.

**Разрядность** — Первый аппаратный результат сужается до u8. Второй до u16 при сохранении. Номера групп, длины и общий счётчик u32 LE. Бит проверяется и меняется байтом через таблицу m016:0x800220a0.

**Пример**

- Вход — Параметр 31, ключ 33793, последнее значение все единицы, длина раздела 64, два раздела. На группе 66 заданные ответы AUX равны 1 и 2. Бит 2 раздела 1 снят, длина списка 3, общий счётчик 7.
- Результат — Размер группы 512, сдвиг 9, номер 66. При указанных ответах индекс раздела 1 проходит проверку и локальный номер 2 пишется в элемент 3, длина 4, всего 8. Второй вызов с 66 не читает бит. При параметре 32 сдвиг стал бы 11.
- Что различает этот пример — Проверка только битовой карты прочитала бы её и на втором вызове, даже если между вызовами бит был снят при неизменном последнем номере.

**Кто использует результат** — m016:0x1d8d4 проверяет байт изменённого раздела, вызывает m016:0x1cd50 и в конце сбрасывает последний номер в полные единицы. В m016:0x1cd50 элемент берётся с конца.

**Ограничение** — Частное и остаток согласуются с восстановлением номера по умножению и сложению. Реализация EXT07 не видна в образе. Нет вывода о вместимости аппаратного кэша.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x8002e48c` `FUN_ram_8002e48c` · [C](../evidence/m016_fn_8002e48c.c) · [L86-L87](../evidence/m016_fn_8002e48c.asm#L86-L87) · [L124-L125](../evidence/m016_fn_8002e48c.asm#L124-L125) · [L495-L514](../evidence/m016_fn_8002e48c.asm#L495-L514) · [L536-L543](../evidence/m016_fn_8002e48c.asm#L536-L543)

  Источники байта и нулевого r13, ветвь на 32, публикация размера и сдвига, применение сдвига.
- `m016:0xe454` `FUN_ram_0000e454` · [C](../evidence/m016_fn_e454.c) · [L4-L14](../evidence/m016_fn_e454.asm#L4-L14)

  Первый логический сдвиг до цикла, подсчёт оставшихся сдвигов. Ноль и единица дают ноль.
- `m016:0x80045128` `FUN_ram_80045128` · [C](../evidence/m016_fn_80045128.c) · [L313-L316](../evidence/m016_fn_80045128.asm#L313-L316)

  Передаётся сдвинутый ключ.
- `m016:0x99f4` `FUN_ram_000099f4` · [C](../evidence/m016_fn_99f4.c) · [L8-L21](../evidence/m016_fn_99f4.asm#L8-L21) · [L22-L41](../evidence/m016_fn_99f4.asm#L22-L41) · [L42-L60](../evidence/m016_fn_99f4.asm#L42-L60)

  Последняя группа, два аппаратных результата, бит, запись номера и увеличение счётчиков.
- `m016:0x62c0` `FUN_ram_000062c0` · [C](../evidence/m016_fn_62c0.c) · [L4-L9](../evidence/m016_fn_62c0.asm#L4-L9)

  EXT07 с r0 и r1, результат из AUX `0xb2`.
- `m016:0x62dc` `FUN_ram_000062dc` · [C](../evidence/m016_fn_62dc.c) · [L4-L10](../evidence/m016_fn_62dc.asm#L4-L10)

  EXT07 с r0 и r1, возвращается AUX `0xb3`. При результате не меньше r1 переход на саму проверку без повторного LR.
- `m016:0x76c4` `FUN_ram_000076c4` · [C](../evidence/m016_fn_76c4.c) · [L17-L27](../evidence/m016_fn_76c4.asm#L17-L27) · [L115-L133](../evidence/m016_fn_76c4.asm#L115-L133)

  При нуле в r0 быстрый возврат. При ненуле возможны обращения к состоянию и ожидание, продвижение дальше условно.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](../evidence/m016_fn_93c0.c) · [L4-L12](../evidence/m016_fn_93c0.asm#L4-L12)

  Проверка бита по индексу. Прочитанные через read_memory восемь байтов m016:0x800220a0 дают единицу, сдвинутую на младшие три бита индекса.
- `m016:0x93ec` `FUN_ram_000093ec` · [C](../evidence/m016_fn_93ec.c) · [L4-L10](../evidence/m016_fn_93ec.asm#L4-L10)

  Повторное чтение и OR через маску.
- `m016:0x1d8d4` `FUN_ram_0001d8d4` · [C](../evidence/m016_fn_1d8d4.c) · [L25-L26](../evidence/m016_fn_1d8d4.asm#L25-L26) · [L85-L103](../evidence/m016_fn_1d8d4.asm#L85-L103) · [L134-L153](../evidence/m016_fn_1d8d4.asm#L134-L153) · [L322-L327](../evidence/m016_fn_1d8d4.asm#L322-L327)

  Чтение флага раздела и условный сброс по длине, сброс номера в конце.
- `m016:0x1cd50` `FUN_ram_0001cd50` · [C](../evidence/m016_fn_1cd50.c) · [L48-L72](../evidence/m016_fn_1cd50.asm#L48-L72)

  Чтение последнего элемента и вычитание из тех же счётчиков.

</details>

[К списку операций](#операции)

### stage_group

**Снятие группы с конца и подготовка передачи** · `inferred`

**Условие** — При нулевой длине выхода к передаче нет. Иначе выбирается последний элемент. Все единицы в прежнем слове каталога дополнительно увеличивают число занятых записей раздела.

**Что меняется**

- Снятие бита и уменьшение обоих счётчиков предшествуют обновлению каталога. Локальный номер сохраняется в массив пакета.
- По восстановленному номеру выбирается участок главной таблицы и формируются параметры m016:0x10a90. На режиме 2 при ненулевой длине до предела одного участка видна выдача регистрам m016 `0x50000200`. Счётчик пакета и serial увеличиваются после возврата.

```c
static u32 highest_bit_index(u32 value) {
  u32 count_value = 0;
  while ((value >>= 1) != 0) {
    ++count_value;
  }

  return count_value;
}

typedef struct  {
  u32 serial;
  u32 step_log;
  u32 total;
  u8 next_slot;
} Batch;
void start_batch(u32 bank, Batch *batch) {
  batch->step_log = highest_bit_index((u8) ((state.keys_per_group * 4u) >> 9));
  batch->serial = state.bank_cursor[bank];
  batch->serial <<= state.serial_shift;
  batch->total = 0;
  batch->next_slot = 0;
}

int stage_group(u32 bank, u32 group_ids, Batch *batch) {
  u32 count_addr = &state.dirty_count + 4u * bank;
  u32 count_value = mem32[count_addr];
  if (!count_value) {
    return 0;
  }
  u32 list = state.dirty_lists[bank];
  u32 group_index = mem16[list - 2u + 2u * count_value];
  clear_mark(state.dirty_bitmaps[bank], group_index);
  mem32[count_addr]--;
  state.dirty_total--;
  u32 catalog_addr = state.group_catalog[bank] + 4u * group_index;
  if (mem32[catalog_addr] == UINT32_MAX) {
    state.used_groups[bank]++;
  }
  mem32[catalog_addr] = batch->serial;
  u32 key_limit = state.scale_capacity;
  u32 outside_map = (group_index != 65535) && (key_limit < group_index << state.group_shift);
  check_condition(outside_map, 0x38, 4, group_index >> 16, (u16) group_index, key_limit >> 16, (u16) key_limit);
  mem16[group_ids + 2u * batch->next_slot] = group_index;
  u32 group = bank * state.groups_per_bank + group_index;
  u32 first = group << state.group_shift;
  u32 table = state.forward_map_ptr + 4u * first;
  u32 window_offset = (u32) batch->next_slot << batch->step_log;
  window_offset += state.window_base;
  u32 bytes = 4u * state.keys_per_group;
  request_transfer(2, table, 0x40000000u + (window_offset << 9), bytes, 1, 0);
  batch->total++;
  batch->next_slot++;
  batch->serial++;
  return 1;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `clear_mark` (в C `call_94a4`) | Проверяет бит в указанной карте и снимает метку переданного индекса. | [ASM](../evidence/m016_fn_1cd50.asm#L61-L65) |
| `check_condition` (в C `call_76c4`) | Получает условие проверки, код и контекст. Показанное продолжение выполняется при возврате из этой функции. Реакция на ошибку внутри неё неизвестна. | [ASM](../evidence/m016_fn_1cd50.asm#L94-L101) |
| `request_transfer` (в C `call_10a90`) | Получает режим 2, участок карты, адрес окна и размер группы. Дальше код увеличивает счётчики партии без проверки завершения передачи. | [ASM](../evidence/m016_fn_1cd50.asm#L114-L121) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `keys_per_group` | `0x10000e04` | 16 |
| `bank_cursor` | `0x100006d4` | 16 |
| `serial_shift` | `0x10000dda` | 8 |
| `dirty_count` | `0x10001b94` | адрес |
| `dirty_lists` | `0x100021c8` | 32 |
| `dirty_bitmaps` | `0x10002248` | 32 |
| `dirty_total` | `0x10000dcc` | 32 |
| `group_catalog` | `0x100022c8` | 32 |
| `used_groups` | `0x10001b0c` | 16 |
| `scale_capacity` | `0x1000084c` | 32 |
| `group_shift` | `0x10000e06` | 8 |
| `groups_per_bank` | `0x10000dd0` | 16 |
| `forward_map_ptr` | `0x10001088` | 32 |
| `window_base` | `0x10000930` | 16 |

</details>

**Имена из описания в псевдокоде** — `buf` → `group_ids`, `j` → `next_slot`

<details><summary>Входные данные и состояние</summary>

- **Вход** — Вход bank из r0, buf адрес локальных номеров от fp минус 64, j индекс внутри пакета r20. Начальный serial из полуслова раздела, далее r23. Функция C моделирует один проход от m016:0x1ce02 до m016:0x1cf20.
- **Состояние** — Число изменений раздела m016 `0x10001b94`, общее число m016 `0x10000dcc`, указатели списков m016 `0x100021c8`, битов m016 `0x10002248` и каталога позиций m016 `0x100022c8`. Размер и сдвиг группы берутся из разных полей.

</details>

**Порядок** — Номер берётся по исходной длине, сама длина перед вычитанием читается заново после m016:0x94a4. Адрес вычисляется после проверки номера из заново прочитанных полей. При r5 равном нулю m016:0x10a90 пропускает заключительное ожидание статуса 4.

**Разрядность** — Номер u16 LE, j u8, длины и serial u32. Вычисления адресов u32. step_log это номер старшего бита у младшего байта от размера группы в единицах по 512 байт. Сдвиги до 31.

**Пример**

- Вход — Раздел 1, список [2,5], оба бита стоят, длина раздела 64, размер 512 слов, сдвиг 9, j равен 1, step_log равен 2, serial 17. Начальный индекс окна 10, каталог для 5 содержит все единицы. Контрольные вызовы возвращаются, граница ключей больше 2560. Начальный общий счётчик 2.
- Результат — Снимается 5, длина списка и общий счётчик становятся равны 1, бит 5 снимается. Каталог для 5 получает 17, счётчик занятых увеличивается. Адрес таблицы равен базе плюс 141312, адрес окна m016 `0x40000000` плюс `0x1c00`, размер 2048. После возврата j равен 2 и serial 18.
- Что различает этот пример — FIFO сначала взял бы 2. Задержка учёта до подтверждения аппаратного статуса оставила бы два элемента на момент команды.

**Кто использует результат** — m016:0x1cd50 при достижении требуемого числа передаёт номера в m016:0x1cc08 и аргументы в m016:0xf160. m016:0x1d8d4 проверяет оставшуюся длину.

**Ограничение** — Отметки меняются раньше аппаратного подтверждения. Эти изменения не доказывают завершение программирования NAND или сохранность при отключении питания.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x1d8d4` `FUN_ram_0001d8d4` · [C](../evidence/m016_fn_1d8d4.c) · [L90-L103](../evidence/m016_fn_1d8d4.asm#L90-L103) · [L119-L134](../evidence/m016_fn_1d8d4.asm#L119-L134) · [L144-L153](../evidence/m016_fn_1d8d4.asm#L144-L153)

  Переход из обхода изменённых разделов, повторная проверка длины.
- `m016:0x1cd50` `FUN_ram_0001cd50` · [C](../evidence/m016_fn_1cd50.c) · [L19-L37](../evidence/m016_fn_1cd50.asm#L19-L37) · [L42-L60](../evidence/m016_fn_1cd50.asm#L42-L60) · [L61-L85](../evidence/m016_fn_1cd50.asm#L61-L85) · [L86-L103](../evidence/m016_fn_1cd50.asm#L86-L103) · [L104-L125](../evidence/m016_fn_1cd50.asm#L104-L125)

  Начальные значения, снятие с конца, обновление каталога и аргументы операции.
- `m016:0x1cd50` `FUN_ram_0001cd50` · [C](../evidence/m016_fn_1cd50.c) · [L126-L153](../evidence/m016_fn_1cd50.asm#L126-L153) · [L154-L172](../evidence/m016_fn_1cd50.asm#L154-L172)

  Доведение пакета до размера, заполнение недостающих номеров всеми единицами и передача дальше.
- `m016:0xe454` `FUN_ram_0000e454` · [C](../evidence/m016_fn_e454.c) · [L4-L14](../evidence/m016_fn_e454.asm#L4-L14)

  Первый логический сдвиг до цикла, подсчёт оставшихся сдвигов. Ноль и единица дают ноль.
- `m016:0x76c4` `FUN_ram_000076c4` · [C](../evidence/m016_fn_76c4.c) · [L17-L27](../evidence/m016_fn_76c4.asm#L17-L27) · [L115-L133](../evidence/m016_fn_76c4.asm#L115-L133)

  При нуле в r0 быстрый возврат. При ненуле возможны обращения к состоянию и ожидание, продвижение дальше условно.
- `m016:0x94a4` `FUN_ram_000094a4` · [C](../evidence/m016_fn_94a4.c) · [L8-L26](../evidence/m016_fn_94a4.asm#L8-L26)

  Очистка бита байтом по инверсной таблице m016:0x80022148.
- `m016:0x10a90` `FUN_ram_00010a90` · [C](../evidence/m016_fn_10a90.c) · [L15-L43](../evidence/m016_fn_10a90.asm#L15-L43) · [L99-L107](../evidence/m016_fn_10a90.asm#L99-L107) · [L192-L212](../evidence/m016_fn_10a90.asm#L192-L212)

  Пара адресов, длина, переход по индексу режима, команда и условие заключительного ожидания.
- `m016:0x1cc08` `FUN_ram_0001cc08` · [C](../evidence/m016_fn_1cc08.c) · [L13-L18](../evidence/m016_fn_1cc08.asm#L13-L18) · [L46-L68](../evidence/m016_fn_1cc08.asm#L46-L68)

  Чтение локальных номеров и передача раздельными байтами.

</details>

[К списку операций](#операции)

### issue_group_tags

**Выдача номеров групп по байтам** · `inferred`

**Условие** — Предыдущая проверка ожидает байт по смещению `0xee` ниже 2. При нулевом количестве строк выдача номеров не выполняется, но селектор меняется.

**Что меняется**

- Байт переключателя поступает по заново загруженной базе. В каждую строку по первоначальной базе пишутся код, раздел и младший со старшим байты каждого номера. Затем переключается бит 0 выбранного элемента.

```c
void issue_group_tags(u32 first, u8 code, u8 bank, u32 group_ids) {
  u32 tag_addr = first + 0x142u;
  u8 selector = state.tag_selector;
  u8 phase = state.tag_phase[selector];
  u32 header_addr = state.header_ptr;
  mem8[header_addr + 0x124u] = phase;
  u8 tag_index = 0;
  for (u8 row = 0; row < state.tag_rows; ++row) {
    mem8[tag_addr] = code;
    mem8[tag_addr + 1] = bank;
    for (u8 col = 0; col < state.tags_per_row; ++col) {
      u32 group_addr = group_ids + 2u * tag_index;
      mem8[tag_addr + 2u * col + 2u] = mem16[group_addr];
      mem8[tag_addr + 2u * col + 3u] = mem16[group_addr] >> 8;
      ++tag_index;
    }

    tag_addr += 28u;
  }

  selector = state.tag_selector;
  state.tag_phase[selector] ^= 1u;
}
```

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `tag_selector` | `0x10000577` | 8 |
| `tag_phase` | `0x10001854` | 8 |
| `header_ptr` | `0x10000540` | 32 |
| `tag_rows` | `0x10000636` | 8 |
| `tags_per_row` | `0x10000ddb` | 8 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Участок с m016:0x1cc90 после готовности и контроля. first это начальная база, считанная из m016 `0x10000540` перед ожиданием. В r0 ранее передан код 100, r1 раздел, r2 массив номеров пакета.
- **Состояние** — Число строк m016 `0x10000636`, элементов строки m016 `0x10000ddb`. Текущий селектор m016 `0x10000577` и массив от m016 `0x10001854`. Область .di от first плюс `0x142`.

</details>

**Порядок** — Общий индекс входного массива не сбрасывается между строками. Повторно читаются ограничения после каждого шага и селектор перед переключением. Возможна разорванная пара байтов при изменении массива.

**Разрядность** — Шаг строки 28 байт. Номер u16 LE читается дважды для двух байтовых stores. Все три индекса циклов u8. Внешняя область и адресная арифметика u32.

**Пример**

- Вход — Две строки по одному номеру, код 100, раздел 3, номера `0x1234` и `0xffff`, исходное значение переключателя 0.
- Результат — Строки содержат сначала байты 100, 3, 52, 18, затем на расстоянии 28 байт 100, 3, 255, 255. Переключатель становится 1.
- Что различает этот пример — При сбросе индекса источника обе строки содержали бы первый номер. Одна публикация u16 имела бы иную наблюдаемую последовательность.

**Кто использует результат** — Конкретный аппаратный выход — байтовые .di по выбранной базе. После возврата m016:0x1cd50 вызывает m016:0xf160 с сохранённым индексом раздела, позицией окна и аргументами 1, 0.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x1cd50` `FUN_ram_0001cd50` · [C](../evidence/m016_fn_1cd50.c) · [L147-L167](../evidence/m016_fn_1cd50.asm#L147-L167)

  При необходимости дополняются номера, в r0 код `0x64`, r1 номер раздела, r2 массив, затем следующий вызов.
- `m016:0x1cc08` `FUN_ram_0001cc08` · [C](../evidence/m016_fn_1cc08.c) · [L13-L23](../evidence/m016_fn_1cc08.asm#L13-L23) · [L32-L50](../evidence/m016_fn_1cc08.asm#L32-L50) · [L51-L72](../evidence/m016_fn_1cc08.asm#L51-L72) · [L73-L78](../evidence/m016_fn_1cc08.asm#L73-L78)

  Исходная и повторная загрузки базы, передача кода и номера раздела, два чтения полуслова, два байтовых stores, смена младшего бита.

</details>

[К списку операций](#операции)

### restore_group

**Отбор записи при восстановлении группы карты** · `inferred`

**Условие** — Номер 65535 всегда пропускается. Для нулевого режима допускается только точное совпадение serial с каталогом. При ненулевом режиме допускается только пустой элемент каталога.

**Что меняется**

- Во втором режиме успешная проверка записывает serial в каталог и увеличивает счётчик раздела. В обоих случаях допущенное слово вызывает m016:0x800375fc с окном, целевым участком карты и длиной. Затем уменьшается общий остаток.
- Независимо от допуска продвигаются окно, serial и номер столбца. Дальнейший переход при исчерпании строки вне среза.

```c
typedef struct  {
  u32 serial;
  u16 window;
  u8 col;
} Scan;
int restore_group(u32 header, u32 bank, u8 stride, Scan *scan) {
  u32 tag_addr = header + 2u * scan->col;
  u32 group_index = (u32) (mem8[tag_addr + 3]) << 8;
  group_index |= mem8[tag_addr + 2];
  int restore_this_group = 0;
  if (group_index != 65535) {
    u32 shift = state.group_shift;
    u32 start = group_index << shift;
    u32 limit = state.scale_capacity;
    check_condition(start > limit, 0x35, 3, group_index >> 16, (u16) group_index, shift, 0);
    u8 mode = state.restore_mode;
    u32 catalog_addr = state.group_catalog[bank] + 4u * group_index;
    u32 recorded_serial = mem32[catalog_addr];
    if (!mode) {
      restore_this_group = recorded_serial == scan->serial;
    } else if (recorded_serial == UINT32_MAX) {
      mem32[catalog_addr] = scan->serial;
      state.used_groups[bank]++;
      restore_this_group = 1;
    }
  }
  if (restore_this_group) {
    u32 group = bank * state.groups_per_bank + group_index;
    u32 first = group << state.group_shift;
    u32 map_addr = state.forward_map_ptr + 4u * first;
    u32 bytes = 4u * state.keys_per_group;
    request_group_restore(1, 0x40000000u + ((u32) scan->window << 9), map_addr, bytes, 0, 0);
    state.remaining_groups--;
  }
  scan->window += stride;
  scan->serial++;
  scan->col++;
  return restore_this_group;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `check_condition` (в C `call_76c4`) | Получает условие проверки, код и контекст. Показанное продолжение выполняется при возврате из этой функции. Реакция на ошибку внутри неё неизвестна. | [ASM](../evidence/m016_fn_80037838.asm#L141-L150) |
| `request_group_restore` (в C `call_800375fc`) | Для принятой записи запрашивает перенос группы из окна в прямую карту. Наблюдается выдача параметров, завершение передачи неизвестно. | [ASM](../evidence/m016_fn_80037838.asm#L178-L184) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `group_shift` | `0x10000e06` | 8 |
| `scale_capacity` | `0x1000084c` | 32 |
| `restore_mode` | `0x100007b0` | 8 |
| `group_catalog` | `0x100022c8` | 32 |
| `used_groups` | `0x10001b0c` | 16 |
| `groups_per_bank` | `0x10000dd0` | 16 |
| `forward_map_ptr` | `0x10001088` | 32 |
| `keys_per_group` | `0x10000e04` | 16 |
| `remaining_groups` | `0x100007ac` | 16 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Участок с m016:0x80037a68. header это r23, адрес начала текущей строки, col это r20, bank это r19, serial это r15, window это r16. До цикла у верхнего заголовка проверены класс, раздел и подтип 4.
- **Состояние** — Каталог номеров m016 `0x100022c8`, режим m016 `0x100007b0`. База карты через m016 `0x10001088`. Строка из памяти от m016 `0x10001c54`. Число оставшихся m016 `0x100007ac`.

</details>

**Порядок** — Заполнение пустого элемента предшествует передаче. Ожидание ненулевого состояния блока m016 `0x50001300` предшествует команде. Нулевой последний аргумент пропускает оба ожидания после запуска. Возврат C сообщает решение симулятору.

**Разрядность** — Номер собирается из двух байтов LE, сначала загружается старший. Сравнение границы unsigned 32. Каталог u32, счётчик и окно u16, столбец u8. Параметр stride равен младшему байту размера группы в единицах по 512 байт.

**Пример**

- Вход — Раздел 1, локальный номер 5, длина раздела 64, размер 512 слов, сдвиг 9, serial 17, окно 14, stride 4, пустая запись каталога, контроль возвращается.
- Результат — При режиме 1 записывается 17, увеличивается счётчик, выдаются адрес окна m016 `0x40000000` плюс `0x1c00`, база таблицы плюс 141312 и размер 2048. Окно становится 18, serial 18. При повторе исходного serial в том же режиме второй передачи нет. В режиме 0 теперь совпадение 17 допускает передачу.
- Что различает этот пример — Безусловная замена при ненулевом режиме приняла бы и вторую запись. Сравнение только номера группы потеряло бы проверку serial.

**Кто использует результат** — m016:0x800375fc пишет адрес окна, адрес карты, размер и байтовую команду 2. Декодер m016:0x9ac4 обращается к той же основной таблице.

**Ограничение** — Источник содержимого окна до этой точки и гарантии порядка обхода заголовков неизвестны. Приём первого пустого элемента не доказывает выбор самой свежей версии после сбоя.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x80037838` `FUN_ram_80037838` · [C](../evidence/m016_fn_80037838.c) · [L19-L29](../evidence/m016_fn_80037838.asm#L19-L29) · [L57-L81](../evidence/m016_fn_80037838.asm#L57-L81) · [L113-L138](../evidence/m016_fn_80037838.asm#L113-L138) · [L139-L168](../evidence/m016_fn_80037838.asm#L139-L168) · [L169-L197](../evidence/m016_fn_80037838.asm#L169-L197)

  Входы и строка, проверка верхнего заголовка, сборка номера, выбор одной из двух политик, публикация в каталоге и аргументы передачи.
- `m016:0x800375fc` `FUN_ram_800375fc` · [C](../evidence/m016_fn_800375fc.c) · [L13-L27](../evidence/m016_fn_800375fc.asm#L13-L27) · [L33-L38](../evidence/m016_fn_800375fc.asm#L33-L38) · [L47-L67](../evidence/m016_fn_800375fc.asm#L47-L67)

  Режим 1, параметры и команда блоку, два условных ожидания.
- `m016:0x76c4` `FUN_ram_000076c4` · [C](../evidence/m016_fn_76c4.c) · [L17-L27](../evidence/m016_fn_76c4.asm#L17-L27) · [L115-L133](../evidence/m016_fn_76c4.asm#L115-L133)

  При нуле в r0 быстрый возврат. При ненуле возможны обращения к состоянию и ожидание, продвижение дальше условно.
- `m016:0x9ac4` `FUN_ram_00009ac4` · [C](../evidence/m016_fn_9ac4.c) · [L7-L18](../evidence/m016_fn_9ac4.asm#L7-L18)

  Потребление слов карты через ту же базу.

</details>

[К списку операций](#операции)

### prepare_bank

**Порог смены позиции раздела перед выгрузкой** · `inferred`

**Условие** — Если оба байтовых признака раздела нулевые, обработка не требуется. Иначе при длине списка не ниже оставшегося числа позиций, пересчитанного в группы, запускается дополнительный путь.

**Что меняется**

- Вызывает m016:0x1d808 с индексом и текущей позицией, затем позиция получает заново прочитанный предел. При снятом бите 6 вызываются m016:0x1d050 и m016:0x1d758.
- На общем пути после проверки индекса вызывается m016:0x1cd50. Только при снятом бите 6 и нулевой длине после вызова сбрасывается первый признак. Возврат C обозначает остановку обхода разделов по биту 6.

```c
int prepare_bank(u8 bank, u8 *secondary_flag) {
  u32 dirty_addr = &state.dirty_banks + bank;
  if (!(mem8[dirty_addr])) {
    *secondary_flag = state.secondary_flags[bank];
    if (!(*secondary_flag)) {
      return 0;
    }
  }
  u32 count_addr = &state.dirty_count + 4u * bank;
  u32 bank_id_addr = &state.bank_id + 2u * bank;
  u32 cursor_addr = &state.bank_cursor + 2u * bank;
  u16 row_cursor = mem16[cursor_addr];
  i32 left = state.bank_row_limit;
  left -= state.reserved_rows;
  u32 free_rows = row_cursor < left ? (u16) (left - row_cursor) : 0;
  u32 capacity = free_rows << state.serial_shift;
  if (mem32[count_addr] >= capacity) {
    notify_bank_limit(mem16[bank_id_addr], row_cursor, 1);
    mem16[cursor_addr] = state.bank_row_limit;
    if (state.global_work_flags & 64u) {
      return 1;
    }
    handle_full_bank(bank);
    requeue_bank(bank);
  }
  u16 id = mem16[bank_id_addr];
  check_condition(id == 65535, 0x39, 3, bank, id, 0xa0, 0);
  process_bank(bank);
  if (state.global_work_flags & 64u) {
    return 1;
  }
  u32 pending_groups = mem32[count_addr];
  *secondary_flag = state.secondary_flags[bank];
  if (!pending_groups) {
    mem8[dirty_addr] = 0;
  }
  return 0;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `notify_bank_limit` (в C `call_1d808`) | При нехватке места получает текущий ID, позицию и 1 перед установкой курсора на границу раздела. | [ASM](../evidence/m016_fn_1d8d4.asm#L123-L125) |
| `handle_full_bank` (в C `call_1d050`) | Получает переполненный раздел после проверки флага остановки и до повторного наполнения списка. Итог вызова отдельно не проверяется. | [ASM](../evidence/m016_fn_1d8d4.asm#L130-L131) |
| `requeue_bank` | Обходит занятые позиции каталога раздела и добавляет ещё не отмеченные группы в список на выгрузку. | [ASM](../evidence/m016_fn_1d8d4.asm#L132-L133) |
| `check_condition` (в C `call_76c4`) | Получает условие проверки, код и контекст. Показанное продолжение выполняется при возврате из этой функции. Реакция на ошибку внутри неё неизвестна. | [ASM](../evidence/m016_fn_1d8d4.asm#L134-L143) |
| `process_bank` (в C `call_1cd50`) | Принимает номер подготовленного раздела. После возврата заново проверяются флаг остановки и число ожидающих групп. | [ASM](../evidence/m016_fn_1d8d4.asm#L144-L145) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `dirty_banks` | `0x10001c14` | адрес |
| `secondary_flags` | `0x10001c34` | 8 |
| `dirty_count` | `0x10001b94` | адрес |
| `bank_id` | `0x10000690` | адрес |
| `bank_cursor` | `0x100006d4` | адрес |
| `bank_row_limit` | `0x10000964` | 16 |
| `reserved_rows` | `0x10000df5` | 8 |
| `serial_shift` | `0x10000dda` | 8 |
| `global_work_flags` | `0x10000e9a` | 8 |

</details>

**Имена из описания в псевдокоде** — `second` → `secondary_flag`

<details><summary>Входные данные и состояние</summary>

- **Вход** — bank это байтовый индекс внутри цикла m016:0x1d8d4, меньше числа разделов. Показан путь от выбора признаков раздела до решения снимать признак изменения.
- **Вход** — second указывает на локальную переменную симулятора, не пересекающуюся с памятью контроллера. При выходе по биту 6 её значение не используется.
- **Состояние** — Число изменений от m016 `0x10001b94`. Текущий индекс и позиция у m016 `0x10000690` и m016 `0x100006d4`. Предел m016 `0x10000964`, резерв m016 `0x10000df5`, сдвиг m016 `0x10000dda`.

</details>

**Порядок** — Второй признак загружается условно при входе и повторно после обработки перед сбросом первого. Проверка допустимости индекса выполняется по свежему полуслову. Дальнейшая обработка второго признака вне среза.

**Разрядность** — Решение об остатке использует signed 32 для разности u16 и u8. Сдвиг меньше 32 производится над нулём или положительным числом из u16, сравнение длины u32 unsigned.

**Пример**

- Вход — Первый признак 1, позиция 5, предел 10, резерв 3, сдвиг 2, длина списка 8, бит остановки снят. Вызовы возвращаются без установки бита, выгрузка оставляет нулевую длину.
- Результат — Осталось две позиции или восемь групп. Точное равенство ведёт к m016:0x1d808, затем m016:0x1d050 и m016:0x1d758, далее к m016:0x1cd50. Первый признак сбрасывается. При длине 7 сразу выполняется общий путь.
- Что различает этот пример — Строгое превышение отложило бы смену при длине 8. Без насыщения при резерве больше предела получился бы большой беззнаковый остаток.

**Кто использует результат** — m016:0x1d050 публикует новый индекс и нулевую позицию. m016:0x1d758 добавляет номера занятых элементов каталога, после чего m016:0x1cd50 берёт изменения с конца.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x1d8d4` `FUN_ram_0001d8d4` · [C](../evidence/m016_fn_1d8d4.c) · [L25-L26](../evidence/m016_fn_1d8d4.asm#L25-L26) · [L85-L105](../evidence/m016_fn_1d8d4.asm#L85-L105) · [L106-L133](../evidence/m016_fn_1d8d4.asm#L106-L133) · [L134-L154](../evidence/m016_fn_1d8d4.asm#L134-L154) · [L173-L181](../evidence/m016_fn_1d8d4.asm#L173-L181)

  Выбор раздела, сравнение с насыщенным остатком, два выхода по флагу и сброс признака по повторному чтению длины.
- `m016:0x1d808` `FUN_ram_0001d808` · [C](../evidence/m016_fn_1d808.c) · [L12-L19](../evidence/m016_fn_1d808.asm#L12-L19) · [L31-L46](../evidence/m016_fn_1d808.asm#L31-L46)

  Параметры текущей позиции и индекса, цикл до предела или флага.
- `m016:0x1d050` `FUN_ram_0001d050` · [C](../evidence/m016_fn_1d050.c) · [L13-L18](../evidence/m016_fn_1d050.asm#L13-L18) · [L29-L32](../evidence/m016_fn_1d050.asm#L29-L32) · [L97-L111](../evidence/m016_fn_1d050.asm#L97-L111)

  Установка индекса и сброс позиции.
- `m016:0x1d758` `FUN_ram_0001d758` · [C](../evidence/m016_fn_1d758.c) · [L10-L32](../evidence/m016_fn_1d758.asm#L10-L32) · [L34-L48](../evidence/m016_fn_1d758.asm#L34-L48)

  Дополнение списка через каталог.
- `m016:0x76c4` `FUN_ram_000076c4` · [C](../evidence/m016_fn_76c4.c) · [L17-L27](../evidence/m016_fn_76c4.asm#L17-L27) · [L115-L133](../evidence/m016_fn_76c4.asm#L115-L133)

  При нуле в r0 быстрый возврат. При ненуле возможны обращения к состоянию и ожидание, продвижение дальше условно.
- `m016:0x1cd50` `FUN_ram_0001cd50` · [C](../evidence/m016_fn_1cd50.c) · [L48-L72](../evidence/m016_fn_1cd50.asm#L48-L72)

  Снятие из списка после проверки длины.

</details>

[К списку операций](#операции)

### requeue_bank

**Дополнение списка занятыми элементами каталога** · `inferred`

**Условие** — Рассматривается только элемент с нулевым битом и отличным от всех единиц словом каталога. При длине раздела ноль нет изменений.

**Что меняется**

- Ставит бит, записывает номер в конец списка, увеличивает длину и общий счётчик. Флаг раздела и номер последней группы на этом пути не записываются.

```c
static u32 marked(u32 base, u32 id) {
  u8 bitmap_byte = mem8[base + (id >> 3)];
  return bitmap_byte & state.bit_masks[id & 7u];
}

void requeue_bank(u32 bank) {
  for (u16 group_index = 0; group_index < state.groups_per_bank; ++group_index) {
    u32 bitmap_ptr = &state.dirty_bitmaps + 4u * bank;
    if (marked(mem32[bitmap_ptr], group_index)) {
      continue;
    }
    u32 catalog = state.group_catalog[bank];
    if (mem32[catalog + 4u * group_index] == UINT32_MAX) {
      continue;
    }
    u32 byte_addr = mem32[bitmap_ptr] + (group_index >> 3);
    u8 bitmap_byte = mem8[byte_addr];
    mem8[byte_addr] = bitmap_byte | state.bit_masks[group_index & 7u];
    u32 group_list = state.dirty_lists[bank];
    u32 count_addr = &state.dirty_count + 4u * bank;
    u32 append_at = mem32[count_addr];
    mem16[group_list + 2u * append_at] = group_index;
    mem32[count_addr]++;
    state.dirty_total++;
  }
}
```

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `bit_masks` | `0x800220a0` | 8 |
| `groups_per_bank` | `0x10000dd0` | 16 |
| `dirty_bitmaps` | `0x10002248` | адрес |
| `group_catalog` | `0x100022c8` | 32 |
| `dirty_lists` | `0x100021c8` | 32 |
| `dirty_count` | `0x10001b94` | адрес |
| `dirty_total` | `0x10000dcc` | 32 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Номер раздела bank в r0, размер из m016 `0x10000dd0`.
- **Состояние** — Для каждого раздела три базы, указывающие на битовую карту, каталог и список изменений. Длины разделов m016 `0x10001b94`, общее количество m016 `0x10000dcc`.

</details>

**Порядок** — Последовательный обход с пересчётом предела после каждого шага. Перед установкой бита перечитываются указатель и байт. Перед инкрементом длина читается ещё раз после сохранения номера.

**Разрядность** — Номер элемента и длина раздела u16, флаги меняются байтом. Каталог, длина списка изменений и общий счётчик u32 LE.

**Пример**

- Вход — Размер 4, начальный список [1], бит стоит только у 1. В каталоге [10,11,все единицы,13]. Общий счётчик 1.
- Результат — Добавляются 0 и 3. Список [1,0,3], общий счётчик 3. Первым на выгрузку попадёт номер 3.
- Что различает этот пример — Повторное добавление всех занятых элементов продублировало бы 1. Полный обход без проверки каталога добавил бы 2.

**Кто использует результат** — m016:0x1d8d4 вызывает этот проход перед m016:0x1cd50, который использует полученный список в обратном порядке.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x1d758` `FUN_ram_0001d758` · [C](../evidence/m016_fn_1d758.c) · [L10-L30](../evidence/m016_fn_1d758.asm#L10-L30) · [L31-L50](../evidence/m016_fn_1d758.asm#L31-L50)

  Цикл раздела, два фильтра и публикация.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](../evidence/m016_fn_93c0.c) · [L4-L12](../evidence/m016_fn_93c0.asm#L4-L12)

  Проверка бита по индексу. Прочитанные через read_memory восемь байтов m016:0x800220a0 дают единицу, сдвинутую на младшие три бита индекса.
- `m016:0x93ec` `FUN_ram_000093ec` · [C](../evidence/m016_fn_93ec.c) · [L4-L10](../evidence/m016_fn_93ec.asm#L4-L10)

  Установка бита по маске.
- `m016:0x1d8d4` `FUN_ram_0001d8d4` · [C](../evidence/m016_fn_1d8d4.c) · [L128-L145](../evidence/m016_fn_1d8d4.asm#L128-L145)

  Обход перед снятием.
- `m016:0x1cd50` `FUN_ram_0001cd50` · [C](../evidence/m016_fn_1cd50.c) · [L48-L72](../evidence/m016_fn_1cd50.asm#L48-L72)

  Чтение с конца списка.

</details>

[К списку операций](#операции)

### rotate_bank_index

**Смена индекса раздела через резервный стек** · `inferred`

**Условие** — Исключается совпадение специального индекса в режиме 1. При ненулевых m016 `0x1000080c` или m016 `0x10000db4`, либо пустом стеке, передаём управление другим ветвям. Результат C ноль обозначает такую границу, единица означает достижение публикации.

**Что меняется**

- Из стека берётся последняя запись. Для выбранного индекса сохраняются биты 4..7 байта состояния, затем устанавливается бит 3 отдельной записью. В m016:0x80070194 передаются 1 и выбранный индекс. Внутри вызова возможна повторная запись этого байта. При возврате прежний индекс из таблицы помещается в стек, если отличен от 65535.
- Публикуется выбранный индекс, позиция обнуляется, общий байтовый флаг становится единицей.

```c
int rotate_bank_index(u32 bank) {
  u32 bank_id_addr = &state.bank_id + 2u * bank;
  if (state.rotation_mode == 1) {
    u16 previous_id = mem16[bank_id_addr];
    if (previous_id == state.resolved_id) {
      return 0;
    }
  }
  if (state.special_reserve_count || state.low_queue_count) {
    return 0;
  }
  u8 depth = state.reserve_depth;
  if (!depth) {
    return 0;
  }
  state.reserve_depth = --depth;
  u16 replacement_id = state.reserve_stack[depth];
  u32 flags_addr = &state.id_flags + replacement_id;
  u8 high_flags = mem8[flags_addr] & 0xf0u;
  mem8[flags_addr] = high_flags;
  mem8[flags_addr] = high_flags | 8u;
  notify_selection(1, replacement_id);
  u16 previous_id = mem16[bank_id_addr];
  state.bank_progress[bank] = 0;
  if (previous_id != 65535) {
    depth = state.reserve_depth;
    state.reserve_stack[depth] = previous_id;
    state.reserve_depth = depth + 1u;
  }
  mem16[bank_id_addr] = replacement_id;
  state.bank_cursor[bank] = 0;
  state.bank_changed = 1;
  return 1;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `notify_selection` (в C `call_80070194`) | Получает 1 и выбранный резервный ID после смены его флагов, до замены индекса в таблице разделов. | [ASM](../evidence/m016_fn_1d050.asm#L58-L68) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `bank_id` | `0x10000690` | адрес |
| `rotation_mode` | `0x10000cbc` | 8 |
| `resolved_id` | `0x1000095c` | 16 |
| `special_reserve_count` | `0x1000080c` | 16 |
| `low_queue_count` | `0x10000db4` | 16 |
| `reserve_depth` | `0x10000dc8` | 8 |
| `reserve_stack` | `0x10001b50` | 16 |
| `id_flags` | `0x802d0734` | адрес |
| `bank_progress` | `0x10001a10` | 16 |
| `bank_cursor` | `0x100006d4` | 16 |
| `bank_changed` | `0x1000101a` | 8 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Номер раздела bank в r0. Срез после двух начальных вызовов m016:0x1d050. Проигрывается конкретная ветвь с ненулевой глубиной стека и нулём в двух проверяемых полусловах.
- **Состояние** — Индекс раздела от m016 `0x10000690`, позиция от m016 `0x100006d4`. Байтовая глубина m016 `0x10000dc8` и полуслова стека m016 `0x10001b50`.

</details>

**Порядок** — Глубина уменьшается до чтения элемента. После m016:0x80070194 загружается прежний индекс из таблицы, при необходимости перечитывается глубина, затем старый индекс записывается перед её увеличением. Для пути из этой ветви r4 восстанавливается из локального полуслова.

**Разрядность** — Глубина и байт состояния u8. Идентификаторы, поля раздела и стек u16 LE. Возврат старого индекса увеличивает глубину с усечением до u8.

**Пример**

- Вход — Режим 0, оба проверяемых полуслова нулевые. Глубина 2, вершина 9, прежний индекс раздела 6. Байт по индексу 9 равен `0xab`. Вызов возвращается и не меняет эти поля.
- Результат — Глубина уменьшается до 1. До вызова байт состояния 9 проходит `0xa0` и `0xa8`. На входе m016:0x80070194 r0 равен 1, r1 равен 9. При заданном условии возврата глубина станет 2, вершина 6, публикуется индекс 9 и позиция 0.
- Что различает этот пример — Если передать глубину после декремента вместо индекса, в r1 окажется 1, и следующий обработчик обратится к другому байту состояния.

**Кто использует результат** — m016:0x80070194 сохраняет r1 в r21, сравнивает с пределом и передаёт индекс вторым аргументом в m016:0x8006fc60. Там возможна повторная запись байта от m016 `0x802d0734` по этому индексу. После публикации m016:0x1d8d4 перечитывает индекс перед вызовом m016:0x1cd50.

**Ограничение** — Отдельные маршруты через m016:0x170ec и m016:0xfa60 требуют модели выделения. На этом пути доказано выделение из стека для метаданных.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x1d050` `FUN_ram_0001d050` · [C](../evidence/m016_fn_1d050.c) · [L13-L18](../evidence/m016_fn_1d050.asm#L13-L18) · [L28-L43](../evidence/m016_fn_1d050.asm#L28-L43) · [L47-L69](../evidence/m016_fn_1d050.asm#L47-L69) · [L97-L112](../evidence/m016_fn_1d050.asm#L97-L112) · [L70-L86](../evidence/m016_fn_1d050.asm#L70-L86)

  Выбор ветви стека, раздельные записи байта, переход к возврату бывшего индекса и публикация.
- `m016:0x1d8d4` `FUN_ram_0001d8d4` · [C](../evidence/m016_fn_1d8d4.c) · [L130-L145](../evidence/m016_fn_1d8d4.asm#L130-L145)

  Повторное чтение индекса и передача номера раздела.
- `m016:0x1cd50` `FUN_ram_0001cd50` · [C](../evidence/m016_fn_1cd50.c) · [L27-L35](../evidence/m016_fn_1cd50.asm#L27-L35) · [L163-L167](../evidence/m016_fn_1cd50.asm#L163-L167)

  Загрузка индекса и позиции, позднейший вызов с индексом в r0.
- `m016:0x80070194` `FUN_ram_80070194` · [C](../evidence/m016_fn_80070194.c) · [L18-L24](../evidence/m016_fn_80070194.asm#L18-L24) · [L34-L40](../evidence/m016_fn_80070194.asm#L34-L40) · [L142-L144](../evidence/m016_fn_80070194.asm#L142-L144)

  Выбранный индекс из r1 сохраняется в r21, участвует в сравнении и возвращается в r1 перед вызовом m016:0x8006fc60. В r0 восстанавливается первый аргумент из r25.
- `m016:0x8006fc60` `FUN_ram_8006fc60` · [C](../evidence/m016_fn_8006fc60.c) · [L19-L20](../evidence/m016_fn_8006fc60.asm#L19-L20) · [L43-L60](../evidence/m016_fn_8006fc60.asm#L43-L60) · [L61-L77](../evidence/m016_fn_8006fc60.asm#L61-L77)

  Индекс из r1 сохраняется в r17. В достигнутой ветви байт по этому индексу повторно читается и перезаписывается в зависимости от сравнения и флага.

</details>

[К списку операций](#операции)
