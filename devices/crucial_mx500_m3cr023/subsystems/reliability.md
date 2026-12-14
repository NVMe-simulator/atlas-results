# Надёжность

[К досье](../README.md) · [Все операции (6)](#операции)

**Статус:** inferred — В предоставленных байтах m016 ARCompact LE32 проверены m016:0x8630, m016:0x800410cc, m016:0x80042d70–m016:0x800431f4, соответствующие ветви m016:0x80046fec, реестр m016:0x800440e0–m016:0x8004452a, m016:0xfc4c и проверка m016:0x8004a8a8 в пути m016:0x8004aa94. Низкий алиас первых 128 КиБ и карта адресов приняты по проекту. Статус отражает интерпретацию цепи как восстановления чтения и допуска замены. Локальные сравнения и записи проверены в ASM.

## Суть

- Опрос использует разные снимки одного регистра. Бит 0 результата доходит до проверки состояния контекста с шагом 22 байта.
- Байтовый предел и разрешение перехода позволяют завершить фазу 1 прямым выходом в фазу 6. В фазе 3 обработчик читает второй индекс, а вызывающая функция увеличивает его один раз и сравнивает с отдельным пределом.
- Для ненулевого итогового статуса специальное совпадение в таблице обходит регистрацию. Обычная ветвь передаёт уровень `0xff`.
- Реестр с шагом 44 байта накапливает маски по входному уровню, даже когда прежний уровень записи защищён от изменения.
- Первый порог строгий при установке битов и включительный при передаче записи. На совпадении запись удаляется даже при отказе по порогу.
- Перед заменой проверяются первая позиция, наличие резерва для каждого отмеченного индекса и доступность строки таблицы.

## Операции

[Локальные механизмы](../mechanisms.json) · 6

| Операция | Что делает | Статус |
|---|---|---|
| [`sample_read_status`](#sample_read_status) | Снимки регистра статуса и выбор байта результата | `inferred` |
| [`retry_step`](#retry_step) | Лимит, переход фазы и выдача одного повтора | `inferred` |
| [`classify_outcome`](#classify_outcome) | Передача исхода в реестр и исключение по таблице | `inferred` |
| [`merge_fault`](#merge_fault) | Обновление записи отказов и маски затронутых позиций | `inferred` |
| [`consume_fault`](#consume_fault) | Порог передачи записи и удаление со сдвигом | `inferred` |
| [`allow_replacement`](#allow_replacement) | Проверка резервов перед заменой позиций | `inferred` |

В псевдокоде `state` обозначает именованные поля, `&` перед полем — его байтовый адрес. `mem8`, `mem16`, `mem32` и `mem64` читают или записывают указанное число бит по байтовому адресу. Имена отражают роль данных в этой операции. Точные выражения C сохранены в JSON.

### sample_read_status

**Снимки регистра статуса и выбор байта результата** · `inferred`

**Условие** — В m016:0x80046fec при нуле по `0xe3` и после m016:0x80043d54 путь опроса требует одновременно двух условий. Первое — ненулевой `0xd` контекста либо фаза 0 или 3. Второе — сброшенный бит 1 массива m016 `0x802f48f0`. C описывает сам опрос m016:0x8630.

**Что меняется**

- Два теста с коротким замыканием выбирают вход в обработку отклонения. Там бит 0 устанавливается всегда, бит 1 зависит от следующих чтений, источник подробности от ещё одного.
- При чистом статусе условно заменяется байт сравнения младшим байтом нового чтения halfword.

```c
void sample_read_status(void) {
  u8 flags = state.port_flags & 0xf8;
  state.port_flags = flags;
  state.read_result = 0;
  state.result_mask = 0;
  u32 header_addr = state.header_ptr;
  if ((mem8[header_addr + 0x11a] & 5) || (mem8[header_addr + 0x11a] & 0xc0)) {
    flags |= 1;
    state.port_flags = flags;
    if ((mem8[header_addr + 0x11a] & 4) || (mem8[header_addr + 0x11a] & 0x40)) {
      flags |= 2;
      state.port_flags = flags;
    }
    if (mem8[header_addr + 0x11a] & 0xc0) {
      state.port_flags = flags | 0x80;
      state.read_result = mem8[header_addr + 0x11d];
    } else {
      state.read_result = mem8[header_addr + 0x118];
    }
    state.result_mask = 0xff;
    mem32[state.control_ptr + 0x118] = 0;
    mem8[header_addr + 0x11d] = 0;
    mem8[header_addr + 0x115] = 0;
    mem16[state.port_ptr + 0x126] = 0;
  } else {
    u32 port_addr = state.port_ptr;
    u16 sample = mem16[port_addr + 0x126];
    if (state.highest_sample < sample) {
      state.highest_sample = (u8) (mem16[port_addr + 0x126]);
    }
  }
}
```

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `port_flags` | `0x10000860` | 8 |
| `read_result` | `0x1000083d` | 8 |
| `result_mask` | `0x10000628` | 8 |
| `header_ptr` | `0x10000540` | 32 |
| `control_ptr` | `0x10000548` | 32 |
| `port_ptr` | `0x10000544` | 32 |
| `highest_sample` | `0x10000b4d` | 8 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Базы из m016 `0x10000540`, m016 `0x10000544` и m016 `0x10000548` задаёт исполняющая среда. Каждый доступ DI наблюдает новое значение.
- **Состояние** — Флаги m016 `0x10000860`, подробность m016 `0x1000083d`, маркер m016 `0x10000628` и байт сравнения m016 `0x10000b4d`.

</details>

**Порядок** — Сначала сброс младших трёх разрядов и двух байтов. Ветвь отклонения использует сохранённый байт флагов и заканчивается четырьмя записями DI в порядке 32/8/8/16. Никакой стабильности регистра не предполагается.

**Разрядность** — LE32. B, H, W означают обращения 8, 16, 32 бит. Смещения scaled пересчитаны в байты. Сравнение после расширения нулём.

**Пример**

- Вход — Флаги `0x10`. Последовательные байты по `0x11a` равны 1, 4, 0. Байт по `0x118` равен 9.
- Результат — Флаги `0x13`, подробность 9, маркер `0xff`. Три чтения по `0x11a`.
- Что различает этот пример — Единый снимок 1 оставил бы бит 1 сброшенным.

**Кто использует результат** — m016:0x80046fec переносит бит 0 в m016 `0x802f4b54` по текущему индексу. При нуле пишет 2 в m016 `0x802f5558`. Позднее ненулевой элемент второго массива открывает вызов m016:0x80042dc8.

**Ограничение** — Значение аппаратных разрядов и соответствие отдельного бита декодеру ECC не установлены.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x8630` `FUN_ram_00008630` · [C](../evidence/m016_fn_8630.c) · [L2-L18](../evidence/m016_fn_8630.asm#L2-L18) · [L19-L41](../evidence/m016_fn_8630.asm#L19-L41)

  Очистка, short circuit по двум чтениям, независимые тесты разрядов и выбор регистра подробности.
- `m016:0x8630` `FUN_ram_00008630` · [C](../evidence/m016_fn_8630.c) · [L42-L48](../evidence/m016_fn_8630.asm#L42-L48) · [L49-L57](../evidence/m016_fn_8630.asm#L49-L57)

  Четыре сброса DI либо сравнение с повторной выборкой 16 бит и записью 8 бит.
- `m016:0x80046fec` `FUN_ram_80046fec` · [C](../evidence/m016_fn_80046fec.c) · [L19-L50](../evidence/m016_fn_80046fec.asm#L19-L50) · [L101-L132](../evidence/m016_fn_80046fec.asm#L101-L132)

  Проверка занятости, выбор источника по фазе и флагу, вызов и публикация бита 0. Индекс перечитывается.
- `m016:0x80046fec` `FUN_ram_80046fec` · [C](../evidence/m016_fn_80046fec.c) · [L142-L172](../evidence/m016_fn_80046fec.asm#L142-L172) · [L178-L185](../evidence/m016_fn_80046fec.asm#L178-L185)

  После возможной подготовки контекста ненулевой байт допускает вызов с r0=r1, r2=r3=0, r4=1.

</details>

[К списку операций](#операции)

### retry_step

**Лимит, переход фазы и выдача одного повтора** · `inferred`

**Условие** — Ненулевой байт активности допускает вход из m016:0x80046fec. Для выдачи после выбора фазы требуется ровно 1. Переход требует одновременно разрешения и достижения текущего лимита.

**Что меняется**

- Лимит зависит от профиля. У профиля 5 ненулевое чётное значение или `0xff` выбирает третий байт лимита.
- Переход в 6 сбрасывает активность. При отсутствии допуска восстанавливается предыдущий индекс без изменения фазы в контексте.
- При допуске фазы 1–5 расходятся по обработчикам. Фаза 3 увеличивает j и при достижении предела сбрасывает j и разрешает переход. Пока j меньше предела, разрешение сброшено. В фазе 4 j сохраняется. Снимок публикуется даже при пропуске вызова фазы 1 по лимиту.

```c
static void select_port(u32 port_index) {
  state.selected_port = (u8) port_index;
  u32 base_addr = &state.port_windows + ((u32) (state.port_map[port_index]) << 16);
  state.header_ptr = base_addr;
  state.port_ptr = base_addr;
  state.control_ptr = base_addr;
}

static void set_port_code(u32 selector) {
  u32 base_addr = state.header_ptr;
  mem8[base_addr + 4] = 0xff;
  u32 code_index = selector << (state.selector_shift & 31);
  code_index += state.channel;
  u32 shift = state.port_code_shift & 31;
  code_index = (u32) ((i32) code_index >> shift);
  mem8[base_addr] = state.port_codes[code_index];
}

static u8 retry_limit(void) {
  u8 read_type = state.read_type;
  if (((read_type == 0x15) || (read_type == 2)) && (state.pool_flags & 2)) {
    return state.special_retry_limit;
  }
  if (read_type == 5) {
    state.page_class = 0;
    u16 page = state.page;
    if ((page == 0xff) || (page && !(page & 1))) {
      state.page_class = 1;
      return state.even_page_limit;
    }
  }
  return read_type == 0x1c ? 16 : state.default_retry_limit;
}

void retry_step(u8 port_index) {
  u8 saved_port = state.port_index;
  u32 retry_addr = &state.port_records + 22u * port_index;
  state.key = mem16[retry_addr];
  u16 page = mem16[retry_addr + 2];
  state.page = page;
  state.saved_page = page;
  state.channel = mem8[retry_addr + 8];
  u8 argument_byte_4 = mem8[retry_addr + 4];
  state.saved_retry_byte = mem8[retry_addr + 15];
  (void) (mem8[retry_addr + 16]);
  state.bit_index = mem8[retry_addr + 9] & 3;
  u8 phase = mem8[retry_addr + 10];
  u16 substep = mem8[retry_addr + 14];
  u8 attempt = mem8[retry_addr + 17];
  u16 argument_word_6 = mem16[retry_addr + 6];
  u8 argument_byte_5 = mem8[retry_addr + 5];
  state.active_retry_limit = retry_limit();
  state.port_index = port_index;
  select_port(port_index);
  u32 selector = encode_key(state.key);
  state.encoded_key = (u8) selector;
  set_port_code(selector);
  if (mem8[retry_addr + 13] && (attempt >= state.active_retry_limit)) {
    ++phase;
    if ((phase == 2) && (state.skip_retry_phases == 1)) {
      phase = 6;
    }
    if (phase == 6) {
      state.retry_active[port_index] = 0;
    }
  }
  state.retry_phase = phase;
  if (state.retry_active[port_index] != 1) {
    state.port_index = saved_port;
    return;
  }
  u32 port_addr = state.port_ptr;
  (void) (mem16[port_addr + 0x1c0]);
  u8 limit = 0;
  if (phase == 1) {
    limit = state.active_retry_limit;
  }
  if ((phase >= 1) && (phase <= 5) && ((phase != 1) || (attempt < limit))) {
    if (phase == 1) {
      u8 late_flags = state.late_retry_flags;
      if (late_flags && (attempt >= 5)) {
        state.late_retry_flags = late_flags | 0x80;
      }
    }
    u8 current_port = state.port_index;
    u8 channel = state.channel;
    u32 base_addr = &state.retry_counters + 640u * current_port + 80u * channel;
    u32 counter_offset = phase == 1
        ? 4u * attempt
        : (phase == 2 ? 36 : (phase == 3 ? 40 + 4u * substep : (phase == 4 ? 56 : 60)));
    mem32[base_addr + counter_offset]++;
    if (phase == 1) {
      if ((state.skip_retry_phases == 1) && (attempt == limit - 1)) {
        u32 header_addr = state.header_ptr;
        mem8[header_addr + 0x5b] |= 1;
      }
      issue_first_phase(current_port, argument_byte_4, argument_byte_5, argument_word_6, attempt, 1, 1);
      ++attempt;
      mem8[retry_addr + 13] = 1;
    } else if ((phase == 3) || (phase == 4)) {
      (void) issue_substep(argument_byte_4, argument_byte_5, argument_word_6, &substep, 1, phase == 3);
      if (phase == 3) {
        ++substep;
        u16 end = state.substep_count;
        port_addr = state.port_ptr;
        if (substep < end) {
          mem8[retry_addr + 13] = 0;
        } else {
          mem8[retry_addr + 13] = 1;
          substep = 0;
        }
      } else {
        mem8[retry_addr + 13] = 1;
      }
    } else {
      if (phase == 5) {
        u32 header_addr = state.header_ptr;
        while (mem8[header_addr + 0xe3]) {
        }
      }
      issue_fixed_phase(1, argument_byte_4, argument_byte_5, argument_word_6, 1);
      mem8[retry_addr + 13] = 1;
      if (phase == 2) {
        substep = 0;
      }
    }
    if (phase != 3) {
      port_addr = state.port_ptr;
    }
  }
  mem16[retry_addr + 10] = phase;
  mem8[retry_addr + 17] = attempt;
  mem8[retry_addr + 14] = (u8) substep;
  state.port_index = saved_port;
  u32 history_addr = &state.retry_history + 12u * mem8[retry_addr + 20];
  state.recovery_stats_ptr = history_addr;
  mem16[history_addr] = state.key;
  mem16[history_addr + 2] = state.page;
  mem8[history_addr + 6] = port_index;
  mem8[history_addr + 7] = state.channel;
  mem8[history_addr + 8] = attempt;
  mem8[history_addr + 9] = (u8) substep;
  mem16[history_addr + 4] = mem16[port_addr + 0x1c0];
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `select_port` (в C `call_78f0`) | Выбирает порт и обновляет все три указателя на окно регистров по его номеру в таблице портов. | [ASM](../evidence/m016_fn_80042dc8.asm#L79-L81) |
| `encode_key` (в C `call_84d8`) | Принимает ключ, записывает значение в интерфейс и возвращает селектор. В наблюдаемом пути возврат равен нулю. | [ASM](../evidence/m016_fn_80042dc8.asm#L82-L84) |
| `set_port_code` (в C `call_8018`) | Преобразует селектор и канал в индекс таблицы кодов, затем обновляет байт выбранного окна. | [ASM](../evidence/m016_fn_80042dc8.asm#L83-L85) |
| `issue_first_phase` (в C `call_41988`) | Выдаёт очередную попытку первой фазы для текущего порта. Номер попытки увеличивается после вызова. | [ASM](../evidence/m016_fn_80042dc8.asm#L149-L156) |
| `issue_fixed_phase` (в C `call_42bf0`) | Обслуживает фазы 2 и 5 с тремя значениями из записи и двумя единицами. В фазе 5 вызову предшествует ожидание. | [ASM](../evidence/m016_fn_80042dc8.asm#L172-L177) |
| `issue_substep` (в C `call_4173c`) | Получает указатель на номер подшага в фазах 3 и 4. В фазе 3 вызывающая функция продвигает подшаг до заданной границы. | [ASM](../evidence/m016_fn_80042dc8.asm#L198-L205) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `selected_port` | `0x10000577` | 8 |
| `port_windows` | `0x50100000` | адрес |
| `port_map` | `0x1000055c` | 8 |
| `header_ptr` | `0x10000540` | 32 |
| `port_ptr` | `0x10000544` | 32 |
| `control_ptr` | `0x10000548` | 32 |
| `selector_shift` | `0x10000555` | 8 |
| `channel` | `0x10000576` | 8 |
| `port_code_shift` | `0x1000062d` | 8 |
| `port_codes` | `0x10000560` | 8 |
| `read_type` | `0x100009af` | 8 |
| `pool_flags` | `0x10000862` | 8 |
| `special_retry_limit` | `0x100009b3` | 8 |
| `page_class` | `0x100009c4` | 8 |
| `page` | `0x10000942` | 16 |
| `even_page_limit` | `0x100009b5` | 8 |
| `default_retry_limit` | `0x100009b4` | 8 |
| `port_index` | `0x1000093c` | 8 |
| `port_records` | `0x100055c8` | адрес |
| `key` | `0x1000095c` | 16 |
| `saved_page` | `0x100005c6` | 16 |
| `saved_retry_byte` | `0x802f5561` | 8 |
| `bit_index` | `0x1000062a` | 8 |
| `active_retry_limit` | `0x100009b2` | 8 |
| `encoded_key` | `0x100005c8` | 8 |
| `skip_retry_phases` | `0x802f6f9b` | 8 |
| `retry_active` | `0x802f5558` | 8 |
| `retry_phase` | `0x1000111c` | 8 |
| `late_retry_flags` | `0x802f55dd` | 8 |
| `retry_counters` | `0x802f5fe0` | адрес |
| `substep_count` | `0x802f6b58` | 16 |
| `retry_history` | `0x802d012c` | адрес |
| `recovery_stats_ptr` | `0x802d072c` | 32 |

</details>

**Имена из описания в псевдокоде** — `i` → `port_index`, `j` → `substep`

<details><summary>Входные данные и состояние</summary>

- **Вход** — Индекс i в вызове m016:0x80042dc8 с аргументами (i,i,0,0,1). Профиль, лимиты и флаг сокращения последовательности читаются из RAM. Обработчики могут изменять общие данные. Указатель на j в m016:0x8004173c служит только для чтения полуслова.
- **Состояние** — Контекст m016 `0x100055c8` с шагом 22. Фаза, разрешение перехода и два индекса при подготовке устанавливаются в 1, 0, 0, 0.
- **Состояние** — Байт активности m016 `0x802f5558` по индексу, опубликованная фаза m016 `0x1000111c`, счётчики m016 `0x802f5fe0` и снимки m016 `0x802d012c`.
- **Состояние** — m016:0x78f0 сохраняет индекс и последовательно записывает одну базу по m016 `0x10000540`, m016 `0x10000544` и m016 `0x10000548`. Выбор зависит от байта таблицы m016 `0x1000055c` с индексом i.

</details>

**Порядок** — Фаза и индексы взяты до вызовов настройки, разрешение после. m016:0x84d8 возвращает 0. После записи младшего байта в m016 `0x100005c8` тот же r0 передаётся в m016:0x8018. Предел и активность перечитываются. В фазе 3 вызывающая функция инкрементирует j один раз после возврата. Указатель снимка публикуется до его содержимого. Первое чтение DI сохранено, неиспользуемый подсчёт единиц опущен.

**Разрядность** — Профиль, счётчик попыток и входная фаза читаются как u8. Новая фаза обрезается до 8 бит, в контекст пишется u16. Индекс j загружается из байта, после единственного инкремента в фазе 3 лежит в диапазоне 1–256 до сравнения с u16, сохраняется младший байт. Счётчики и базы u32. Для m016:0x8018 сдвиги по пяти битам, сдвиг вправо арифметический. При r0=0 сумма перед ним укладывается в u8.

**Пример**

- Вход — i=0, активность 1, фаза 1, разрешение 1, индекс 4, профиль 5, поле `0x2` равно `0xff`, лимит по m016 `0x100009b5` равен 4, m016 `0x100009b4` равно 7, m016 `0x802f6f9b` равно 1. Вызовы настройки возвращаются без смены этих данных. Во втором независимом запуске фаза 3, разрешение 0, j=0, активность 1, предел по m016 `0x802f6b58` равен 2. Обработчик возвращается, предел не меняется.
- Результат — Лимит 4. Публикуется фаза 6 и активность 0. Фаза в контексте остаётся 1, обновления снимка и вызова обработчика нет. Во втором запуске сохраняются фаза 3, j=1 и разрешение 0. В обоих запусках m016:0x8018 получает 0 в r0.
- Что различает этот пример — Проверка только чётности выбрала бы 7 и вызвала обработчик фазы 1. Строгое превышение предела также пропустило бы переход. Во втором запуске дополнительный инкремент внутри обработчика дал бы j=0 и разрешение 1.

**Кто использует результат** — m016:0x80041988 передаёт прежний индекс и перечитанный предел в m016:0x62dc, младшие 16 бит результата идут в m016:0x80041244. В m016:0x80046fec при ненулевом статусе счётчик по ключу увеличивается и при сохранённой активности 1 следует ранний возврат.

**Ограничение** — Прочие формы вызова с общим контекстом или альтернативными параметрами не включены. Внутренние эффекты трёх обработчиков задаются отдельно.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x80046db0` `FUN_ram_80046db0` · [C](../evidence/m016_fn_80046db0.c) · [L19-L38](../evidence/m016_fn_80046db0.asm#L19-L38) · [L61-L87](../evidence/m016_fn_80046db0.asm#L61-L87)

  Индекс, нулевой r18, умножение на 22 и начальная запись фазы 1 с тремя нулями.
- `m016:0x80046fec` `FUN_ram_80046fec` · [C](../evidence/m016_fn_80046fec.c) · [L29-L46](../evidence/m016_fn_80046fec.asm#L29-L46) · [L125-L132](../evidence/m016_fn_80046fec.asm#L125-L132) · [L142-L161](../evidence/m016_fn_80046fec.asm#L142-L161) · [L170-L198](../evidence/m016_fn_80046fec.asm#L170-L198) · [L647-L663](../evidence/m016_fn_80046fec.asm#L647-L663)

  Текущий индекс, массивы, подготовка фазы 0, точный вызов, проверка результата и выход.
- `m016:0x800410cc` `FUN_ram_800410cc` · [C](../evidence/m016_fn_800410cc.c) · [L4-L19](../evidence/m016_fn_800410cc.asm#L4-L19) · [L20-L37](../evidence/m016_fn_800410cc.asm#L20-L37) · [L38-L46](../evidence/m016_fn_800410cc.asm#L38-L46)

  Для r0=0 ветви профиля, специальное значение, чётность, пределы из RAM и фиксированный предел.
- `m016:0x80042dc8` `FUN_ram_80042dc8` · [C](../evidence/m016_fn_80042dc8.c) · [L19-L50](../evidence/m016_fn_80042dc8.asm#L19-L50) · [L51-L69](../evidence/m016_fn_80042dc8.asm#L51-L69) · [L75-L98](../evidence/m016_fn_80042dc8.asm#L75-L98)

  Два одинаковых индекса при r2=r3=0, чтения контекста и подготовка общих полей. Вызов с нулём для вычисления предела и вызов селектора.
- `m016:0x80042d70` `FUN_ram_80042d70` · [C](../evidence/m016_fn_80042d70.c) · [L4-L14](../evidence/m016_fn_80042d70.asm#L4-L14) · [L15-L22](../evidence/m016_fn_80042d70.asm#L15-L22)

  Разрешение и сравнение, обрезка фазы, переход 2→6, сброс и публикация.
- `m016:0x80042dc8` `FUN_ram_80042dc8` · [C](../evidence/m016_fn_80042dc8.c) · [L99-L120](../evidence/m016_fn_80042dc8.asm#L99-L120) · [L121-L139](../evidence/m016_fn_80042dc8.asm#L121-L139) · [L140-L159](../evidence/m016_fn_80042dc8.asm#L140-L159)

  Ветвление, обработчик фазы 1, счётчик до вызова, проверка последней попытки и инкремент после вызова.
- `m016:0x80042dc8` `FUN_ram_80042dc8` · [C](../evidence/m016_fn_80042dc8.c) · [L160-L181](../evidence/m016_fn_80042dc8.asm#L160-L181) · [L182-L218](../evidence/m016_fn_80042dc8.asm#L182-L218) · [L219-L241](../evidence/m016_fn_80042dc8.asm#L219-L241) · [L242-L270](../evidence/m016_fn_80042dc8.asm#L242-L270) · [L271-L292](../evidence/m016_fn_80042dc8.asm#L271-L292)

  Фазы 2–5. В фазе 3 после вызова по адресу m016:0x8004308e вызывающая функция перечитывает j, увеличивает его один раз и сравнивает с пределом. В фазе 4 перечитывает без инкремента. В фазе 5 ожидает DI. Общий выход.
- `m016:0x80041988` `FUN_ram_80041988` · [C](../evidence/m016_fn_80041988.c) · [L15-L38](../evidence/m016_fn_80041988.asm#L15-L38)

  Использование аргумента r4, обращение к пределу и передача результата следующему обработчику.
- `m016:0x80051e50` `FUN_ram_80051e50` · [C](../evidence/m016_fn_80051e50.c) · [L4-L11](../evidence/m016_fn_80051e50.asm#L4-L11)

  Чтение и увеличение 32-битного счётчика по r0.
- `m016:0x62dc` `FUN_ram_000062dc` · [C](../evidence/m016_fn_62dc.c) · [L4-L10](../evidence/m016_fn_62dc.asm#L4-L10)

  Вызов расширения и чтение вспомогательного регистра с проверкой на границе второго аргумента. Смысл операции остаётся открытым.
- `m016:0x78f0` `FUN_ram_000078f0` · [C](../evidence/m016_fn_78f0.c) · [L4-L13](../evidence/m016_fn_78f0.asm#L4-L13)

  Байт индекса, выбор из таблицы, сдвиг влево на 16 и три отдельные записи одной 32-битной базы.
- `m016:0x84d8` `FUN_ram_000084d8` · [C](../evidence/m016_fn_84d8.c) · [L69-L81](../evidence/m016_fn_84d8.asm#L69-L81) · [L82-L90](../evidence/m016_fn_84d8.asm#L82-L90)

  Обе ветви после записи полуслова DI устанавливают r0 в ноль и возвращаются с этим значением.
- `m016:0x8018` `FUN_ram_00008018` · [C](../evidence/m016_fn_8018.c) · [L4-L14](../evidence/m016_fn_8018.asm#L4-L14)

  Первая запись DI, сдвиг входного r0 и сложение, арифметический сдвиг, поиск байта и вторая запись DI.
- `m016:0x8004173c` `FUN_ram_8004173c` · [C](../evidence/m016_fn_8004173c.c) · [L18-L37](../evidence/m016_fn_8004173c.asm#L18-L37) · [L38-L76](../evidence/m016_fn_8004173c.asm#L38-L76) · [L77-L104](../evidence/m016_fn_8004173c.asm#L77-L104) · [L105-L137](../evidence/m016_fn_8004173c.asm#L105-L137) · [L138-L148](../evidence/m016_fn_8004173c.asm#L138-L148)

  Аргумент r3 сохраняется в r23 для чтения полуслова и сравнения с пределом. Адрес не передаётся дальше, запись через него отсутствует. Возвращаемый r0 в вызывающей функции сразу замещается.

</details>

[К списку операций](#операции)

### classify_outcome

**Передача исхода в реестр и исключение по таблице** · `inferred`

**Условие** — После выхода из пути ожидания повтора. При ненулевом статусе регистрация требует отсутствия совпадения в специальной ветви. При нуле проверяется бит 6 либо байт накопителя.

**Что меняется**

- Класс 0 имеет приоритет над классом 3. При нуле статуса младшие два бита передаваемого типа равны 3, при ненулевом равны 0.
- Ветка с совпадением направляет данные к m016:0x10a90 и минует реестр. На обычной ветке нулевого статуса регистрируется только ненулевой остаток счётчика.

```c
enum outcome {
  NONE,
  TABLE,
  RECORD
};
enum outcome classify_outcome(u32 request_context, u8 status, u8 unit_offset, u8 unit_count, u16 window_offset) {
  u8 flags = state.request_flags_68[68u * mem8[request_context + 12]];
  u32 request_class = flags & 4 ? 0 : (flags & 128 ? 3 : 1);
  if (!status) {
    u8 mode = state.outcome_flags;
    u16 key = state.key;
    if (mode & 64) {
      merge_fault(key, state.page, request_class * 16 + 3, 255);
    } else {
      u16 phase = mem16[state.current_retry_ptr + 10];
      u8 count = state.late_failures[key];
      if (phase >= 5) {
        ++count;
        state.late_failures[key] = count;
      }
      if (!count) {
        return NONE;
      }
      state.faults_by_class[request_class]++;
      merge_fault(key, state.page, request_class * 16 + 3, 0);
      state.late_failures[state.key] = 0;
    }
    return RECORD;
  }
  if (state.current_mode == 4) {
    u8 slot = state.channel_slot;
    u16 reference_id = state.exception_ids[slot];
    if ((state.key == reference_id) && !slot) {
      u16 first = state.exception_page_one;
      u32 page = state.page;
      int match = (page == first) || (page == state.exception_page_two);
      if (!match) {
        u32 range_start = state.exception_start;
        match = (page == range_start) || (page == range_start + 1);
      }
      if (!match) {
        u32 range_end = state.exception_end;
        match = (page == range_end - 1) || (page == range_end);
      }
      if (match) {
        u32 expected_key = state.rows_per_group * page;
        u8 channel = state.channel;
        expected_key += state.rows_per_subgroup * channel;
        expected_key += state.port_index;
        u16 count = state.buffer_depth;
        for (u32 buffer_index = 0; buffer_index < count; ++buffer_index) {
          if (state.buffer_keys[buffer_index] != expected_key) {
            continue;
          }
          u32 unit_index = state.row_key_units * buffer_index;
          u8 plane = state.bit_index;
          unit_index += state.row_units * plane + unit_offset;
          u32 source_address = resolve_source((u16) unit_index);
          request_transfer(2, source_address, &state.window_base + 512u * window_offset, 512u * unit_count, 0, 1);
          return TABLE;
        }
      }
    }
  }
  prepare_record((state.outcome_flags >> 6) & 1);
  u16 key = state.key;
  merge_fault(key, state.page, request_class * 16, 255);
  return RECORD;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `merge_fault` | Получает ключ, страницу, код класса и оценку для добавления или обновления записи отказа. | [ASM](../evidence/m016_fn_80046fec.asm#L324-L329) |
| `prepare_record` (в C `call_4659c`) | Принимает бит 6 режима перед повторным чтением ключа на обычном пути регистрации отказа. Внутренний эффект не установлен. | [ASM](../evidence/m016_fn_80046fec.asm#L531-L538) |
| `resolve_source` (в C `call_16fcc`) | Преобразует младшие 16 бит смещения в первый адрес для запроса передачи. Метод преобразования неизвестен. | [ASM](../evidence/m016_fn_80046fec.asm#L465-L470) |
| `request_transfer` (в C `call_10a90`) | Запрашивает передачу выбранного интервала в окно с масштабом 512 байт. Завершение передачи здесь не проверяется. | [ASM](../evidence/m016_fn_80046fec.asm#L470-L479) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `request_flags_68` | `0x100040c0` | 8 |
| `outcome_flags` | `0x10000861` | 8 |
| `key` | `0x1000095c` | 16 |
| `page` | `0x10000942` | 16 |
| `current_retry_ptr` | `0x10005638` | 32 |
| `late_failures` | `0x802f0d24` | 8 |
| `faults_by_class` | `0x8020f1dc` | 32 |
| `current_mode` | `0x10000d12` | 8 |
| `channel_slot` | `0x10000cfa` | 8 |
| `exception_ids` | `0x802f7034` | 16 |
| `exception_page_one` | `0x802f702c` | 16 |
| `exception_page_two` | `0x802f7030` | 16 |
| `exception_start` | `0x802f7028` | 16 |
| `exception_end` | `0x802f703a` | 16 |
| `rows_per_group` | `0x10000557` | 8 |
| `channel` | `0x10000576` | 8 |
| `rows_per_subgroup` | `0x10000556` | 8 |
| `port_index` | `0x1000093c` | 8 |
| `buffer_depth` | `0x10000ffc` | 16 |
| `buffer_keys` | `0x801fef1c` | 32 |
| `row_key_units` | `0x1000056a` | 8 |
| `bit_index` | `0x1000062a` | 8 |
| `row_units` | `0x10000568` | 8 |
| `window_base` | `0x40000000` | адрес |

</details>

**Имена из описания в псевдокоде** — `c` → `request_context`

<details><summary>Входные данные и состояние</summary>

- **Вход** — Срез m016:0x80047420. c и status соответствуют r1 и r2 после возможного вызова m016:0x8003ebe4. Для проверки исключения используются значения после m016:0x62fc.
- **Состояние** — Тип из записи с шагом 68. Накопитель m016 `0x802f0d24` на ключ. Поиск по списку u32 с m016 `0x801fef1c`.

</details>

**Порядок** — Проекция решения о регистрации. Служебные вызовы и статистика вне решения опущены при неизменности его входов. Вызов перед регистрацией ошибки и повторные чтения ключа сохранены. Возвращаемый код модели обозначает выбранную ветвь.

**Разрядность** — Ключ и второе поле u16, геометрия u8. Суммы и разности границ в 32 битах. Накопитель u8 оборачивается до проверки нуля.

**Пример**

- Вход — Ненулевой status, признаки типа `0x84`, режим 4, индекс 0, совпали ключ и поле m016 `0x802f7028` плюс 1. При втором поле 8, множителях 4 и 2, канале 1 и индексе 0 единственная запись списка равна 34.
- Результат — Выбран класс 0. Поиск вернёт индекс 0, произойдёт вызов m016:0x10a90 без вызова m016:0x800441ac. При пустом списке в реестр уйдут тип 0 и уровень `0xff`.
- Что различает этот пример — Проверка найденного индекса как логического значения ошибочно зарегистрировала бы отказ для индекса 0.

**Кто использует результат** — m016:0x800441ac сохраняет четыре аргумента и ищет запись по первому. В случае специального совпадения m016:0x80046fec передаёт вычисленный аргумент m016:0x16fcc, затем его результат в r1 вызова m016:0x10a90.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x80046fec` `FUN_ram_80046fec` · [C](../evidence/m016_fn_80046fec.c) · [L19-L46](../evidence/m016_fn_80046fec.asm#L19-L46) · [L147-L148](../evidence/m016_fn_80046fec.asm#L147-L148) · [L172-L177](../evidence/m016_fn_80046fec.asm#L172-L177) · [L199-L219](../evidence/m016_fn_80046fec.asm#L199-L219) · [L249-L268](../evidence/m016_fn_80046fec.asm#L249-L268) · [L277-L294](../evidence/m016_fn_80046fec.asm#L277-L294)

  Базы, аргументы x,y,z и источник статуса до и после дополнительного обработчика.
- `m016:0x80046fec` `FUN_ram_80046fec` · [C](../evidence/m016_fn_80046fec.c) · [L295-L330](../evidence/m016_fn_80046fec.asm#L295-L330) · [L331-L355](../evidence/m016_fn_80046fec.asm#L331-L355)

  Приоритет признаков, два вызова при нулевом статусе, инкремент и повторное чтение ключа для очистки.
- `m016:0x80046fec` `FUN_ram_80046fec` · [C](../evidence/m016_fn_80046fec.c) · [L394-L425](../evidence/m016_fn_80046fec.asm#L394-L425) · [L426-L447](../evidence/m016_fn_80046fec.asm#L426-L447) · [L448-L458](../evidence/m016_fn_80046fec.asm#L448-L458) · [L459-L479](../evidence/m016_fn_80046fec.asm#L459-L479)

  Для ненулевого статуса установка sentinel, точные границы и формула поиска. При совпадении аргументы передачи.
- `m016:0x80046d64` `FUN_ram_80046d64` · [C](../evidence/m016_fn_80046d64.c) · [L4-L13](../evidence/m016_fn_80046d64.asm#L4-L13) · [L14-L20](../evidence/m016_fn_80046d64.asm#L14-L20)

  Первое равенство u32 возвращает индекс, промах возвращает `0xffff`.
- `m016:0x80046fec` `FUN_ram_80046fec` · [C](../evidence/m016_fn_80046fec.c) · [L498-L512](../evidence/m016_fn_80046fec.asm#L498-L512) · [L513-L541](../evidence/m016_fn_80046fec.asm#L513-L541) · [L576-L579](../evidence/m016_fn_80046fec.asm#L576-L579)

  Индекс сохраняется до проверки, только sentinel приводит к регистрации.
- `m016:0x800441ac` `FUN_ram_800441ac` · [C](../evidence/m016_fn_800441ac.c) · [L11-L26](../evidence/m016_fn_800441ac.asm#L11-L26) · [L51-L53](../evidence/m016_fn_800441ac.asm#L51-L53)

  Аргументы получателя и поиск ключа.

</details>

[К списку операций](#операции)

### merge_fault

**Обновление записи отказов и маски затронутых позиций** · `inferred`

**Условие** — Ненулевое полуслово m016 `0x10000d72` и найденный ключ либо разрешённое добавление ненулевого ключа. Для маски достаточно уровня `0xff`, иначе оба порога должны быть строго пройдены.

**Что меняется**

- Новая запись не очищает старую маску и счётчик. Для существующей записи заполняется пустое второе поле. Тип `0x50` фиксирует тип и уровень, итоговый тип `0x60` препятствует росту уровня.
- Маска обновляется по входному уровню, даже если его не сохранили. Повторный OR того же бита также увеличивает оба счётчика.

```c
int locate_fault(u32 key) {
  state.record_index = 0;
  u8 record_count = state.pending_record_count;
  for (u32 record_index = 0; record_index < record_count; ++record_index) {
    if (mem16[&state.fault_keys + 44 * record_index] == key) {
      state.record_index = (u8) record_index;
      return 1;
    }
  }

  if (record_count) {
    state.record_index = record_count;
  }
  u8 bits = state.excluded_ids[key >> 3];
  u8 bit = bits & state.bit_masks[key & 7];
  check_exclusion(bit, 0x33, 2, key, 0xa4, 0, 0);
  return 0;
}

void merge_fault(u32 key, u32 page, u32 kind, u32 score) {
  state.pending_records_ptr = 0;
  (void) (state.pending_record_count);
  if (!(state.miss_threshold)) {
    return;
  }
  u32 record_addr;
  if (!locate_fault(key)) {
    if (!key) {
      return;
    }
    u8 record_count = state.pending_record_count;
    record_addr = &state.pending_records + 44u * record_count;
    state.pending_records_ptr = record_addr;
    state.pending_record_count = (u8) (record_count + 1);
    mem16[record_addr + 32] = (u16) key;
    mem8[record_addr + 37] = (u8) kind;
    mem8[record_addr + 40] = (u8) score;
    mem16[record_addr + 34] = (u16) page;
  } else {
    record_addr = &state.pending_records + 44u * state.record_index;
    state.pending_records_ptr = record_addr;
    if (mem16[record_addr + 34] == 0xffff) {
      mem16[record_addr + 34] = (u16) page;
    }
    u32 old_kind = mem8[record_addr + 37];
    if (old_kind == 0x50) {
      (void) (mem16[record_addr + 32]);
    } else {
      if (!(kind & 3) && (kind != 0x14)) {
        mem8[record_addr + 37] = (u8) kind;
        old_kind = kind;
      }
      u8 old_score = mem8[record_addr + 40];
      (void) (mem16[record_addr + 32]);
      if (((i32) score > old_score) && (old_kind != 0x60)) {
        mem8[record_addr + 40] = (u8) score;
      }
    }
  }
  u32 mask_addr = record_addr + 4u * state.channel;
  u32 mask = mem32[mask_addr];
  if (score != 255) {
    if ((i32) score <= state.fault_threshold) {
      return;
    }
    u32 combined_score = state.byte_score[key];
    combined_score += state.high_score_base;
    if (combined_score <= state.score_threshold) {
      return;
    }
  }
  u8 mode = state.mask_mode;
  u32 shift = 4u * state.port_index;
  if (mode & 1) {
    mask |= 1u << ((shift + state.bit_index) & 31);
  } else {
    mask |= 15u << (shift & 31);
  }
  mem32[mask_addr] = mask;
  mem8[record_addr + 36]++;
  state.affected_count++;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `check_exclusion` (в C `call_76c4`) | При отсутствии записи получает бит исключения для искомого ключа и код 0x33. Реакция внутри функции неизвестна. | [ASM](../evidence/m016_fn_80044110.asm#L29-L39) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `record_index` | `0x100009a9` | 8 |
| `pending_record_count` | `0x100009a8` | 8 |
| `fault_keys` | `0x8031e024` | адрес |
| `excluded_ids` | `0x80171000` | 8 |
| `bit_masks` | `0x800220a0` | 8 |
| `pending_records_ptr` | `0x80320c04` | 32 |
| `miss_threshold` | `0x10000d72` | 16 |
| `pending_records` | `0x8031e004` | адрес |
| `channel` | `0x10000576` | 8 |
| `fault_threshold` | `0x10000e65` | 8 |
| `byte_score` | `0x801ba440` | 8 |
| `high_score_base` | `0x10000d9c` | 32 |
| `score_threshold` | `0x1000109c` | 16 |
| `mask_mode` | `0x1000001a` | 8 |
| `port_index` | `0x10000577` | 8 |
| `bit_index` | `0x1000062a` | 8 |
| `affected_count` | `0x10000b80` | 32 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Регистры r0–r3 задают ключ, второе поле, тип и уровень. Для рассматриваемых вызовов ключ и второе поле укладываются в u16, тип и уровень в u8.
- **Вход** — Слово выбирается байтом m016 `0x10000576`, группа байтом m016 `0x10000577`, подиндекс байтом m016 `0x1000062a`. Для области масок предполагаются индексы слова 0–7, подиндекса 0–3.
- **Состояние** — Записи с m016 `0x8031e004`. Длина и курсор по m016 `0x100009a8` и m016 `0x100009a9`. Указатель по m016 `0x80320c04`. Пороговые значения задаются в ходе исполнения.

</details>

**Порядок** — Модель сохраняет порядок публикации. При добавлении сначала указатель, затем длина, затем поля. Вызовы m016:0x7944 опущены при условии возврата без изменения рассматриваемого состояния. Для маски ровно одно чтение и одна возможная запись u32 без атомарного RMW.

**Разрядность** — Ключ сравнивается как u32 с расширенным u16. Уровень сравнивается знаковой инструкцией после нулевого расширения байтов на данном пути. Сумма u32 с оборачиванием сравнивается без знака. Сдвиг использует младшие 5 бит. Длина и счётчик записи u8, глобальный счётчик u32.

**Пример**

- Вход — Есть запись ключа 7 с типом `0x50`, уровнем 2, пустым вторым полем и нулём счётчиков. Вызов (7,9,16,255), допуск 1, одноразрядный режим, слово 0 уже равно `0x40`, группа 1, подиндекс 2.
- Результат — Второе поле становится 9, тип и уровень сохраняются. Слово остаётся `0x40`, оба счётчика становятся 1 независимо от порогов.
- Что различает этот пример — Проверка сохранённого уровня при пороге 3 или подсчёт только вновь выставленных битов оставили бы счётчики нулевыми.

**Кто использует результат** — m016:0xfc4c на совпадении читает сохранённый уровень и при допуске передаёт первые 32 байта в m016 `0x8020f248`. Их проверяет m016:0x8004a8a8.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x80044110` `FUN_ram_80044110` · [C](../evidence/m016_fn_80044110.c) · [L7-L21](../evidence/m016_fn_80044110.asm#L7-L21) · [L22-L39](../evidence/m016_fn_80044110.asm#L22-L39) · [L40-L45](../evidence/m016_fn_80044110.asm#L40-L45)

  Поиск первого ключа с шагом 44. Курсор на совпадении или после конца. Вызовы на промахе.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](../evidence/m016_fn_93c0.c) · [L4-L12](../evidence/m016_fn_93c0.asm#L4-L12)

  Выделение бита через маску. В байтах m016 LE по m016:0x800220a0 проверены восемь однобайтных масок от `0x01` до `0x80`.
- `m016:0x800441ac` `FUN_ram_800441ac` · [C](../evidence/m016_fn_800441ac.c) · [L11-L34](../evidence/m016_fn_800441ac.asm#L11-L34) · [L51-L63](../evidence/m016_fn_800441ac.asm#L51-L63) · [L74-L88](../evidence/m016_fn_800441ac.asm#L74-L88)

  Обнуление указателя и проверка разрешения. Загруженная из памяти длина u8 всегда меньше `0x100`.
- `m016:0x800441ac` `FUN_ram_800441ac` · [C](../evidence/m016_fn_800441ac.c) · [L89-L102](../evidence/m016_fn_800441ac.asm#L89-L102) · [L103-L121](../evidence/m016_fn_800441ac.asm#L103-L121) · [L122-L137](../evidence/m016_fn_800441ac.asm#L122-L137)

  Шаг 44, порядок добавления, разбор пустого второго поля, приоритеты типа и уровня.
- `m016:0x800441ac` `FUN_ram_800441ac` · [C](../evidence/m016_fn_800441ac.c) · [L138-L150](../evidence/m016_fn_800441ac.asm#L138-L150) · [L151-L168](../evidence/m016_fn_800441ac.asm#L151-L168) · [L169-L185](../evidence/m016_fn_800441ac.asm#L169-L185)

  Сравнение с исходным r14, два строгих порога, выбор одного разряда или тетрады, обновление двух счётчиков и последующее чтение.
- `m016:0xae30` `FUN_ram_0000ae30` · [C](../evidence/m016_fn_ae30.c) · [L287-L320](../evidence/m016_fn_ae30.asm#L287-L320) · [L321-L345](../evidence/m016_fn_ae30.asm#L321-L345)

  Наблюдаемые записи байтового порога и полуслова, включая возможную замену по входным полям.
- `m016:0xfc4c` `FUN_ram_0000fc4c` · [C](../evidence/m016_fn_fc4c.c) · [L20-L39](../evidence/m016_fn_fc4c.asm#L20-L39) · [L40-L55](../evidence/m016_fn_fc4c.asm#L40-L55)

  Чтение уровня и копирование маски в буфер по условию.
- `m016:0x8004a8a8` `FUN_ram_8004a8a8` · [C](../evidence/m016_fn_8004a8a8.c) · [L14-L24](../evidence/m016_fn_8004a8a8.asm#L14-L24) · [L34-L47](../evidence/m016_fn_8004a8a8.asm#L34-L47)

  Чтения скопированных слов при принятии решения.

</details>

[К списку операций](#операции)

### consume_fault

**Порог передачи записи и удаление со сдвигом** · `inferred`

**Условие** — Непустой список и совпадение. Передача происходит для уровня `0xff` либо при достижении байтового порога и строгом превышении полусловного порога суммой.

**Что меняется**

- На промахе остаётся входной ключ. На совпадении запись удаляется даже при отказе по порогу. При вызове обработчика возвращается его результат.
- Остаток сдвигается влево, старая последняя копия после сдвига отдельно не стирается. Курсор получает индекс конца после непустого сдвига.

```c
u32 consume_fault(u32 key) {
  u32 result_key = key;
  state.return_blocked = 0;
  state.replacement_marker = 255;
  if (!(state.pending_record_count) || !locate_fault(key)) {
    return key;
  }
  u32 record_addr = &state.pending_records + 44u * state.record_index;
  state.pending_records_ptr = record_addr;
  u16 stored = mem16[record_addr + 32];
  check_stored_key(key != stored, 0x33, 3, stored, key, 0xa8, 0);
  record_addr = state.pending_records_ptr;
  u8 level = mem8[record_addr + 40];
  int deliver = level == 255;
  if (!deliver && (level >= state.fault_threshold)) {
    u32 sum = state.byte_score[key];
    sum += state.high_score_base;
    deliver = sum > state.score_threshold;
  }
  if (deliver) {
    for (u32 offset = 0; offset < 32; ++offset) {
      state.mask_buffer[offset] = mem8[record_addr + offset];
    }

    record_addr = state.pending_records_ptr;
    state.retry_state = mem8[record_addr + 37];
    result_key = process_fault(key);
  }
  record_addr = state.pending_records_ptr;
  mem16[record_addr + 32] = 0;
  mem16[record_addr + 34] = 0;
  mem8[record_addr + 36] = 0;
  mem8[record_addr + 37] = 0;
  mem16[record_addr + 38] = 0;
  mem8[record_addr + 40] = 0;
  for (u32 offset = 0; offset < 32; ++offset) {
    mem8[record_addr + offset] = 0;
  }

  u8 remaining = (u8) (state.pending_record_count - 1);
  state.pending_record_count = remaining;
  u8 record_index = state.record_index;
  if (record_index < remaining) {
    for (; record_index < remaining; ++record_index) {
      u32 record_base = &state.pending_records + 44u * record_index;
      for (u32 word_group = 0; word_group < 11; word_group += 4) {
        u32 buffer[4];
        u32 count = word_group == 8 ? 3 : 4;
        for (u32 offset = 0; offset < count; ++offset) {
          buffer[offset] = mem32[record_base + 44 + 4 * (word_group + offset)];
        }

        for (u32 offset = 0; offset < count; ++offset) {
          mem32[record_base + 4 * (word_group + offset)] = buffer[offset];
        }
      }
    }

    state.record_index = record_index;
  }
  return result_key;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `locate_fault` | Ищет ключ среди записей, сохраняет найденный индекс либо следующую свободную позицию и возвращает признак успеха. | [ASM](../evidence/m016_fn_fc4c.asm#L15-L20) |
| `check_stored_key` (в C `call_76c4`) | Получает признак расхождения ключа с записью и обе сравниваемые величины. При возврате указатель читается повторно. | [ASM](../evidence/m016_fn_fc4c.asm#L27-L36) |
| `process_fault` (в C `call_4aa94`) | После публикации масок и типа отказа получает ключ. Его результат возвращается после удаления записи из таблицы. | [ASM](../evidence/m016_fn_fc4c.asm#L51-L56) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `return_blocked` | `0x1000097e` | 8 |
| `replacement_marker` | `0x10000952` | 8 |
| `pending_record_count` | `0x100009a8` | 8 |
| `pending_records` | `0x8031e004` | адрес |
| `record_index` | `0x100009a9` | 8 |
| `pending_records_ptr` | `0x80320c04` | 32 |
| `fault_threshold` | `0x10000e65` | 8 |
| `byte_score` | `0x801ba440` | 8 |
| `high_score_base` | `0x10000d9c` | 32 |
| `score_threshold` | `0x1000109c` | 16 |
| `mask_buffer` | `0x8020f248` | 8 |
| `retry_state` | `0x10000944` | 8 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Ключ в r0, текущие длина и курсор реестра, счётчик по ключу, базовая добавка и два порога.
- **Состояние** — Буфер масок m016 `0x8020f248` и байт типа m016 `0x10000944`. Обработчик замены возвращает ключ и может менять глобальные поля.

</details>

**Порядок** — Указатель читается заново после проверочного вызова, после копирования и при очистке. Сдвиг выполняется группами из 4, 4 и 3 слов по 32 бита после публикации длины. Модель не требует атомарности записи целиком.

**Разрядность** — Порог и уровень u8, добавка и сумма u32 по модулю 2^32, сравнение суммы без знака. Копирование масок побайтное. Длина уменьшается по модулю 256.

**Пример**

- Вход — Два ключа 7 и 8. У первого уровень 40 при пороге 40. Байт по ключу 3, добавка 10, второй порог 12. У обработчика результат 9, общие указатели и длина сохранены.
- Результат — 32 байта и тип переданы, вернётся 9. Длина 1, курсор 1, в первой записи оказался ключ 8. При втором пороге 13 вернётся 7 с тем же удалением.
- Что различает этот пример — Строгий первый порог, как при установке битов, исключил бы вызов. Удаление только после передачи оставило бы две записи во втором случае.

**Кто использует результат** — m016:0x12ab8 проверяет m016 `0x1000097e` и при нуле передаёт возвращённый ключ вместе с двумя единицами в m016:0xf6fc. При передаче масок m016:0x8004aa94 вызывает m016:0x8004a8a8.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0xfc4c` `FUN_ram_0000fc4c` · [C](../evidence/m016_fn_fc4c.c) · [L9-L19](../evidence/m016_fn_fc4c.asm#L9-L19) · [L20-L36](../evidence/m016_fn_fc4c.asm#L20-L36)

  Инициализация выходов, поиск, публикация указателя и сравнение ключей.
- `m016:0x80044110` `FUN_ram_80044110` · [C](../evidence/m016_fn_80044110.c) · [L7-L28](../evidence/m016_fn_80044110.asm#L7-L28) · [L29-L45](../evidence/m016_fn_80044110.asm#L29-L45)

  Поиск первого ключа и публикация курсора.
- `m016:0xfc4c` `FUN_ram_0000fc4c` · [C](../evidence/m016_fn_fc4c.c) · [L37-L47](../evidence/m016_fn_fc4c.asm#L37-L47) · [L48-L59](../evidence/m016_fn_fc4c.asm#L48-L59) · [L60-L67](../evidence/m016_fn_fc4c.asm#L60-L67)

  Первое сравнение пропускает равенство к следующему тесту, второе исключает равенство. Обе ветви сходятся на очистке.
- `m016:0x1099c` `FUN_ram_0001099c` · [C](../evidence/m016_fn_1099c.c) · [L4-L13](../evidence/m016_fn_1099c.asm#L4-L13)

  Прямое копирование по байту с первого адреса источника в r1 на адрес r0.
- `m016:0x800440e0` `FUN_ram_800440e0` · [C](../evidence/m016_fn_800440e0.c) · [L2-L15](../evidence/m016_fn_800440e0.asm#L2-L15)

  Повторное чтение указателя, выборочные сбросы и вызов обнуления начала записи.
- `m016:0x10fec` `FUN_ram_00010fec` · [C](../evidence/m016_fn_10fec.c) · [L4-L15](../evidence/m016_fn_10fec.asm#L4-L15)

  Для длины 32 применяется цикл побайтного заполнения.
- `m016:0x80044494` `FUN_ram_80044494` · [C](../evidence/m016_fn_80044494.c) · [L2-L14](../evidence/m016_fn_80044494.asm#L2-L14) · [L15-L30](../evidence/m016_fn_80044494.asm#L15-L30) · [L31-L42](../evidence/m016_fn_80044494.asm#L31-L42)

  Изменение длины, проверка курсора, три группы копирования и фиксация конечного индекса.
- `m016:0x8004aa94` `FUN_ram_8004aa94` · [C](../evidence/m016_fn_8004aa94.c) · [L19-L20](../evidence/m016_fn_8004aa94.asm#L19-L20) · [L106-L111](../evidence/m016_fn_8004aa94.asm#L106-L111) · [L308-L324](../evidence/m016_fn_8004aa94.asm#L308-L324) · [L437-L445](../evidence/m016_fn_8004aa94.asm#L437-L445)

  Сохранение ключа, передача его в проверку, изменение результата только для позиции 0 по этому пути, возврат.
- `m016:0x12ab8` `FUN_ram_00012ab8` · [C](../evidence/m016_fn_12ab8.c) · [L28-L36](../evidence/m016_fn_12ab8.asm#L28-L36)

  Получатель проверяет байт и условно вызывает следующий обработчик.

</details>

[К списку операций](#операции)

### allow_replacement

**Проверка резервов перед заменой позиций** · `inferred`

**Условие** — Позиция 0 при установленном бите 0 первого слова проверяется отдельно до обхода. У каждой отмеченной в пределах обхода позиции должна быть ненулевая длина.

**Что меняется**

- Возвращает 0 при отсутствии резерва либо при первом кандидате позиции 0 не ниже предела. После обхода существующий индекс таблицы даёт 1.
- Для нового индекса проверяется свободная ёмкость, при нехватке ищется подходящий первый элемент среди строк от 1 до границы исключительно. Поиск останавливается на установленном бите.

```c
int allow_replacement(u32 key) {
  if (state.mask_buffer & 1) {
    u32 row_addr = &state.replacement_rows + 8192u * state.replacement_bank;
    if (!(mem16[row_addr])) {
      return 0;
    }
    u16 head = mem16[row_addr + 2];
    if (head >= state.id_bound) {
      return 0;
    }
  }
  u8 channels = state.channel_count;
  for (u32 channel = 0; channel < channels; ++channel) {
    u8 groups = state.group_count;
    for (u32 group = 0; group < groups; ++group) {
      u8 ways = state.way_count;
      for (u32 way = 0; way < ways; ++way) {
        u32 mask = state.mask_buffer[channel];
        if (!(mask & (1u << ((4 * group + way) & 31)))) {
          continue;
        }
        u32 position = 16 * channel + 4 * group + way;
        u32 row_addr = &state.replacement_rows + 8192u * state.replacement_bank + 64u * position;
        if (!(mem16[row_addr])) {
          return 0;
        }
      }
    }
  }

  if (state.key_flags[key]) {
    return 1;
  }
  i32 end = state.replacement_end;
  if ((i32) (state.used_replacements) < end - 1) {
    return 1;
  }
  for (u16 entry_index = 1; entry_index < end; ++entry_index) {
    u16 id = mem16[&state.replacement_ids + 256u * entry_index];
    u8 bits = state.excluded_ids[id >> 3];
    if (bits & state.bit_masks[id & 7]) {
      return 1;
    }
    end = state.replacement_end;
  }

  return 0;
}
```

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `mask_buffer` | `0x8020f248` | 32 |
| `replacement_rows` | `0x80134000` | адрес |
| `replacement_bank` | `0x10000946` | 16 |
| `id_bound` | `0x10000040` | 16 |
| `channel_count` | `0x10000554` | 8 |
| `group_count` | `0x10000556` | 8 |
| `way_count` | `0x10000636` | 8 |
| `key_flags` | `0x800b0000` | 16 |
| `replacement_end` | `0x1000088c` | 16 |
| `used_replacements` | `0x10000034` | 16 |
| `replacement_ids` | `0x800b4000` | адрес |
| `excluded_ids` | `0x80171000` | 8 |
| `bit_masks` | `0x800220a0` | 8 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Ключ в r0, номер набора m016 `0x10000946`, размеры обхода m016 `0x10000554`, m016 `0x10000556`, m016 `0x10000636`. Размеры задаёт среда.
- **Состояние** — Маски m016 `0x8020f248`. По m016 `0x80134000` наборы с шагом 8192 байта, очереди с шагом 64 байта, сначала длина и затем элементы u16. Таблицы m016:0x800b0000 и m016:0x800b4000, битовая карта m016 `0x80171000`.

</details>

**Порядок** — Проверка не расходует резерв. Первое слово и длина нулевой позиции могут читаться дважды. Размеры перечитываются при входе в соответствующий цикл, граница поиска после каждого промаха.

**Разрядность** — Загруженные байты и полуслова расширяются нулями. Вычитание из предела и сравнение при проверке ёмкости знаковые 32-битные. Битовый индекс маскируется до пяти разрядов.

**Пример**

- Вход — Размеры 1,1,2. Маска 3, обе очереди длины 1, первый элемент нулевой очереди 20, предел 20, индекс таблицы для ключа 7 уже задан и равен 2.
- Результат — Возврат 0 до проверки существующего индекса. При первом элементе 19 возврат 1. Если во втором варианте очистить длину очереди позиции 1, возврат 0.
- Что различает этот пример — Проверка только наличия строки или только длин пропустила бы первый случай.

**Кто использует результат** — m016:0x8004aa94 публикует обратный результат в m016 `0x1000097e`. При отказе пишет маркеры `0xffffffff` и `0xfe` для исходного ключа. При разрешении и отмеченной позиции вызывает m016:0x8004a7d0 и получает первый элемент очереди.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x8004a8a8` `FUN_ram_8004a8a8` · [C](../evidence/m016_fn_8004a8a8.c) · [L13-L24](../evidence/m016_fn_8004a8a8.asm#L13-L24) · [L25-L41](../evidence/m016_fn_8004a8a8.asm#L25-L41) · [L42-L56](../evidence/m016_fn_8004a8a8.asm#L42-L56)

  Особая проверка длины и кандидата позиции 0, цикл по трём размерам и остановка на пустой очереди.
- `m016:0x8004a8a8` `FUN_ram_8004a8a8` · [C](../evidence/m016_fn_8004a8a8.c) · [L57-L67](../evidence/m016_fn_8004a8a8.asm#L57-L67) · [L68-L80](../evidence/m016_fn_8004a8a8.asm#L68-L80) · [L81-L92](../evidence/m016_fn_8004a8a8.asm#L81-L92)

  Наличие строки, знаковый тест свободной ёмкости, поиск и возвраты.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](../evidence/m016_fn_93c0.c) · [L4-L12](../evidence/m016_fn_93c0.asm#L4-L12)

  Проверка бита по полуслову. В m016:0x800220a0 восемь проверенных байтов масок в порядке возрастания разряда.
- `m016:0x8004aa94` `FUN_ram_8004aa94` · [C](../evidence/m016_fn_8004aa94.c) · [L38-L47](../evidence/m016_fn_8004aa94.asm#L38-L47) · [L106-L117](../evidence/m016_fn_8004aa94.asm#L106-L117) · [L131-L142](../evidence/m016_fn_8004aa94.asm#L131-L142)

  Выбор набора, инверсия допуска и ветвь с маркерами отказа.
- `m016:0x8004aa94` `FUN_ram_8004aa94` · [C](../evidence/m016_fn_8004aa94.c) · [L171-L191](../evidence/m016_fn_8004aa94.asm#L171-L191) · [L207-L219](../evidence/m016_fn_8004aa94.asm#L207-L219) · [L308-L331](../evidence/m016_fn_8004aa94.asm#L308-L331) · [L382-L405](../evidence/m016_fn_8004aa94.asm#L382-L405)

  Маска и позиция в цикле. Вызов получения замены при положительном результате. Для позиции 0 изменяется выходной ключ.
- `m016:0x8004a7d0` `FUN_ram_8004a7d0` · [C](../evidence/m016_fn_8004a7d0.c) · [L13-L23](../evidence/m016_fn_8004a7d0.asm#L13-L23) · [L32-L47](../evidence/m016_fn_8004a7d0.asm#L32-L47) · [L48-L57](../evidence/m016_fn_8004a7d0.asm#L48-L57)

  Получение первого элемента, сдвиг очереди, обнуление старого хвоста и уменьшение длины.

</details>

[К списку операций](#операции)
