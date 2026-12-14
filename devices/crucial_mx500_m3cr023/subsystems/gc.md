# Сборка мусора

[К досье](../README.md) · [Все операции (21)](#операции)

**Статус:** inferred — В предоставленных байтах m016 проекта M3CR023, ARCompact LE32 с предполагаемой картой адресов, проверены участки входа m016:0x17848, m016:0x19a0c и m016:0x80055254, селектор m016:0x80053e68, перенос от m016:0x80058038 до m016:0x80059b98, закрытие через m016:0x124a4 и m016:0x800545ec, обработка отмеченных ID, очереди возврата m016:0x170ec и пул m016:0xf63c. Локальные решения подтверждены ASM. Назначение цепочки как GC выведено из связи с изменением карты и повторным использованием индексов.

## Суть

- Счётчик работы растёт на величину со сдвигом. При достижении порога маска запроса учитывает остаток и текущий режим.
- Режим 36 чередует проходы по двум спискам при подходящих флагах, выбирая первый минимум числа ссылок. У текущего задания есть исключение из фильтра отметок.
- Режим 8 сравнивает байты от хвоста. Для общего резервного выбора вызывается аппаратура с возможным повтором по другой границе.
- Сохранённый ID с установленным старшим битом имеет приоритет. Нулевую оценку для иного ID обрабатывают отдельно и повторяют выбор.
- При нехватке запаса режим 12 накапливает две суммы для расчёта бюджета. Внутренний проход отдельно учитывает коды остановки 2, 4 и 7.
- Отбор проверяет и источник, и позицию. Перед заменой отображения контроллер повторно проверяет ID в сохранённой паре, затем переносит счёт между источником и назначением.
- Нулевая оценка отмеченного источника разрешает постановку в очередь. При снятии лимит сравнивается со старым числом обработанных ID. После исключения из списков ID может вернуться в пул с битом 15 для отложенной обработки.

## Операции

[Локальные механизмы](../mechanisms.json) · 21

| Операция | Что делает | Статус |
|---|---|---|
| [`gc_credit`](#gc_credit) | Начисление работы и маска запроса | `inferred` |
| [`gc_dispatch`](#gc_dispatch) | Приоритет возобновления и порог возраста головы | `inferred` |
| [`gc_target`](#gc_target) | Подготовка канала и выбор между получением назначения и разбором очередей | `inferred` |
| [`gc_min_refs`](#gc_min_refs) | Первый минимум по двум спискам в режиме 36 | `inferred` |
| [`gc_min_byte`](#gc_min_byte) | Поиск назад по байтовой оценке в режиме 8 | `inferred` |
| [`gc_select`](#gc_select) | Выбор по режиму и повтор аппаратного запроса | `inferred` |
| [`gc_pick`](#gc_pick) | Приоритет сохранённого индекса и повтор выбора при нулевой оценке | `inferred` |
| [`gc_admit`](#gc_admit) | Промах, предел попыток и передача ID | `inferred` |
| [`gc_publish`](#gc_publish) | Публикация выбранного источника и остатка | `inferred` |
| [`gc_budget`](#gc_budget) | Бюджет прохода по запасу и оценкам выбранных ID | `inferred` |
| [`gc_stop`](#gc_stop) | Порядок причин остановки и проверка таймера | `inferred` |
| [`gc_match`](#gc_match) | Проверка обратной записи и публикация пары для переноса | `inferred` |
| [`gc_move`](#gc_move) | Повторная сверка пары, изменение карты и перенос счётчиков | `inferred` |
| [`gc_step`](#gc_step) | Повтор прохода с сохранением контекста и выход по времени | `inferred` |
| [`gc_finish`](#gc_finish) | Решение о закрытии назначения и передача в FTL | `inferred` |
| [`gc_append`](#gc_append) | Добавление ID назначения в кольцо и списки | `inferred` |
| [`gc_sweep`](#gc_sweep) | Проверка нулевого остатка после изменения отображения | `inferred` |
| [`gc_pop`](#gc_pop) | Снятие ID из двух очередей с проверкой старого счётчика | `inferred` |
| [`gc_unlink`](#gc_unlink) | Удаление из обеих цепочек и аннулирование оценки | `inferred` |
| [`gc_return`](#gc_return) | Возврат с меткой старшего бита в одну из четырёх очередей | `inferred` |
| [`gc_deferred`](#gc_deferred) | Выдача из пула, смена очереди и повтор по ответу обработчика | `inferred` |

В псевдокоде `state` обозначает именованные поля, `&` перед полем — его байтовый адрес. `mem8`, `mem16`, `mem32` и `mem64` читают или записывают указанное число бит по байтовому адресу. Имена отражают роль данных в этой операции. Точные выражения C сохранены в JSON.

### gc_credit

**Начисление работы и маска запроса** · `inferred`

**Условие** — Начисление показано после возврата проверки в m016:0x19bd0. Построение маски вызывается отдельно. При бите 6 в m016 `0x10000e9a` остаётся только результат начального сравнения.

**Что меняется**

- В накопитель добавляется размер со сдвигом, сброс происходит при настройке рабочего режима.
- На равенстве накопителя и порога разрешаются проверки битов 4 и 1. Дефицит счётчика сам ставит бит 0 состояния. Последующая блокировка может оставить только бит 0 маски запроса.

```c
void gc_charge(u32 processed_units) {
  u32 row_shift = state.row_shift;
  state.work_credit += processed_units << (row_shift & 31u);
}

void gc_credit(void) {
  state.gc_request_mask = 0;
  u32 completed_position = state.write_position;
  if (completed_position >= state.position_limit) {
    state.gc_request_mask = 1;
  }
  if (state.global_work_flags & 64) {
    return;
  }
  if (state.suspended_mode == 255) {
    if (state.pending_target_count || state.secondary_target_count) {
      state.gc_request_mask |= 4;
    }
    if (state.pending_record_count) {
      state.gc_request_mask |= 64;
    }
  }
  u8 suspended_mode = state.suspended_mode;
  u32 scale_divisor = 0;
  if ((suspended_mode != 20) && (suspended_mode != 8) && (suspended_mode != 16)) {
    u32 combined_reserve = state.available_count;
    combined_reserve += state.high_queue_count;
    if (combined_reserve >= state.reserve_baseline + 2u) {
      scale_divisor = state.scale_divisor;
    }
  }
  u32 threshold_factor = 1;
  if (scale_divisor) {
    threshold_factor = compute_scale(6u * (state.scale_capacity - scale_divisor), scale_divisor);
  }
  u32 credit_threshold = threshold_factor * state.work_quantum;
  u8 request_mask;
  if (state.work_credit >= credit_threshold) {
    u8 can_resume = state.suspended_mode != 255;
    request_mask = state.gc_request_mask;
    if (can_resume) {
      request_mask |= 16;
      state.gc_request_mask = request_mask;
    }
    u32 required_reserve = state.reserve_baseline + 2u;
    u32 available_count = state.available_count;
    u8 selection_flags = state.selection_flags;
    if (available_count < required_reserve) {
      request_mask |= 2;
      state.gc_request_mask = request_mask;
      selection_flags |= 1;
      state.selection_flags = selection_flags;
    }
    if ((selection_flags & 1) && state.reserve_amount && !(state.feature_flags & 32)) {
      request_mask |= 2;
      state.gc_request_mask = request_mask;
    }
  } else {
    request_mask = state.gc_request_mask;
  }
  if (state.request_filter & 128) {
    request_mask &= 1;
    state.gc_request_mask = request_mask;
  }
  if (!(request_mask & 130) && !(state.pending_record_count) && !(state.pending_target_count) &&
      !(state.secondary_target_count) &&
      (state.suspended_mode != 255)) {
    state.gc_request_mask = request_mask & ~16u;
  }
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `compute_scale` (в C `ext_result`) | Масштабирует порог по оставшемуся запасу. Точная арифметика вызываемой функции в этом фрагменте не установлена. | [ASM](../evidence/m016_fn_17848.asm#L51-L57) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `row_shift` | `0x100008f0` | 8 |
| `work_credit` | `0x10000d28` | 32 |
| `gc_request_mask` | `0x10000bec` | 8 |
| `write_position` | `0x10000e0c` | 32 |
| `position_limit` | `0x10000a3c` | 32 |
| `global_work_flags` | `0x10000e9a` | 8 |
| `suspended_mode` | `0x10000d11` | 8 |
| `pending_target_count` | `0x10000d91` | 8 |
| `secondary_target_count` | `0x10000da4` | 8 |
| `pending_record_count` | `0x100009a8` | 8 |
| `available_count` | `0x10000d70` | 16 |
| `high_queue_count` | `0x10000dba` | 16 |
| `reserve_baseline` | `0x100008ce` | 8 |
| `scale_divisor` | `0x10000a10` | 32 |
| `scale_capacity` | `0x1000084c` | 32 |
| `work_quantum` | `0x10000d3c` | 32 |
| `selection_flags` | `0x10001108` | 8 |
| `reserve_amount` | `0x100007a4` | 32 |
| `feature_flags` | `0x1000000a` | 8 |
| `request_filter` | `0x1000110c` | 8 |

</details>

**Имена из описания в псевдокоде** — `ext_result` → `compute_scale`

<details><summary>Входные данные и состояние</summary>

- **Вход** — На участке m016:0x19bd0 размер передан в r0, у вызова из m016:0x1a7f0 остаются младшие 8 бит. На входе m016:0x17848 используются текущие значения памяти.
- **Вход** — ext_result задаёт результат расширения ядра при указанных r0 и r1. Сдвиги в примерах меньше 32.
- **Состояние** — Общий накопитель m016 `0x10000d28` и масштаб m016 `0x10000d3c`, 32 бита. Маска m016 `0x10000bec`, состояние m016 `0x10001108` и режим m016 `0x10000d11` по байту.
- **Состояние** — Счётчики m016 `0x10000d70` и m016 `0x10000dba`, полуслова. Флаги и пороги задаются средой.

</details>

**Порядок** — Порядок обращений к общей памяти сохранён, промежуточные записи видимы. При вычислении порога проверяются сумма двух счётчиков и режим, после сравнения с накопителем счётчик перечитывается отдельно.

**Разрядность** — LE32 и LE16 без знака, сложение и произведение по модулю 2^32. Сумма полуслов и байт плюс два вычисляются в 32 битах. Режим и маска uint8_t.

**Пример**

- Вход — Размер 2, сдвиг 1, накопитель 6, масштаб 10. Первый прогресс 1 при пределе 2, режим `0xff`, счётчики 4 и 0 при байте порога 3. Прочие флаги, счётчики и состояние нулевые.
- Результат — Накопитель 10, порог 10, маска запроса 2 и состояние 1. При ненулевом бите 7 в m016 `0x1000110c` маска станет 0, состояние останется 1.
- Что различает этот пример — Строгое превышение порога вместо достижения пропустило бы запрос при накопителе 10.

**Кто использует результат** — m016:0x1a7f0 проверяет маску, при занятом состоянии вызывает m016:0x15a2c с возможным выходом, может пересчитать маску после m016:0x800457a4. В m016:0x19a0c передаётся последнее чтение.

**Ограничение** — Семантика EXT07 не восстановлена. Единица начисления задана аргументом вызывающего кода.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x19bd0` `FUN_ram_00019bd0` · [C](../evidence/m016_fn_19bd0.c) · [L19-L20](../evidence/m016_fn_19bd0.asm#L19-L20) · [L37-L59](../evidence/m016_fn_19bd0.asm#L37-L59)

  r0 сохранён на стеке. После проверки добавляется к слову m016 `0x10000d28` со сдвигом из m016 `0x100008f0`.
- `m016:0x17848` `FUN_ram_00017848` · [C](../evidence/m016_fn_17848.c) · [L9-L40](../evidence/m016_fn_17848.asm#L9-L40) · [L41-L61](../evidence/m016_fn_17848.asm#L41-L61) · [L62-L88](../evidence/m016_fn_17848.asm#L62-L88) · [L89-L107](../evidence/m016_fn_17848.asm#L89-L107) · [L51-L57](../evidence/m016_fn_17848.asm#L51-L57)

  Начальная запись и быстрый выход, порог по сумме и режиму, ветвь brhs, повторное чтение запаса и финальные маски.
- `m016:0x62c0` `FUN_ram_000062c0` · [C](../evidence/m016_fn_62c0.c) · [L4-L9](../evidence/m016_fn_62c0.asm#L4-L9)

  Результат EXT07 получен через lr вспомогательного регистра `0xb2`. Операция вынесена во вход симулятора.
- `m016:0x80054254` `FUN_ram_80054254` · [C](../evidence/m016_fn_80054254.c) · [L2-L6](../evidence/m016_fn_80054254.asm#L2-L6)

  Возвращает единицу при байте m016 `0x10000d11`, равном `0xff`, иначе нуль. r1 не меняется.
- `m016:0x80054268` `FUN_ram_80054268` · [C](../evidence/m016_fn_80054268.c) · [L4-L34](../evidence/m016_fn_80054268.asm#L4-L34)

  Сбрасывает m016 `0x10000d28` всегда, m016 `0x10000d1c` только в режимах 8, 12, 16, 20 и 36. Публикует флаги, канал 1 и индекс очереди 0.
- `m016:0x1a7f0` `FUN_ram_0001a7f0` · [C](../evidence/m016_fn_1a7f0.c) · [L19-L39](../evidence/m016_fn_1a7f0.asm#L19-L39) · [L95-L100](../evidence/m016_fn_1a7f0.asm#L95-L100) · [L195-L201](../evidence/m016_fn_1a7f0.asm#L195-L201) · [L239-L262](../evidence/m016_fn_1a7f0.asm#L239-L262)

  extb передаёт объём. Маска проверяется после расчёта. Ветвь обслуживания может отложить вызов, путь после m016:0x800457a4 пересчитывает запрос.
- `m016:0x19a0c` `FUN_ram_00019a0c` · [C](../evidence/m016_fn_19a0c.c) · [L8-L37](../evidence/m016_fn_19a0c.asm#L8-L37)

  Принимает маску в r0 и проверяет отдельные биты.

</details>

[К списку операций](#операции)

### gc_dispatch

**Приоритет возобновления и порог возраста головы** · `inferred`

**Условие** — Бит 0 сначала допускает отдельный проход при свободном режиме. Затем бит 4 имеет приоритет над остальными битами. Новые режимы требуют байта режима `0xff`.

**Что меняется**

- Ветвь возраста может вызвать режим `0x10` перед остальным разбором. Возобновление использует повторно прочитанный байт.
- Если нет возобновления, выбирается первая подходящая ветвь. После неё обнуляется канал и вызывается заполнение диапазона.

```c
void gc_dispatch(u32 request_mask) {
  if (request_mask & 1) {
    send_event_code(19);
    if (!(state.global_work_flags & 64) && (state.suspended_mode == 255) &&
        (state.alternate_head != 65535)) {
      u32 head_stamp = state.head_stamp;
      check_head_stamp(head_stamp == 0, 0x45, 3, head_stamp >> 16, (u16) head_stamp, 0xa1, 0);
      head_stamp = state.head_stamp;
      u32 current_stamp = state.current_stamp;
      if (head_stamp > current_stamp) {
        current_stamp += 0x80000;
      }
      if (current_stamp - head_stamp > 0x3ffdf) {
        run_work_mode(16);
      }
    }
  }
  if (request_mask & 16) {
    state.resume_marker = 0;
    u8 resume_mode = state.suspended_mode;
    if (resume_mode != 255) {
      run_work_mode(resume_mode);
    }
  } else if (state.suspended_mode == 255) {
    if (request_mask & 32) {
      run_work_mode(44);
    } else if (request_mask & 2) {
      run_work_mode(12);
    } else if (request_mask & 128) {
      run_work_mode(36);
    } else if (request_mask & 4) {
      dispatch_pending_target();
    } else if (state.pending_record_count) {
      dispatch_pending_record();
    }
  }
  state.channel_slot = 0;
  fill_range(&state.reset_area, 128, 255);
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `send_event_code` (в C `call_1be84`) | Получает код 19 перед проверкой головы списка. Внутренний эффект не установлен. | [ASM](../evidence/m016_fn_19a0c.asm#L9-L11) |
| `check_head_stamp` (в C `check_76c4`) | Получает условие проверки, код и контекст. В этом фрагменте поведение внутри обработчика и возможность остановки не определены. | [ASM](../evidence/m016_fn_17288.asm#L11-L21) |
| `run_work_mode` (в C `work`) | Получает номер режима. Если есть сохранённый режим, управление отдаётся ему до выбора по младшим битам маски. | [ASM](../evidence/m016_fn_19a0c.asm#L20-L31) |
| `dispatch_pending_target` (в C `branch2`) | Получает управление при бите 2, если нет более приоритетных запросов. Эффект за границей вызова неизвестен. | [ASM](../evidence/m016_fn_19a0c.asm#L32-L33) |
| `dispatch_pending_record` (в C `branch_external`) | Вызывается при наличии ожидающей записи, когда более приоритетные ветви не подошли. Эффект не установлен. | [ASM](../evidence/m016_fn_19a0c.asm#L35-L37) |
| `fill_range` (в C `fill_10fec`) | Принимает адрес, длину и значение заполнения. Смысл последующих действий виден у вызывающего кода. | [ASM](../evidence/m016_fn_19a0c.asm#L40-L43) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `global_work_flags` | `0x10000e9a` | 8 |
| `suspended_mode` | `0x10000d11` | 8 |
| `alternate_head` | `0x10000888` | 16 |
| `head_stamp` | `0x1000089c` | 32 |
| `current_stamp` | `0x100008a0` | 32 |
| `resume_marker` | `0x802f7038` | 8 |
| `pending_record_count` | `0x100009a8` | 8 |
| `channel_slot` | `0x10000cfa` | 8 |
| `reset_area` | `0x10002118` | адрес |

</details>

**Имена из описания в псевдокоде** — `mask` → `request_mask`

<details><summary>Входные данные и состояние</summary>

- **Вход** — mask — слово r0 в m016:0x19a0c. Ветка возраста получает нулевую добавку от m016:0x17308.
- **Состояние** — Режим m016 `0x10000d11`, голова m016 `0x10000888`, номер головы m016 `0x1000089c` и последний номер m016 `0x100008a0`.

</details>

**Порядок** — После начального вызова состояние проверяется заново. Поле номера головы повторно читается после диагностического вызова. Показан участок до заключительного пересчёта флага.

**Разрядность** — Разность и поправка возраста uint32_t по модулю 2^32. Сравнение строго беззнаковое. Байты и полуслова расширены нулями.

**Пример**

- Вход — Маска 3, режим `0xff`, голова 5, номер головы 10, последний номер 262121, запрет снят. Обработчики возвращаются и сохраняют режим.
- Результат — Разность 262111 равна `0x3ffdf`, поэтому только вызов с режимом 12. При последнем номере 262122 сначала режим 16, затем 12.
- Что различает этот пример — Сравнение с включённым равенством дало бы два вызова уже в первом случае.

**Кто использует результат** — m016:0x80055254 принимает выбранный режим. При свободном режиме и `0x2c` обрабатываются сначала старшая очередь, затем младшая. Для битов 2 и внешнего флага дальнейшие вызовы имеют собственные условия.

**Ограничение** — В m016:0x17848 нет прямой установки битов 7 и 5 маски. Их наличие на входе m016:0x19a0c требует другого источника.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x19a0c` `FUN_ram_00019a0c` · [C](../evidence/m016_fn_19a0c.c) · [L8-L19](../evidence/m016_fn_19a0c.asm#L8-L19) · [L20-L37](../evidence/m016_fn_19a0c.asm#L20-L37) · [L38-L43](../evidence/m016_fn_19a0c.asm#L38-L43) · [L9-L11](../evidence/m016_fn_19a0c.asm#L9-L11) · [L20-L31](../evidence/m016_fn_19a0c.asm#L20-L31) · [L32-L33](../evidence/m016_fn_19a0c.asm#L32-L33) · [L35-L37](../evidence/m016_fn_19a0c.asm#L35-L37) · [L40-L43](../evidence/m016_fn_19a0c.asm#L40-L43)

  Отдельная обработка бита 0, затем приоритет 4, 5, 1, 7, 2 и ненулевого байта. Общая очистка.
- `m016:0x17308` `FUN_ram_00017308` · [C](../evidence/m016_fn_17308.c) · [L4-L13](../evidence/m016_fn_17308.asm#L4-L13)

  Проверка свободного режима, вызов m016:0x17288 с нулём и режим `0x10` при успехе.
- `m016:0x17288` `FUN_ram_00017288` · [C](../evidence/m016_fn_17288.c) · [L9-L32](../evidence/m016_fn_17288.asm#L9-L32) · [L11-L21](../evidence/m016_fn_17288.asm#L11-L21)

  Пустая голова запрещает вызов. При переходе через ноль прибавляется `0x80000`, затем строгое bhi.
- `m016:0x80055d1c` `FUN_ram_80055d1c` · [C](../evidence/m016_fn_80055d1c.c) · [L4-L15](../evidence/m016_fn_80055d1c.asm#L4-L15)

  После сброса байта повторно берёт режим и передаёт его в r0 только при отличии от `0xff`.
- `m016:0x80054254` `FUN_ram_80054254` · [C](../evidence/m016_fn_80054254.c) · [L2-L6](../evidence/m016_fn_80054254.asm#L2-L6)

  Возвращает единицу при байте m016 `0x10000d11`, равном `0xff`, иначе нуль. r1 не меняется.
- `m016:0x80055254` `FUN_ram_80055254` · [C](../evidence/m016_fn_80055254.c) · [L19-L46](../evidence/m016_fn_80055254.asm#L19-L46) · [L68-L80](../evidence/m016_fn_80055254.asm#L68-L80) · [L278-L280](../evidence/m016_fn_80055254.asm#L278-L280) · [L502-L505](../evidence/m016_fn_80055254.asm#L502-L505)

  Сохраняет входной режим, проверяет специальную ветвь, пишет режим выбранного канала либо sentinel.
- `m016:0x124a4` `FUN_ram_000124a4` · [C](../evidence/m016_fn_124a4.c) · [L26-L37](../evidence/m016_fn_124a4.asm#L26-L37) · [L149-L154](../evidence/m016_fn_124a4.asm#L149-L154) · [L170-L176](../evidence/m016_fn_124a4.asm#L170-L176)

  Увеличение и заворот номера, запись номера головы при пустом списке.
- `m016:0x10fec` `FUN_ram_00010fec` · [C](../evidence/m016_fn_10fec.c) · [L4-L31](../evidence/m016_fn_10fec.asm#L4-L31)

  Для малого или невыровненного диапазона заполняет по байтам, для кратного четырём выровненного диапазона от `0x40` байтов пишет повторяющееся слово.

</details>

[К списку операций](#операции)

### gc_target

**Подготовка канала и выбор между получением назначения и разбором очередей** · `inferred`

**Условие** — Короткий выход при режиме 44 и свободном канале. В обычной ветви сначала используется уже открытое назначение, затем учитываются режим и запасы.

**Что меняется**

- Модель возвращает 0 при выходе, 1 при повторном использовании текущего ID, 2 при новом назначении. На новом ID ставится бит и сбрасывается счётчик попыток.
- В режиме 36 непустая младшая очередь направляет к её разбору вместо нового поиска. В режиме 8 при чистом бите 5 используется индексируемое полуслово.

```c
u32 gc_fast(u32 mode) {
  if (state.suspended_mode != 255) {
    return 0;
  }
  state.fast_path_marker = 0;
  if (mode != 44) {
    return 0;
  }
  if (state.high_queue_count) {
    gc_pop(state.queue_drain_limit, 1);
  }
  if (state.low_queue_count) {
    gc_pop(state.queue_drain_limit, 0);
  }
  state.fast_drain_count++;
  return 1;
}

u32 gc_target(u32 mode) {
  state.pass_flags = 0;
  state.channel_slot = 1;
  state.active_queue_index = 0;
  state.pass_flags = 8;
  state.pass_flags = 9;
  u8 pass_flags = 9;
  if ((mode == 8) || (mode == 12) || (mode == 16) || (mode == 20) || (mode == 36)) {
    pass_flags = 8;
    state.pass_flags = 8;
    state.pass_progress = 0;
  }
  state.work_credit = 0;
  state.pass_flags = pass_flags | 32;
  state.active_queue_ptr = &state.queue_records + 70u * state.active_queue_index;
  u32 channel_slot = state.channel_slot;
  u32 destination_id = state.target_by_slot[channel_slot];
  if (destination_id != 65535) {
    state.destination_id = destination_id;
    return 1;
  }
  if (mode == 32) {
    if (!(state.special_reserve_count)) {
      goto check_queues;
    }
    state.pass_flags |= 64;
  } else if (mode == 36) {
    if (state.low_queue_count) {
      goto drain;
    }
    state.pass_flags &= ~64u;
  } else if ((mode == 8) && !(state.pool_flags & 32)) {
    destination_id = state.pending_targets[state.pending_target_count];
    state.destination_id = destination_id;
    goto reserve;
  } else {
    if (!(state.available_count)) {
      goto check_queues;
    }
    state.pass_flags &= ~64u;
  }
  acquire_target(&state.destination_id, 0);
  destination_id = state.destination_id;
  reserve:
  mark_id(&state.marked_ids, destination_id);

  state.pass_flags &= ~64u;
  state.admission_count = 0;
  return 2;
  check_queues:
  if (!(state.high_queue_count) && !(state.low_queue_count)) {
    goto done;
  }

  drain:
  if (state.low_queue_count) {
    gc_pop(state.queue_drain_limit, 0);
  }

  if (state.high_queue_count) {
    gc_pop(state.queue_drain_limit, 1);
  }
  done:
  state.channel_slot = 0;

  return 0;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `gc_pop` | Снимает элементы выбранной очереди до сравнения с лимитом и передаёт их обработчику возврата. | [ASM](../evidence/m016_fn_80055254.asm#L32-L41) |
| `acquire_target` (в C `get_target`) | Получает указатель на поле назначения. После возврата вызывающий код перечитывает из него ID. | [ASM](../evidence/m016_fn_80055254.asm#L118-L122) |
| `mark_id` (в C `set_bit`) | Отмечает переданный ID в указанной битовой карте. | [ASM](../evidence/m016_fn_80055254.asm#L148-L149) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `suspended_mode` | `0x10000d11` | 8 |
| `fast_path_marker` | `0x10001026` | 8 |
| `high_queue_count` | `0x10000dba` | 16 |
| `queue_drain_limit` | `0x10000822` | 16 |
| `low_queue_count` | `0x10000db4` | 16 |
| `fast_drain_count` | `0x10000c54` | 32 |
| `pass_flags` | `0x10000c00` | 8 |
| `channel_slot` | `0x10000cfa` | 8 |
| `active_queue_index` | `0x10000d0f` | 8 |
| `pass_progress` | `0x10000d1c` | 32 |
| `work_credit` | `0x10000d28` | 32 |
| `queue_records` | `0x10001a54` | адрес |
| `active_queue_ptr` | `0x10000d08` | 32 |
| `target_by_slot` | `0x10000cec` | 16 |
| `destination_id` | `0x1000095e` | 16 |
| `special_reserve_count` | `0x1000080c` | 16 |
| `pool_flags` | `0x10000862` | 8 |
| `pending_targets` | `0x10000d94` | 16 |
| `pending_target_count` | `0x10000d91` | 8 |
| `available_count` | `0x10000d70` | 16 |
| `marked_ids` | `0x801b9800` | адрес |
| `admission_count` | `0x801feed8` | 8 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — mode из r0, участок при входе в m016:0x80055254 и основной фрагмент после m016:0x8006f94c. Отдельная функция gc_fast проверяет короткий выход.
- **Состояние** — Индекс канала m016 `0x10000cfa`, текущие ID m016 `0x10000cec`, флаги m016 `0x10000c00`, временный ID m016 `0x1000095e`.
- **Состояние** — Счётчики m016 `0x1000080c`, m016 `0x10000d70`, m016 `0x10000db4`, m016 `0x10000dba`.

</details>

**Порядок** — gc_fast вызывается до общего пролога. При его пропуске gc_target начинается после пролога. Каждый вызов разбора получает заново прочитанный лимит. Порядок двух очередей в коротком выходе и в общем обработчике различается.

**Разрядность** — Байты флагов и индексов, полуслова ID и счётчиков с расширением нулями, слова адресов и накопителей. Возвраты 0, 1 и 2 служат метками пути в модели.

**Пример**

- Вход — Свободный режим, очереди обе имеют по одному ID, лимит 1, назначения нет. Вызовы завершаются и не меняют соседнюю очередь.
- Результат — Для режима 44 сначала вызовы снятия (1,1), (1,0) и увеличение слова m016 `0x10000c54`. Для режима 36 порядок (1,0), (1,1), затем обнуление канала.
- Что различает этот пример — Единый порядок обслуживания очередей изменил бы первый вызов.

**Кто использует результат** — В m016:0x80055512 проверяется байт записи по `0x42`, затем m016:0x80055554 выбирает источник при пустой записи. На пути нового назначения после выбора m016:0x800556be снимает его бит.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x80055254` `FUN_ram_80055254` · [C](../evidence/m016_fn_80055254.c) · [L19-L46](../evidence/m016_fn_80055254.asm#L19-L46) · [L68-L96](../evidence/m016_fn_80055254.asm#L68-L96) · [L97-L123](../evidence/m016_fn_80055254.asm#L97-L123) · [L124-L154](../evidence/m016_fn_80055254.asm#L124-L154) · [L155-L170](../evidence/m016_fn_80055254.asm#L155-L170) · [L242-L265](../evidence/m016_fn_80055254.asm#L242-L265) · [L32-L41](../evidence/m016_fn_80055254.asm#L32-L41) · [L118-L122](../evidence/m016_fn_80055254.asm#L118-L122) · [L148-L149](../evidence/m016_fn_80055254.asm#L148-L149)

  Короткий выход при режиме 44, установка контекста, выбор существующего ID или получение нового. Разбор очередей на отказе и снятие бита при первом переходе.
- `m016:0x80054268` `FUN_ram_80054268` · [C](../evidence/m016_fn_80054268.c) · [L4-L34](../evidence/m016_fn_80054268.asm#L4-L34)

  Сбрасывает m016 `0x10000d28` всегда, m016 `0x10000d1c` только в режимах 8, 12, 16, 20 и 36. Публикует флаги, канал 1 и индекс очереди 0.
- `m016:0x80054254` `FUN_ram_80054254` · [C](../evidence/m016_fn_80054254.c) · [L2-L6](../evidence/m016_fn_80054254.asm#L2-L6)

  Возвращает единицу при байте m016 `0x10000d11`, равном `0xff`, иначе нуль. r1 не меняется.
- `m016:0x944c` `FUN_ram_0000944c` · [C](../evidence/m016_fn_944c.c) · [L8-L25](../evidence/m016_fn_944c.asm#L8-L25)

  После проверки через m016:0x76c4 перечитывает байт и ставит бит через OR с маской m016:0x800220a0.
- `m016:0x80054d28` `FUN_ram_80054d28` · [C](../evidence/m016_fn_80054d28.c) · [L8-L18](../evidence/m016_fn_80054d28.asm#L8-L18)

  Повторные чтения счётчиков и лимита, сначала выбор 0, затем 1.
- `m016:0x170ec` `FUN_ram_000170ec` · [C](../evidence/m016_fn_170ec.c) · [L18-L39](../evidence/m016_fn_170ec.asm#L18-L39) · [L59-L81](../evidence/m016_fn_170ec.asm#L59-L81)

  Аргумент r1 выбирает очередь. r0 служит границей пакета.
- `m016:0xfa60` `FUN_ram_0000fa60` · [C](../evidence/m016_fn_fa60.c) · [L18-L38](../evidence/m016_fn_fa60.asm#L18-L38) · [L46-L69](../evidence/m016_fn_fa60.asm#L46-L69) · [L89-L103](../evidence/m016_fn_fa60.asm#L89-L103)

  Вызов со вторым аргументом 0 передаёт 0 в r3 для m016:0xf800. Полуслово впоследствии может быть обменено с резервом.

</details>

[К списку операций](#операции)

### gc_min_refs

**Первый минимум по двум спискам в режиме 36** · `inferred`

**Условие** — При двух младших битах флагов, равных 1, и нулевой фазе проход идёт по общему списку с пропуском ID ниже порога. В остальных случаях берётся короткий список. Установленный бит допускается только при совпадении с первым полусловом текущей записи и ненулевом остатке.

**Что меняется**

- Нулевой ID и оценка `0xffffffff` исключаются. Равная оценка сохраняет первый индекс. Нулевая оценка разрешена.
- Фаза увеличивается и при пустом списке. Успех обнуляет байт результата и возвращает ID. При отсутствии кандидата r14 остаётся `0xffff` и вызывается резервный поиск.

```c
u32 gc_min_refs(void) {
  u32 round_phase = state.selection_phase;
  if (round_phase >= 3) {
    state.selection_phase = 0;
    round_phase = 0;
  }
  u32 candidate_id;
  u32 selected_id = 65535;
  u32 lowest_refs = UINT32_MAX;
  if (((state.selection_flags & 3) == 1) && !round_phase) {
    candidate_id = state.alternate_head;
    u32 minimum_id = state.pool_boundary;
    while (candidate_id < minimum_id) {
      candidate_id = state.alternate_next[candidate_id];
    }
  } else {
    candidate_id = state.ordinary_head;
  }
  while (candidate_id != 65535) {
    if (!is_marked(&state.marked_ids, candidate_id) ||
        ((mem16[state.active_queue_ptr] == candidate_id) && (state.remaining_refs != 0))) {
      u32 candidate_refs = state.reference_count[candidate_id];
      if ((candidate_refs != UINT32_MAX) && candidate_id && (candidate_refs < lowest_refs)) {
        lowest_refs = candidate_refs;
        selected_id = candidate_id;
      }
    }
    if (((state.selection_flags & 3) == 1) && (state.selection_phase == 0)) {
      candidate_id = state.alternate_next[candidate_id];
      u32 minimum_id = state.pool_boundary;
      while (candidate_id < minimum_id) {
        candidate_id = state.alternate_next[candidate_id];
      }
    } else {
      candidate_id = state.ordinary_next[candidate_id];
    }
  }

  state.selection_phase++;
  if (selected_id != 65535) {
    state.selection_pending = 0;
  }
  return selected_id;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `is_marked` (в C `test_bit`) | Проверяет отметку кандидата. Возвращает маску, а не нормализованную единицу. Для отмеченного ID остаётся исключение по текущей очереди. | [ASM](../evidence/m016_fn_80053e68.asm#L59-L62) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `selection_phase` | `0x100008b9` | 8 |
| `selection_flags` | `0x10001108` | 8 |
| `alternate_head` | `0x10000888` | 16 |
| `pool_boundary` | `0x10000038` | 16 |
| `alternate_next` | `0x801c8440` | 16 |
| `ordinary_head` | `0x1000088e` | 16 |
| `marked_ids` | `0x801b9800` | адрес |
| `active_queue_ptr` | `0x10000d08` | 32 |
| `remaining_refs` | `0x100008b0` | 32 |
| `reference_count` | `0x801cc440` | 32 |
| `ordinary_next` | `0x801dcc40` | 16 |
| `selection_pending` | `0x802f6aae` | 8 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Вход в ветвь m016:0x80053eec после общей установки флага. Модель возвращает локальный результат r14.
- **Вход** — Головы общего и короткого списков m016 `0x10000888` и m016 `0x1000088e`, массивы прямых ссылок m016 `0x801c8440` и m016 `0x801dcc40`. Для завершения требуется достижимость `0xffff`.
- **Состояние** — Байты флагов m016 `0x10001108` и фазы m016 `0x100008b9`, порог m016 `0x10000038`. Битовая карта m016 `0x801b9800`, массив оценок m016 `0x801cc440`.
- **Состояние** — Слово m016 `0x10000d08` указывает на текущее первое полуслово. Исключение использует слово m016 `0x100008b0`. Байт результата m016 `0x802f6aae`.

</details>

**Порядок** — Сначала нормализация фазы, выбор головы, затем фильтр и сравнение. Для каждого перехода перечитываются флаги, при необходимости фаза и после чтения следующего звена граница. Внутренний пропуск держит границу в регистре. После выхода фаза читается заново.

**Разрядность** — Ссылки, граница и ID LE16 с нулевым расширением. Оценка uint32_t, условные mov.hi сравнивают без знака. Байт фазы обрезается при записи.

**Пример**

- Вход — Флаги 1, фаза 3, граница 5. Общий список 2 → 9 → 6 → 0 → 65535, оценки 0, 7, 7, 0. Помечен только 9. Первое полуслово текущей записи 9, остаток 1.
- Результат — Фаза обнулится, будут оценены 9 и 6. Результат 9, фаза 1, байт результата 0. При остатке 0 результат 6.
- Что различает этот пример — Без исключения или при замене на равенстве вышел бы 6. Пропуск только при выборе головы оставил бы лишние обращения к данным ID 0.

**Кто использует результат** — В m016:0x80053e68 найденный ID идёт в r0, при отказе управление получает m016:0x8005415e. В m016:0x80055254 оценку ID проверяют повторно.

**Ограничение** — Нулевой переход в конце списка требует чтения ссылки с индексом 0. Для примера она равна `0xffff`. Нет доказательства неизменности этого звена, проверки циклов в обходе нет.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x80053e68` `FUN_ram_80053e68` · [C](../evidence/m016_fn_80053e68.c) · [L17-L19](../evidence/m016_fn_80053e68.asm#L17-L19) · [L33-L58](../evidence/m016_fn_80053e68.asm#L33-L58) · [L59-L76](../evidence/m016_fn_80053e68.asm#L59-L76) · [L77-L99](../evidence/m016_fn_80053e68.asm#L77-L99) · [L124-L126](../evidence/m016_fn_80053e68.asm#L124-L126) · [L150-L151](../evidence/m016_fn_80053e68.asm#L150-L151) · [L166-L169](../evidence/m016_fn_80053e68.asm#L166-L169) · [L177-L181](../evidence/m016_fn_80053e68.asm#L177-L181) · [L59-L62](../evidence/m016_fn_80053e68.asm#L59-L62)

  Фаза, выбор головы, первый пропуск, исключение по текущей записи, строгий минимум, повторная развилка на каждом шаге и переходы при успехе и промахе.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](../evidence/m016_fn_93c0.c) · [L4-L12](../evidence/m016_fn_93c0.asm#L4-L12)

  Возвращает байт из карты по индексу &gt;&gt; 3, пересечённый с байтом таблицы m016:0x800220a0 по младшим трём битам. По read_memory значения равны степеням двух от 1 до 128.
- `m016:0x80055254` `FUN_ram_80055254` · [C](../evidence/m016_fn_80055254.c) · [L175-L215](../evidence/m016_fn_80055254.asm#L175-L215) · [L235-L241](../evidence/m016_fn_80055254.asm#L235-L241) · [L321-L331](../evidence/m016_fn_80055254.asm#L321-L331)

  r0 селектора становится r17. После проверки sentinel и повторного чтения оценки кандидат проходит ограничитель перед вызовом m016:0x12da4.
- `m016:0x12da4` `FUN_ram_00012da4` · [C](../evidence/m016_fn_12da4.c) · [L105-L119](../evidence/m016_fn_12da4.asm#L105-L119) · [L133-L146](../evidence/m016_fn_12da4.asm#L133-L146)

  Публикация первого полуслова при нулевом хвосте и перенос текущей оценки в m016 `0x100008b0`.
- `m016:0x124a4` `FUN_ram_000124a4` · [C](../evidence/m016_fn_124a4.c) · [L50-L54](../evidence/m016_fn_124a4.asm#L50-L54) · [L111-L150](../evidence/m016_fn_124a4.asm#L111-L150) · [L170-L174](../evidence/m016_fn_124a4.asm#L170-L174)

  Хвост получает прямую ссылку 0, обратная ссылка указывает на старый хвост. Головы инициализируются при `0xffff`.
- `m016:0x800348e8` `FUN_ram_800348e8` · [C](../evidence/m016_fn_800348e8.c) · [L21-L44](../evidence/m016_fn_800348e8.asm#L21-L44) · [L51-L60](../evidence/m016_fn_800348e8.asm#L51-L60) · [L75-L97](../evidence/m016_fn_800348e8.asm#L75-L97) · [L142-L154](../evidence/m016_fn_800348e8.asm#L142-L154)

  Восстановление различает нулевое звено хвоста и отсутствующее звено `0xffff`, обе головы находятся по отсутствующей обратной ссылке.
- `m016:0x8002da98` `FUN_ram_8002da98` · [C](../evidence/m016_fn_8002da98.c) · [L29-L52](../evidence/m016_fn_8002da98.asm#L29-L52) · [L65-L78](../evidence/m016_fn_8002da98.asm#L65-L78)

  При инициализации передаются четыре массива и образец из единиц в m016:0x10f10. Сами головы и хвосты получают `0xffff`.
- `m016:0x10f10` `FUN_ram_00010f10` · [C](../evidence/m016_fn_10f10.c) · [L11-L23](../evidence/m016_fn_10f10.asm#L11-L23) · [L28-L50](../evidence/m016_fn_10f10.asm#L28-L50)

  Вызов программирует адрес, длину и обе половины образца через st.di и sth.di. Содержимое после выполнения зависит от устройства.
- `m016:0x1eb60` `FUN_ram_0001eb60` · [C](../evidence/m016_fn_1eb60.c) · [L13-L33](../evidence/m016_fn_1eb60.asm#L13-L33) · [L54-L61](../evidence/m016_fn_1eb60.asm#L54-L61)

  Снятие ссылки уменьшает оценку, а проверка нуля разрешает постановку в очередь.
- `m016:0x800545ec` `FUN_ram_800545ec` · [C](../evidence/m016_fn_800545ec.c) · [L78-L85](../evidence/m016_fn_800545ec.asm#L78-L85) · [L112-L114](../evidence/m016_fn_800545ec.asm#L112-L114) · [L150-L152](../evidence/m016_fn_800545ec.asm#L150-L152) · [L168-L174](../evidence/m016_fn_800545ec.asm#L168-L174)

  При изменениях отображения слово увеличивается для нового ID и уменьшается для старого.

</details>

[К списку операций](#операции)

### gc_min_byte

**Поиск назад по байтовой оценке в режиме 8** · `inferred`

**Условие** — Бит 5 однократно выбирает короткий список, сброшенный бит выбирает общий. Для оценки нужен чистый бит карты.

**Что меняется**

- Возвращает первый ID со строго минимальным байтом меньше 255 в порядке от хвоста. Прямой проверки ID на нуль нет.
- Когда список пуст либо все оценки недоступны, остаётся `0xffff`. Управление сразу идёт на чтение слова по результату, без резервного поиска.

```c
u32 gc_min_byte(void) {
  u32 use_ordinary_tail = state.pool_flags & 32;
  u32 previous_links = use_ordinary_tail ? &state.ordinary_prev : &state.alternate_prev;
  u32 candidate_id = use_ordinary_tail ? state.ordinary_tail : state.alternate_tail;
  u32 lowest_score = 255;
  u32 selected_id = 65535;
  while (candidate_id != 65535) {
    if (!is_marked(&state.marked_ids, candidate_id)) {
      u32 candidate_score = state.byte_score[candidate_id];
      if (candidate_score < lowest_score) {
        lowest_score = candidate_score;
        selected_id = candidate_id;
      }
    }
    candidate_id = mem16[previous_links + 2 * candidate_id];
  }

  return selected_id;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `is_marked` (в C `test_bit`) | Читает байт карты по индексу ID и оставляет только маску нужного бита. Ненулевой результат означает установленную метку. | [ASM](../evidence/m016_fn_80053e68.asm#L137-L140) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `pool_flags` | `0x10000862` | 8 |
| `ordinary_prev` | `0x801dc440` | адрес |
| `alternate_prev` | `0x801c4440` | адрес |
| `ordinary_tail` | `0x10000890` | 16 |
| `alternate_tail` | `0x1000088a` | 16 |
| `marked_ids` | `0x801b9800` | адрес |
| `byte_score` | `0x801ba440` | 8 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Режим 8. Хвост общего списка m016 `0x1000088a`, хвост короткого списка m016 `0x10000890`.
- **Состояние** — Бит 5 байта m016 `0x10000862`. Обратные ссылки m016 `0x801c4440` и m016 `0x801dc440`. Карта m016 `0x801b9800`, оценка m016 `0x801ba440`.

</details>

**Порядок** — Фиксируются база и хвост, затем для каждого ID читается карта, при допуске байт и после него следующая обратная ссылка.

**Разрядность** — ID и ссылки uint16_t, байты расширены нулями, поэтому mov.lt сравнивает значения 0–255. Возврат модели uint32_t.

**Пример**

- Вход — Бит 5 установлен, короткий список от хвоста 4 → 3 → 2 → 65535, байты 255, 7, 7. Все биты чисты.
- Результат — Выбран 3. Если пометить 3 и 2, результат 65535.
- Что различает этот пример — Замена при равенстве выбрала бы 2, а во втором случае допустила бы 4.

**Кто использует результат** — m016:0x800541ee использует r14 как индекс даже при `0xffff`, затем m016:0x80055254 проверяет значение.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x80053e68` `FUN_ram_80053e68` · [C](../evidence/m016_fn_80053e68.c) · [L33-L37](../evidence/m016_fn_80053e68.asm#L33-L37) · [L100-L101](../evidence/m016_fn_80053e68.asm#L100-L101) · [L126-L149](../evidence/m016_fn_80053e68.asm#L126-L149) · [L166-L167](../evidence/m016_fn_80053e68.asm#L166-L167) · [L212-L225](../evidence/m016_fn_80053e68.asm#L212-L225) · [L137-L140](../evidence/m016_fn_80053e68.asm#L137-L140)

  Начальный sentinel, выбор по биту 5, обратный проход с mov.lt и общий выход с чтением по индексу.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](../evidence/m016_fn_93c0.c) · [L4-L12](../evidence/m016_fn_93c0.asm#L4-L12)

  Возвращает байт из карты по индексу &gt;&gt; 3, пересечённый с байтом таблицы m016:0x800220a0 по младшим трём битам. По read_memory значения равны степеням двух от 1 до 128.
- `m016:0x80055254` `FUN_ram_80055254` · [C](../evidence/m016_fn_80055254.c) · [L175-L215](../evidence/m016_fn_80055254.asm#L175-L215) · [L235-L241](../evidence/m016_fn_80055254.asm#L235-L241) · [L321-L331](../evidence/m016_fn_80055254.asm#L321-L331)

  r0 селектора становится r17. После проверки sentinel и повторного чтения оценки кандидат проходит ограничитель перед вызовом m016:0x12da4.
- `m016:0x124a4` `FUN_ram_000124a4` · [C](../evidence/m016_fn_124a4.c) · [L113-L150](../evidence/m016_fn_124a4.asm#L113-L150)

  При добавлении в списки хранит предыдущий хвост и публикует новый.
- `m016:0x80057afc` `FUN_ram_80057afc` · [C](../evidence/m016_fn_80057afc.c) · [L112-L119](../evidence/m016_fn_80057afc.asm#L112-L119)

  Передаёт 8 в m016:0x80055254.

</details>

[К списку операций](#операции)

### gc_select

**Выбор по режиму и повтор аппаратного запроса** · `inferred`

**Условие** — Прямой возврат режимов 16 и 20 требует ненулевого first. В режиме 28 сначала принудительно ставится бит 5. Промахи режимов 36 и 28 ведут к общему запросу.

**Что меняется**

- После общего промаха и только при сброшенном бите 5 запрос повторяется с установленным битом. После принудительного запроса этот бит сбрасывается без восстановления прежнего значения.
- Режим 8 всегда идёт на заключительное чтение по ID. В режимах 16 и 20 возможен выход без этого чтения и без обнуления флага.
- Возврат r0 является индексом или `0xffff`. На общем пути слово для последнего вызова читается даже по индексу `0xffff`.

```c
u32 gc_select(u32 mode, u32 first_attempt) {
  record_selection(34, 3, 1, (u16) ((mode << 8) | first_attempt), 0, 0, 0, 0);
  state.selection_pending = 1;
  u32 candidate_id;
  if (mode == 36) {
    candidate_id = gc_min_refs();
    if (candidate_id != 65535) {
      return candidate_id;
    }
  } else if (mode == 28) {
    prepare_bitmap(0);
    state.score_table_ptr = &state.reference_count;
    state.pool_flags |= 32;
    candidate_id = query_candidate(0, 8, 0x0ffffffe, 0, 0, 1, 0);
    state.pool_flags &= ~32u;
    if (candidate_id != 65535) {
      state.selection_pending = 0;
      return candidate_id;
    }
  }
  if (mode == 8) {
    candidate_id = gc_min_byte();
  } else {
    if ((mode == 20) && first_attempt) {
      u32 record_count = state.pending_record_count;
      candidate_id = mem16[&state.pending_records - 12u + 44u * record_count];
      if (candidate_id == state.alternate_tail) {
        unmark_id(&state.marked_ids, candidate_id);
        state.last_alternate_tail = state.alternate_tail;
      }
      return candidate_id;
    }
    if ((mode == 16) && first_attempt && !is_marked(&state.marked_ids, state.alternate_head)) {
      return state.alternate_head;
    }
    prepare_bitmap(0);
    state.score_table_ptr = &state.reference_count;
    candidate_id = query_candidate(0, 8, 0x0ffffffe, 0, 0, 1, 0);
    if (candidate_id == 65535) {
      u8 pool_flags = state.pool_flags;
      if (!(pool_flags & 32)) {
        state.pool_flags = pool_flags | 32;
        candidate_id = query_candidate(0, 8, 0x0ffffffe, 0, 0, 1, 0);
        state.pool_flags &= ~32u;
      }
    }
    if (candidate_id != 65535) {
      state.selection_pending = 0;
    }
  }
  u32 reference_count = state.reference_count[candidate_id];
  record_selection(34, 4, 3, candidate_id, reference_count >> 16, (u16) reference_count, 0, 0);
  return candidate_id;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `record_selection` (в C `event_7944`) | Принимает код события и параметры ветви. Дальнейшее назначение этих данных не установлено. | [ASM](../evidence/m016_fn_80053e68.asm#L20-L32) |
| `gc_min_refs` | Обходит одну из цепочек и сохраняет первого допустимого кандидата с минимальным числом ссылок. | [ASM](../evidence/m016_fn_80053e68.asm#L38-L99) |
| `gc_min_byte` | Идёт от хвоста к голове и выбирает незанятый ID с минимальной байтовой оценкой. | [ASM](../evidence/m016_fn_80053e68.asm#L126-L149) |
| `prepare_bitmap` (в C `prepare_1e54c`) | Готовит карту для последующего обращения к порту выбора. | [ASM](../evidence/m016_fn_80053e68.asm#L102-L103) |
| `query_candidate` (в C `query_1e634`) | Запускает запрос к порту и возвращает поле ответа. Внутренний алгоритм аппаратного выбора неизвестен. | [ASM](../evidence/m016_fn_80053e68.asm#L111-L119) |
| `unmark_id` (в C `clear_bit`) | Снимает метку переданного ID в указанной битовой карте. | [ASM](../evidence/m016_fn_80053e68.asm#L162-L163) |
| `is_marked` (в C `test_bit`) | Читает байт карты по индексу ID и оставляет только маску нужного бита. Ненулевой результат означает установленную метку. | [ASM](../evidence/m016_fn_80053e68.asm#L170-L174) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `selection_pending` | `0x802f6aae` | 8 |
| `reference_count` | `0x801cc440` | 32 |
| `score_table_ptr` | `0x10000ca4` | 32 |
| `pool_flags` | `0x10000862` | 8 |
| `pending_record_count` | `0x100009a8` | 8 |
| `pending_records` | `0x8031e004` | адрес |
| `alternate_tail` | `0x1000088a` | 16 |
| `marked_ids` | `0x801b9800` | адрес |
| `last_alternate_tail` | `0x10000e14` | 16 |
| `alternate_head` | `0x10000888` | 16 |

</details>

**Имена из описания в псевдокоде** — `first` → `first_attempt`

<details><summary>Входные данные и состояние</summary>

- **Вход** — mode и first — r0 и r1. Результаты чтений аппаратуры задаются средой, включая случай без результата.
- **Состояние** — Флаг m016 `0x802f6aae`, бит 5 m016 `0x10000862`, база m016 `0x10000ca4` и массив m016 `0x801cc440`. Для режима 20 индекс берётся из m016 `0x100009a8`.

</details>

**Порядок** — Перед подготовкой выставляется байт. При повторе карта заново не готовится. После запроса читается свежий байт перед сбросом бита. Ветка 16 повторно читает голову после теста.

**Разрядность** — Входы uint32_t, статусы uint8_t, ID LE16. Индексная арифметика uint32_t. Результат аппаратного вызова с пятым аргументом 0 расширен из 16 бит.

**Пример**

- Вход — Режим 28, first=1, бит 5 изначально установлен. Последовательные ответы m016:0x1e634 равны 65535, 65535, 9. Устройство не изменяет байт флагов.
- Результат — Две подготовки и три запроса с последовательностью бита 5, равной 1, 0, 1. Итоговый ID 9, бит и байт результата нулевые.
- Что различает этот пример — Восстановление исходного бита после первого запроса привело бы к останову на втором ответе.

**Кто использует результат** — m016:0x800555bc передаёт mode и first, затем r17 принимает ID. Проверка на `0xffff` предшествует повторному чтению слова.

**Ограничение** — Аппаратный критерий сравнения и правило равенства при запросе не установлены. Индекс без результата в заключительном обращении требует модели памяти по фактическому адресу.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x80053e68` `FUN_ram_80053e68` · [C](../evidence/m016_fn_80053e68.c) · [L17-L37](../evidence/m016_fn_80053e68.asm#L17-L37) · [L38-L99](../evidence/m016_fn_80053e68.asm#L38-L99) · [L100-L125](../evidence/m016_fn_80053e68.asm#L100-L125) · [L126-L149](../evidence/m016_fn_80053e68.asm#L126-L149) · [L150-L176](../evidence/m016_fn_80053e68.asm#L150-L176) · [L177-L191](../evidence/m016_fn_80053e68.asm#L177-L191) · [L192-L211](../evidence/m016_fn_80053e68.asm#L192-L211) · [L212-L225](../evidence/m016_fn_80053e68.asm#L212-L225) · [L239-L240](../evidence/m016_fn_80053e68.asm#L239-L240) · [L20-L32](../evidence/m016_fn_80053e68.asm#L20-L32) · [L102-L103](../evidence/m016_fn_80053e68.asm#L102-L103) · [L111-L119](../evidence/m016_fn_80053e68.asm#L111-L119) · [L162-L163](../evidence/m016_fn_80053e68.asm#L162-L163) · [L170-L174](../evidence/m016_fn_80053e68.asm#L170-L174)

  Входные аргументы, программные обходы, специальные возвраты, подготовка карты и повтор запроса, чтение слова и возврат.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](../evidence/m016_fn_93c0.c) · [L4-L12](../evidence/m016_fn_93c0.asm#L4-L12)

  Возвращает байт из карты по индексу &gt;&gt; 3, пересечённый с байтом таблицы m016:0x800220a0 по младшим трём битам. По read_memory значения равны степеням двух от 1 до 128.
- `m016:0x94a4` `FUN_ram_000094a4` · [C](../evidence/m016_fn_94a4.c) · [L8-L27](../evidence/m016_fn_94a4.asm#L8-L27)

  После проверки через m016:0x76c4 перечитывает байт и применяет AND с таблицей m016:0x80022148. Восемь байтов read_memory инверсны маскам m016:0x800220a0.
- `m016:0x1e54c` `FUN_ram_0001e54c` · [C](../evidence/m016_fn_1e54c.c) · [L10-L38](../evidence/m016_fn_1e54c.asm#L10-L38)

  При r0=0 подготавливает m016 `0x50004000` через m016:0x109cc с картой m016 `0x801b9800` и дополнительно отмечает индекс из m016 `0x10000d0c`, кроме `0xffff`.
- `m016:0x109cc` `FUN_ram_000109cc` · [C](../evidence/m016_fn_109cc.c) · [L4-L10](../evidence/m016_fn_109cc.asm#L4-L10)

  По байтам переносит диапазон с обычным чтением и stb.di в адрес назначения.
- `m016:0x1e634` `FUN_ram_0001e634` · [C](../evidence/m016_fn_1e634.c) · [L15-L47](../evidence/m016_fn_1e634.asm#L15-L47) · [L64-L82](../evidence/m016_fn_1e634.asm#L64-L82)

  По биту 5 выбираются две границы. База оценок и границы передаются через st.di, после ожидания состояния `0x4` при r4=0 возвращается полуслово m016 `0x50000268` либо `0xffff`, если бит готового результата сброшен.
- `m016:0x80055254` `FUN_ram_80055254` · [C](../evidence/m016_fn_80055254.c) · [L175-L215](../evidence/m016_fn_80055254.asm#L175-L215) · [L235-L241](../evidence/m016_fn_80055254.asm#L235-L241) · [L321-L331](../evidence/m016_fn_80055254.asm#L321-L331)

  r0 селектора становится r17. После проверки sentinel и повторного чтения оценки кандидат проходит ограничитель перед вызовом m016:0x12da4.

</details>

[К списку операций](#операции)

### gc_pick

**Приоритет сохранённого индекса и повтор выбора при нулевой оценке** · `inferred`

**Условие** — Только сочетание значения, отличного от `0xffff`, и бита 15 вызывает принудительный выбор. Нулевое слово оценки допускает ID, если полуслово при повторном чтении равно этому ID.

**Что меняется**

- При принудительном выборе бит 15 снимается в памяти до очистки двух карт и обнуления байтового счётчика.
- Если оценка нулевая и ID иной, при чистом бите вызывается m016:0x18128 с аргументом 1. Счётчик увеличится и при занятом бите. Затем выбор повторяется без first.
- Промах увеличивает полуслово и передаёт `0xffff` дальше. Принятый ID передаётся на проверку лимита.

```c
u32 gc_pick(u32 mode, u32 *first_attempt) {
  for (;;) {
    if (*first_attempt) {
      u32 channel_slot = state.channel_slot;
      *first_attempt = state.target_by_slot[channel_slot] == 65535;
    }
    u32 candidate_id;
    u32 saved_id = state.saved_source_id;
    if ((saved_id != 65535) && (saved_id & 32768)) {
      saved_id &= 32767;
      state.saved_source_id = saved_id;
      unmark_id(&state.source_marks, saved_id);
      unmark_id(&state.marked_ids, state.saved_source_id);
      candidate_id = state.saved_source_id;
      state.admission_count = 0;
    } else {
      candidate_id = gc_select(mode, *first_attempt);
    }
    *first_attempt = 0;
    if (candidate_id == 65535) {
      state.selection_misses++;
      return candidate_id;
    }
    u32 eligible = (state.reference_count[candidate_id] != 0) || (state.saved_source_id == candidate_id);
    if (!eligible) {
      if (!is_marked(&state.marked_ids, candidate_id)) {
        queue_zero_count(candidate_id, 1);
      }
      state.zero_score_retries++;
    }
    record_decision(34, eligible ? 81 : 80, 2, candidate_id, state.position_slot_one, 0, 0, 0);
    if (eligible) {
      return candidate_id;
    }
  }
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `gc_select` | Выбирает ID по режиму. Значение 65535 означает, что кандидата получить не удалось. | [ASM](../evidence/m016_fn_80055254.asm#L197-L200) |
| `unmark_id` (в C `clear_bit`) | Снимает метку переданного ID в указанной битовой карте. | [ASM](../evidence/m016_fn_80055254.asm#L189-L194) |
| `is_marked` (в C `test_bit`) | Читает байт карты по индексу ID и оставляет только маску нужного бита. Ненулевой результат означает установленную метку. | [ASM](../evidence/m016_fn_80055254.asm#L216-L219) |
| `queue_zero_count` (в C `enqueue_18128`) | Передаёт ID для постановки в очередь вместе с признаком режима. | [ASM](../evidence/m016_fn_80055254.asm#L219-L222) |
| `record_decision` (в C `event_7944`) | Принимает код события и параметры ветви. Дальнейшее назначение этих данных не установлено. | [ASM](../evidence/m016_fn_80055254.asm#L226-L235) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `channel_slot` | `0x10000cfa` | 8 |
| `target_by_slot` | `0x10000cec` | 16 |
| `saved_source_id` | `0x100007a0` | 16 |
| `source_marks` | `0x801e9440` | адрес |
| `marked_ids` | `0x801b9800` | адрес |
| `admission_count` | `0x801feed8` | 8 |
| `selection_misses` | `0x10000c74` | 16 |
| `reference_count` | `0x801cc440` | 32 |
| `zero_score_retries` | `0x100008d0` | 32 |
| `position_slot_one` | `0x10000e10` | 16 |

</details>

**Имена из описания в псевдокоде** — `first` → `first_attempt`

<details><summary>Входные данные и состояние</summary>

- **Вход** — Участок m016:0x80055542 при пустом текущем задании и нуле предыдущего результата. Регистр r13 изначально равен 1, затем переносится между проходами через first.
- **Состояние** — Полуслово m016 `0x100007a0` и карты m016 `0x801e9440` и m016 `0x801b9800`. Счётчик m016 `0x10000c74`, слово m016 `0x100008d0`, байт m016 `0x801feed8`.

</details>

**Порядок** — first уточняется по слоту только при ненулевом входе. После снятия бита 15 полуслово перечитывается для второй карты и затем для ID. После каждого выбора first сброшен. Повторный тест сохранённого ID выполняется лишь при нулевой оценке.

**Разрядность** — Сохранённый ID и счётчик промахов uint16_t, оценки и число повторов uint32_t с естественным переполнением. Код флага first хранится в 32-битном регистре.

**Пример**

- Вход — Входное полуслово `0x8009`, обе карты содержат бит 9, оценка 9 равна 0, байтовый счётчик 5. Состояние стабильно вне указанных записей.
- Результат — Полуслово становится 9, биты сняты, счётчик 0, принят ID 9 без вызова m016:0x18128. Для обычного выбора 9 с сохранённым 8 и чистым битом будет вызов (9,1) и повтор.
- Что различает этот пример — Без сравнения с обновлённым полусловом первый случай тоже дал бы повтор.

**Кто использует результат** — m016:0x80055660 учитывает создание нового задания, затем m016:0x80055724 разделяет промах и допуск. m016:0x18128 ставит ID с нулевой оценкой в очередь возврата, если вызван.

**Ограничение** — Количество повторов при нулевых оценках не ограничено локальным счётчиком.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x80055254` `FUN_ram_80055254` · [C](../evidence/m016_fn_80055254.c) · [L19-L29](../evidence/m016_fn_80055254.asm#L19-L29) · [L81-L90](../evidence/m016_fn_80055254.asm#L81-L90) · [L162-L182](../evidence/m016_fn_80055254.asm#L162-L182) · [L183-L201](../evidence/m016_fn_80055254.asm#L183-L201) · [L202-L225](../evidence/m016_fn_80055254.asm#L202-L225) · [L226-L243](../evidence/m016_fn_80055254.asm#L226-L243) · [L281-L282](../evidence/m016_fn_80055254.asm#L281-L282) · [L321-L331](../evidence/m016_fn_80055254.asm#L321-L331) · [L197-L200](../evidence/m016_fn_80055254.asm#L197-L200) · [L189-L194](../evidence/m016_fn_80055254.asm#L189-L194) · [L216-L219](../evidence/m016_fn_80055254.asm#L216-L219) · [L219-L222](../evidence/m016_fn_80055254.asm#L219-L222) · [L226-L235](../evidence/m016_fn_80055254.asm#L226-L235)

  r20 равен нулю, r13 получает начальное условие. Разбор полуслова, отбор по оценке и исключение, повтор или передача r17.
- `m016:0x80054254` `FUN_ram_80054254` · [C](../evidence/m016_fn_80054254.c) · [L2-L6](../evidence/m016_fn_80054254.asm#L2-L6)

  Возвращает единицу при байте m016 `0x10000d11`, равном `0xff`, иначе нуль. r1 не меняется.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](../evidence/m016_fn_93c0.c) · [L4-L12](../evidence/m016_fn_93c0.asm#L4-L12)

  Возвращает байт из карты по индексу &gt;&gt; 3, пересечённый с байтом таблицы m016:0x800220a0 по младшим трём битам. По read_memory значения равны степеням двух от 1 до 128.
- `m016:0x94a4` `FUN_ram_000094a4` · [C](../evidence/m016_fn_94a4.c) · [L8-L27](../evidence/m016_fn_94a4.asm#L8-L27)

  После проверки через m016:0x76c4 перечитывает байт и применяет AND с таблицей m016:0x80022148. Восемь байтов read_memory инверсны маскам m016:0x800220a0.
- `m016:0x18128` `FUN_ram_00018128` · [C](../evidence/m016_fn_18128.c) · [L14-L15](../evidence/m016_fn_18128.asm#L14-L15) · [L26-L50](../evidence/m016_fn_18128.asm#L26-L50) · [L55-L79](../evidence/m016_fn_18128.asm#L55-L79)

  При r1=1 ставит бит в m016 `0x801b9800`. По границе m016 `0x10000038` выбирает массив и счётчик. Добавляет полуслово в один из двух концов очереди и увеличивает счётчик.
- `m016:0x8003333c` `FUN_ram_8003333c` · [C](../evidence/m016_fn_8003333c.c) · [L128-L145](../evidence/m016_fn_8003333c.asm#L128-L145) · [L164-L174](../evidence/m016_fn_8003333c.asm#L164-L174)

  При ненулевом канале объединяет карты, проверяет пометку ID и устанавливает бит 15 сохранённого полуслова.
- `m016:0x12da4` `FUN_ram_00012da4` · [C](../evidence/m016_fn_12da4.c) · [L133-L146](../evidence/m016_fn_12da4.asm#L133-L146)

  После принятия публикует сохранённый ID, обе карты и остаток.
- `m016:0x80053e68` `FUN_ram_80053e68` · [C](../evidence/m016_fn_80053e68.c) · [L166-L176](../evidence/m016_fn_80053e68.asm#L166-L176) · [L210-L225](../evidence/m016_fn_80053e68.asm#L210-L225)

  r0 получает выбранное значение.

</details>

[К списку операций](#операции)

### gc_admit

**Промах, предел попыток и передача ID** · `inferred`

**Условие** — При sentinel проверяются накопленные промахи. Для остальных кандидатов сравнение числа попыток с параметром плюс два выполняется после m016:0x76c4.

**Что меняется**

- Если число промахов меньше 8192, оно увеличивается. Значение выше 8192 сохраняется. Флаг ставится при строгом превышении предела.
- На равенстве числа попыток с параметром плюс два ID не передаётся, ставится флаг. Иначе вызов получает ID и увеличиваются два счётчика.

```c
u32 gc_admit(u32 candidate_id, u32 *miss_flag, u32 *issued_count) {
  if (candidate_id == 65535) {
    record_miss(34, 85, 0, 0, 0, 0, 0, 0);
    *miss_flag = 1;
    u32 miss_count = state.miss_count;
    if (miss_count < 8192) {
      miss_count++;
      state.miss_count = miss_count;
    }
    if (state.miss_threshold < miss_count) {
      state.admission_stopped = 1;
    }
    if (state.pending_count) {
      state.pending_miss = 1;
    }
    return 0;
  }
  check_exclusion(is_marked(&state.excluded_ids, candidate_id), 95, 0, 0, 0, 0, 0);
  u32 admission_limit = state.reserve_baseline + 2u;
  if (state.admission_count >= admission_limit) {
    state.admission_stopped = 1;
    return 0;
  }
  publish_source(candidate_id);
  *issued_count = (u16) (*issued_count + 1);
  state.admission_count++;
  return 1;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `is_marked` (в C `test_bit`) | Читает байт карты по индексу ID и оставляет только маску нужного бита. Ненулевой результат означает установленную метку. | [ASM](../evidence/m016_fn_80055254.asm#L311-L313) |
| `check_exclusion` (в C `check_76c4`) | Получает условие проверки, код и контекст. В этом фрагменте поведение внутри обработчика и возможность остановки не определены. | [ASM](../evidence/m016_fn_80055254.asm#L314-L320) |
| `record_miss` (в C `event_7944`) | Принимает код события и параметры ветви. Дальнейшее назначение этих данных не установлено. | [ASM](../evidence/m016_fn_80055254.asm#L284-L292) |
| `publish_source` (в C `submit_12da4`) | Передаёт принятый ID в путь публикации источника. Счётчики попыток растут после возврата. | [ASM](../evidence/m016_fn_80055254.asm#L329-L331) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `miss_count` | `0x10000c7e` | 16 |
| `miss_threshold` | `0x10000d72` | 16 |
| `admission_stopped` | `0x10000c80` | 8 |
| `pending_count` | `0x10000cf8` | 16 |
| `pending_miss` | `0x10001025` | 8 |
| `excluded_ids` | `0x80171000` | адрес |
| `reserve_baseline` | `0x100008ce` | 8 |
| `admission_count` | `0x801feed8` | 8 |

</details>

**Имена из описания в псевдокоде** — `issued` → `issued_count`, `miss` → `miss_flag`

<details><summary>Входные данные и состояние</summary>

- **Вход** — Регистр r17 после m016:0x80055724. Входные переменные miss и issued моделируют слова кадра по смещениям −20 и −16, начально нулевые.
- **Состояние** — Счётчик m016 `0x10000c7e`, предел m016 `0x10000d72` и флаг m016 `0x10000c80`. Байт попыток m016 `0x801feed8`, параметр m016 `0x100008ce`.

</details>

**Порядок** — Сначала проверка sentinel. Успешная ветвь после возврата m016:0x12da4 перечитывает байт перед инкрементом. Возврат модели отражает факт передачи. Дальнейшая сверка контекста вынесена за границу.

**Разрядность** — Счётчик промахов uint16_t, сумма порога до 257 в 32 битах. Попытки uint8_t могут обернуться. Локальный счётчик после extw хранится словом.

**Пример**

- Вход — При текущем ID 7, чистом бите карты m016 `0x80171000`, байте попыток 5 и параметре 3 флаг исходно нулевой. Альтернативный вход — промах при счётчике 4, пределе 5 и нулевом m016 `0x10000cf8`.
- Результат — В первом случае флаг 1 и вызова нет. Во втором случае счётчик 5 и флаг остаётся нулевым.
- Что различает этот пример — Одинаковое сравнение на обеих границах изменило бы один из исходов.

**Кто использует результат** — В m016:0x12da4 ID сохраняется в r18 и попадает в очередь. В m016:0x8005588c проверяются признак промаха и общий флаг перед решением о выходе.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x80055254` `FUN_ram_80055254` · [C](../evidence/m016_fn_80055254.c) · [L19-L29](../evidence/m016_fn_80055254.asm#L19-L29) · [L153-L154](../evidence/m016_fn_80055254.asm#L153-L154) · [L194-L195](../evidence/m016_fn_80055254.asm#L194-L195) · [L281-L310](../evidence/m016_fn_80055254.asm#L281-L310) · [L311-L338](../evidence/m016_fn_80055254.asm#L311-L338) · [L365-L388](../evidence/m016_fn_80055254.asm#L365-L388) · [L311-L313](../evidence/m016_fn_80055254.asm#L311-L313) · [L314-L320](../evidence/m016_fn_80055254.asm#L314-L320) · [L284-L292](../evidence/m016_fn_80055254.asm#L284-L292) · [L329-L331](../evidence/m016_fn_80055254.asm#L329-L331)

  Начальные значения, две независимые развилки, ветвь увеличения после вызова и проверка управляющих флагов.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](../evidence/m016_fn_93c0.c) · [L4-L12](../evidence/m016_fn_93c0.asm#L4-L12)

  Возвращает байт из карты по индексу &gt;&gt; 3, пересечённый с байтом таблицы m016:0x800220a0 по младшим трём битам. По read_memory значения равны степеням двух от 1 до 128.
- `m016:0x12da4` `FUN_ram_00012da4` · [C](../evidence/m016_fn_12da4.c) · [L16-L25](../evidence/m016_fn_12da4.asm#L16-L25) · [L105-L119](../evidence/m016_fn_12da4.asm#L105-L119) · [L139-L146](../evidence/m016_fn_12da4.asm#L139-L146)

  Цель принявшего вызова записывает ID и обнуляет счётчик промахов и флаг.

</details>

[К списку операций](#операции)

### gc_publish

**Публикация выбранного источника и остатка** · `inferred`

**Условие** — Обычный пустой контекст имеет индексы и количество 0. На этом участке запись предшествует проверке количества. При невозврате из проверки дальнейшие публикации не гарантированы.

**Что меняется**

- ID записывается по предыдущему индексу. Новый индекс сначала публикуется, затем при ненулевом значении уменьшается на 1.
- Количество увеличивается до проверки, затем очищается диапазон, выставляются обе отметки, сохраняются ID и оценка, обнуляются промахи и флаг.

```c
void gc_publish(u32 source_id) {
  u32 active_queue = state.active_queue_ptr;
  u8 tail_index = mem8[active_queue + 0x44];
  mem16[active_queue + 2u * tail_index] = source_id;
  tail_index++;
  mem8[active_queue + 0x44] = tail_index;
  if (tail_index >= 1) {
    mem8[active_queue + 0x44] = tail_index - 1;
  }
  u8 queue_length = mem8[active_queue + 0x42] + 1;
  mem8[active_queue + 0x42] = queue_length;
  check_queue_length(queue_length > 1, 63, 2, queue_length, 1, 0, 0);
  fill_range(state.active_queue_ptr + 2, 64, 0);
  mark_id(&state.marked_ids, source_id);
  mark_id(&state.source_marks, source_id);
  state.saved_source_id = source_id;
  state.remaining_refs = state.reference_count[source_id];
  state.source_id = source_id;
  state.miss_count = 0;
  state.admission_stopped = 0;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `check_queue_length` (в C `check_76c4`) | Получает условие проверки, код и контекст. В этом фрагменте поведение внутри обработчика и возможность остановки не определены. | [ASM](../evidence/m016_fn_12da4.asm#L119-L127) |
| `fill_range` (в C `fill_10fec`) | Принимает адрес, длину и значение заполнения. Смысл последующих действий виден у вызывающего кода. | [ASM](../evidence/m016_fn_12da4.asm#L128-L132) |
| `mark_id` (в C `set_bit`) | Отмечает переданный ID в указанной битовой карте. | [ASM](../evidence/m016_fn_12da4.asm#L133-L138) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `active_queue_ptr` | `0x10000d08` | 32 |
| `marked_ids` | `0x801b9800` | адрес |
| `source_marks` | `0x801e9440` | адрес |
| `saved_source_id` | `0x100007a0` | 16 |
| `reference_count` | `0x801cc440` | 32 |
| `remaining_refs` | `0x100008b0` | 32 |
| `source_id` | `0x10000d0c` | 16 |
| `miss_count` | `0x10000c7e` | 16 |
| `admission_stopped` | `0x10000c80` | 8 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — r18 содержит ID из r0. Участок при достижении m016:0x12f26 после проверок и вызовов подготовки.
- **Состояние** — Указатель записи m016 `0x10000d08`. В записи полуслово ID, байт количества `0x42`, индекс чтения `0x43`, индекс записи `0x44`.
- **Состояние** — Битовые карты m016 `0x801b9800` и m016 `0x801e9440`, копии ID в m016 `0x100007a0` и m016 `0x10000d0c`, остаток m016 `0x100008b0`.

</details>

**Порядок** — До вызова проверки используется один снимок указателя, после проверки указатель читается повторно. Промежуточное значение индекса видимо, публикация полей и карт не атомарна.

**Разрядность** — ID LE16, индексы и количество uint8_t с переполнением. Снимок оценки и указатель LE32. Заполнение выровненного назначения возможно словами.

**Пример**

- Вход — ID 9, оценка 7, запись пуста, карты нулевые, промахи 4. Вызовы возвращаются, указатель стабилен.
- Результат — Первое полуслово 9, индекс записи последовательно 1 и 0, количество 1. В обеих картах выставлен бит 1 байта 1, остаток 7, промахи 0.
- Что различает этот пример — Публикация только конечного индекса скроет наблюдаемую запись 1.

**Кто использует результат** — m016:0x80055880 читает количество, m016:0x80055906 читает ID по индексу чтения. m016:0x80053e68 использует первое полуслово и остаток при исключении из маски.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x12da4` `FUN_ram_00012da4` · [C](../evidence/m016_fn_12da4.c) · [L16-L31](../evidence/m016_fn_12da4.asm#L16-L31) · [L70-L74](../evidence/m016_fn_12da4.asm#L70-L74) · [L98-L119](../evidence/m016_fn_12da4.asm#L98-L119) · [L119-L146](../evidence/m016_fn_12da4.asm#L119-L146) · [L119-L127](../evidence/m016_fn_12da4.asm#L119-L127) · [L128-L132](../evidence/m016_fn_12da4.asm#L128-L132) · [L133-L138](../evidence/m016_fn_12da4.asm#L133-L138)

  Входной r0 удерживается в r18. При входе в общий блок заново читаются указатель и хвост, выполняются две возможные записи индекса и публикация количества перед проверкой. Далее ставятся отметки, ID, остаток и обнуление.
- `m016:0x10fec` `FUN_ram_00010fec` · [C](../evidence/m016_fn_10fec.c) · [L4-L31](../evidence/m016_fn_10fec.asm#L4-L31)

  Для малого или невыровненного диапазона заполняет по байтам, для кратного четырём выровненного диапазона от `0x40` байтов пишет повторяющееся слово.
- `m016:0x944c` `FUN_ram_0000944c` · [C](../evidence/m016_fn_944c.c) · [L8-L25](../evidence/m016_fn_944c.asm#L8-L25)

  После проверки через m016:0x76c4 перечитывает байт и ставит бит через OR с маской m016:0x800220a0.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](../evidence/m016_fn_93c0.c) · [L4-L12](../evidence/m016_fn_93c0.asm#L4-L12)

  Возвращает байт из карты по индексу &gt;&gt; 3, пересечённый с байтом таблицы m016:0x800220a0 по младшим трём битам. По read_memory значения равны степеням двух от 1 до 128.
- `m016:0x80055254` `FUN_ram_80055254` · [C](../evidence/m016_fn_80055254.c) · [L81-L86](../evidence/m016_fn_80055254.asm#L81-L86) · [L329-L338](../evidence/m016_fn_80055254.asm#L329-L338) · [L365-L369](../evidence/m016_fn_80055254.asm#L365-L369) · [L385-L402](../evidence/m016_fn_80055254.asm#L385-L402) · [L413-L428](../evidence/m016_fn_80055254.asm#L413-L428)

  Записи идут с шагом `0x46`. После вызова сначала проверяется количество, после обработчика берётся индекс чтения и полуслово.
- `m016:0x80053e68` `FUN_ram_80053e68` · [C](../evidence/m016_fn_80053e68.c) · [L61-L70](../evidence/m016_fn_80053e68.asm#L61-L70)

  Проверка полуслова и остатка в ветви помеченной позиции.
- `m016:0x119e8` `FUN_ram_000119e8` · [C](../evidence/m016_fn_119e8.c) · [L9-L28](../evidence/m016_fn_119e8.asm#L9-L28)

  При сбросе выбранного контекста зануляются три байта, флаг и счётчик.

</details>

[К списку операций](#операции)

### gc_budget

**Бюджет прохода по запасу и оценкам выбранных ID** · `inferred`

**Условие** — Режим 36 сравнивает один счётчик с байтом плюс два. Режим 12 использует сумму с числом ожидающих ID. Внутренний цикл заканчивается только при одновременном достижении двух порогов.

**Что меняется**

- Для режима 36 бюджет равен шести масштабам, при нехватке становится двенадцатью. Для режима 12 при достаточной сумме сразу записывается шесть масштабов.
- При дефиците одна сумма растёт на оценку, другая на разность между размером и оценкой. Промах добавляет полный размер к обеим. Выбранный ID отмечается в копии карты. Последний коэффициент равен результату вызова плюс три.

```c
void gc_budget(u32 mode) {
  if (mode == 36) {
    u32 work_quantum = state.work_quantum;
    state.mode36_budget = 6u * work_quantum;
    u32 minimum_reserve = state.reserve_baseline + 2u;
    if (state.available_count < minimum_reserve) {
      state.mode36_budget = 12u * work_quantum;
    }
    return;
  }
  if (mode != 12) {
    return;
  }
  u32 combined_reserve = state.available_count;
  combined_reserve += state.high_queue_count;
  if (combined_reserve >= state.reserve_baseline + 2u) {
    state.mode12_budget = 6u * state.work_quantum;
    return;
  }
  u32 units_per_id = state.unit_span;
  units_per_id <<= state.row_shift & 31;
  combined_reserve = state.available_count;
  combined_reserve += state.high_queue_count;
  u32 required_reserve = state.reserve_baseline + 2u;
  u32 spare_target = units_per_id * (combined_reserve < required_reserve ? required_reserve - combined_reserve : 1u);
  prepare_bitmap(0);
  state.score_table_ptr = &state.reference_count;
  u32 used_units = 0;
  u32 spare_units = 0;
  while ((used_units < units_per_id) || (spare_units < spare_target)) {
    u32 candidate_id = query_candidate(0, 8, 0xfffffffeu, 0, 0, 1, 0);
    if (candidate_id == 65535) {
      used_units += units_per_id;
      spare_units += units_per_id;
      continue;
    }
    u32 reference_count = state.reference_count[candidate_id];
    used_units += reference_count;
    spare_units += units_per_id - reference_count;
    u32 bitmap_byte_ptr = &state.selection_bitmap + (candidate_id >> 3);
    u8 old_mask = mem8[bitmap_byte_ptr];
    mem8[bitmap_byte_ptr] = old_mask | state.bit_masks[candidate_id & 7];
  }

  u32 budget_multiplier = scale_used_units(used_units, units_per_id) + 3u;
  state.budget_multiplier = budget_multiplier;
  state.mode12_budget = budget_multiplier * state.work_quantum;
  if (state.triple_budget) {
    state.mode12_budget *= 3u;
  }
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `prepare_bitmap` (в C `prepare_1e54c`) | Готовит карту для последующего обращения к порту выбора. | [ASM](../evidence/m016_fn_80054d80.asm#L28-L29) |
| `query_candidate` (в C `query_1e634`) | Запускает запрос к порту и возвращает поле ответа. Внутренний алгоритм аппаратного выбора неизвестен. | [ASM](../evidence/m016_fn_80054d80.asm#L34-L42) |
| `scale_used_units` (в C `ext_result`) | Принимает накопленные занятые единицы и размер. К возвращённому значению прибавляют три для расчёта бюджета. | [ASM](../evidence/m016_fn_80054d80.asm#L60-L62) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `work_quantum` | `0x10000d3c` | 32 |
| `mode36_budget` | `0x10000d30` | 32 |
| `reserve_baseline` | `0x100008ce` | 8 |
| `available_count` | `0x10000d70` | 16 |
| `high_queue_count` | `0x10000dba` | 16 |
| `mode12_budget` | `0x10000d2c` | 32 |
| `unit_span` | `0x10000a38` | 32 |
| `row_shift` | `0x100008f0` | 8 |
| `reference_count` | `0x801cc440` | 32 |
| `score_table_ptr` | `0x10000ca4` | 32 |
| `selection_bitmap` | `0x50004000` | адрес |
| `bit_masks` | `0x800220a0` | 8 |
| `budget_multiplier` | `0x10000d18` | 32 |
| `triple_budget` | `0x1000068c` | 8 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Режим работы 12 или 36, слова масштаба и размера. Возвраты m016:0x1e634 и m016:0x62c0 предоставляет симулятор.
- **Состояние** — Общий масштаб m016 `0x10000d3c`, результат m016 `0x10000d2c` либо m016 `0x10000d30`, промежуточное слово m016 `0x10000d18`. При опросе используется карта m016 `0x50004000`.

</details>

**Порядок** — Внутри расчёта для режима 12 счётчики читаются повторно. При каждом успехе сначала обновляются суммы, затем перечитывается байт карты. После выхода сначала сохраняется коэффициент, затем читается масштаб. При отдельном флаге итог утраивается.

**Разрядность** — Суммы, разности и произведения uint32_t по модулю 2^32 без насыщения. Идентификаторы LE16, сдвиг показан для значений 0–31. Карта читается и пишется по байту с .di.

**Пример**

- Вход — Режим 12, сумма 3, параметр 3, размер 8 при сдвиге 0. Ответы ID 9, 10 и промах, оценки 6 и 2. Расширение ядра для (16,8) возвращает 2, масштаб 4, дополнительный флаг 0.
- Результат — Цели 8 и 16. После двух успехов суммы 8 и 8, после промаха 16 и 16. Поставлены биты 9 и 10, коэффициент 5 и бюджет 20.
- Что различает этот пример — Выход по достижении только первой суммы пропустил бы промах.

**Кто использует результат** — m016:0x80058e9c при чистом бите 0 и нулевом байте канала переносит выбранное слово в m016 `0x10000d20`. m016:0x80052ccc сравнивает с ним достигнутое значение.

**Ограничение** — Без модели возвращаемых ID и EXT07 бюджет при дефиците остаётся параметрическим. Защита от цикла при нерастущих суммах не найдена.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x80055254` `FUN_ram_80055254` · [C](../evidence/m016_fn_80055254.c) · [L155-L167](../evidence/m016_fn_80055254.asm#L155-L167) · [L389-L399](../evidence/m016_fn_80055254.asm#L389-L399)

  Режим передаётся сначала в расчёт бюджета, позднее в обработчик по границе назначения.
- `m016:0x80054ec4` `FUN_ram_80054ec4` · [C](../evidence/m016_fn_80054ec4.c) · [L8-L23](../evidence/m016_fn_80054ec4.asm#L8-L23) · [L30-L43](../evidence/m016_fn_80054ec4.asm#L30-L43) · [L51-L55](../evidence/m016_fn_80054ec4.asm#L51-L55)

  Сдвиги и add1 задают множители 6, 12 и 3. Различаются сравнения одного и двух счётчиков.
- `m016:0x80054d80` `FUN_ram_80054d80` · [C](../evidence/m016_fn_80054d80.c) · [L12-L33](../evidence/m016_fn_80054d80.asm#L12-L33) · [L34-L56](../evidence/m016_fn_80054d80.asm#L34-L56) · [L57-L68](../evidence/m016_fn_80054d80.asm#L57-L68) · [L28-L29](../evidence/m016_fn_80054d80.asm#L28-L29) · [L34-L42](../evidence/m016_fn_80054d80.asm#L34-L42) · [L60-L62](../evidence/m016_fn_80054d80.asm#L60-L62)

  Умножение, обе границы цикла, параметры аппаратного вызова, обновление двух сумм и байта карты, промах и публикация коэффициента.
- `m016:0x1e54c` `FUN_ram_0001e54c` · [C](../evidence/m016_fn_1e54c.c) · [L10-L38](../evidence/m016_fn_1e54c.asm#L10-L38)

  При r0=0 подготавливает m016 `0x50004000` через m016:0x109cc с картой m016 `0x801b9800` и дополнительно отмечает индекс из m016 `0x10000d0c`, кроме `0xffff`.
- `m016:0x1e634` `FUN_ram_0001e634` · [C](../evidence/m016_fn_1e634.c) · [L15-L47](../evidence/m016_fn_1e634.asm#L15-L47) · [L64-L82](../evidence/m016_fn_1e634.asm#L64-L82)

  По биту 5 выбираются две границы. База оценок и границы передаются через st.di, после ожидания состояния `0x4` при r4=0 возвращается полуслово m016 `0x50000268` либо `0xffff`, если бит готового результата сброшен.
- `m016:0x62c0` `FUN_ram_000062c0` · [C](../evidence/m016_fn_62c0.c) · [L4-L9](../evidence/m016_fn_62c0.asm#L4-L9)

  Результат EXT07 получен через lr вспомогательного регистра `0xb2`. Операция вынесена во вход симулятора.
- `m016:0x80058e9c` `FUN_ram_80058e9c` · [C](../evidence/m016_fn_80058e9c.c) · [L19-L55](../evidence/m016_fn_80058e9c.asm#L19-L55)

  Выбор источника бюджета, включая режим 36 и обычный режим 12.
- `m016:0x80052ccc` `FUN_ram_80052ccc` · [C](../evidence/m016_fn_80052ccc.c) · [L5-L13](../evidence/m016_fn_80052ccc.asm#L5-L13)

  Потребление бюджета в сравнении перед выставлением кода 1.

</details>

[К списку операций](#операции)

### gc_stop

**Порядок причин остановки и проверка таймера** · `inferred`

**Условие** — При чистом бите 0 сначала проверяется бюджет, затем прогресс назначения и признаки другой работы. При установленном бите 0 действует только проверка прогресса. В обоих случаях поздние проверки могут заменить результат.

**Что меняется**

- Коды 1–4 записываются при первом подходящем начальном условии. Без совпадения сохраняется прежний код. Затем последовательно возможны замены на 5, 6 и 7.
- Код 7 требует разности строго больше 400 и режима, отличного от 0 и 4. Внутренний цикл при следующем входе непосредственно отсекает коды 2, 4 и 7.

```c
u32 gc_stop(u32 counter_sample) {
  u8 full_pass = state.pass_flags & 1;
  u32 budget_hit = 0;
  if (!full_pass) {
    u32 progress = state.pass_progress;
    budget_hit = progress >= state.pass_limit;
  }
  if (budget_hit) {
    state.stop_reason = 1;
  } else {
    u32 channel_slot = state.channel_slot;
    u32 write_position = state.write_position[channel_slot];
    u32 pending_units = state.pending_units;
    write_position += pending_units >> (state.row_shift & 31);
    if (write_position >= state.position_limit[channel_slot]) {
      state.stop_reason = full_pass ? 4 : 2;
    } else if (full_pass) {
      state.full_pass_marker = 1;
    } else {
      u32 should_preempt = state.interruptible &&
          (state.signal_flags || (state.port_status & (1u << 25)) || (state.pending_status & 128) ||
          state.pending_signal);
      if ((should_preempt && (state.current_mode != 20)) || (state.signal_flags & 16)) {
        state.stop_reason = 3;
      }
    }
  }
  if (state.override_flags & 16) {
    state.stop_reason = 5;
  }
  if (state.global_work_flags & 64) {
    state.stop_reason = 6;
  }
  u32 coarse_ticks = state.coarse_ticks;
  u32 fine_ticks = state.fine_ticks;
  u32 current_time = coarse_ticks * 0x36ee80u + fine_ticks * 0x1388u + scale_counter(counter_sample, 0x67c28);
  if (current_time - state.pass_start_time > 400u) {
    u8 mode = state.current_mode;
    if ((mode != 4) && mode) {
      state.stop_reason = 7;
      return 7;
    }
  }
  return state.stop_reason;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `scale_counter` (в C `ext_result`) | Преобразует выборку счётчика для сложения с двумя старшими частями времени. Единица времени не доказана. | [ASM](../evidence/m016_fn_80023c70.asm#L16-L19) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `pass_flags` | `0x10000c00` | 8 |
| `pass_progress` | `0x10000d1c` | 32 |
| `pass_limit` | `0x10000d20` | 32 |
| `stop_reason` | `0x100008b5` | 8 |
| `channel_slot` | `0x10000cfa` | 8 |
| `write_position` | `0x10000e0c` | 32 |
| `pending_units` | `0x10000ffe` | 16 |
| `row_shift` | `0x100008f0` | 8 |
| `position_limit` | `0x10000a3c` | 32 |
| `full_pass_marker` | `0x801feed0` | 8 |
| `interruptible` | `0x100008b4` | 8 |
| `signal_flags` | `0x10000624` | 32 |
| `port_status` | `0x5000a054` | 32 |
| `pending_status` | `0x5000a0f9` | 8 |
| `pending_signal` | `0x10001200` | 8 |
| `current_mode` | `0x10000d12` | 8 |
| `override_flags` | `0x10000866` | 8 |
| `global_work_flags` | `0x10000e9a` | 8 |
| `coarse_ticks` | `0x10001204` | 32 |
| `fine_ticks` | `0x1000120c` | 32 |
| `pass_start_time` | `0x801feed4` | 32 |

</details>

**Имена из описания в псевдокоде** — `count0` → `counter_sample`

<details><summary>Входные данные и состояние</summary>

- **Вход** — Текущие регистры .di и счётчик ядра count0. Аргумент count0 задаёт значение на момент lr после первых проверок. Результат вызова расширения задаётся средой.
- **Состояние** — Код m016 `0x100008b5`, прогресс и предел m016 `0x10000d1c` и m016 `0x10000d20`, режим m016 `0x10000d12`, начальный отсчёт m016 `0x801feed4`.

</details>

**Порядок** — Короткие проверки следуют порядку чтений. При необходимости m016 `0x10000624` читается второй раз. Отсчёт сравнивается последним. Возврат 7 из регистра без чтения памяти, в остальных случаях код перечитывается.

**Разрядность** — Прогресс и разность отсчётов uint32_t с оборачиванием. Сдвигается неотрицательное полуслово. Байт кода публикуется при каждой замене. Доступы .di требуют живой модели регистров.

**Пример**

- Вход — Флаги режима 0, прогресс 8, бюджет 8, установлены бит 4 в m016 `0x10000866` и бит 6 в m016 `0x10000e9a`. Режим 12, исходный отсчёт 0, оба входных слова 0. EXT07 даёт 400.
- Результат — Последовательно записаны 1, 5, 6. Возврат 6. При результате EXT07 401 последняя запись и возврат 7.
- Что различает этот пример — Первая сработавшая причина дала бы 1, нестрогое сравнение времени уже на 400 дало бы 7.

**Кто использует результат** — m016:0x80058038 вызывает проверку, продвигает курсор и на новой итерации отдельно проверяет коды. m016:0x80058e9c анализирует общий байт и отдаёт его в r0 для m016:0x80055254.

**Ограничение** — Не доказано соответствие сигналов конкретным командам хоста. Масштаб времени не переводится в физические единицы.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x80052ccc` `FUN_ram_80052ccc` · [C](../evidence/m016_fn_80052ccc.c) · [L5-L26](../evidence/m016_fn_80052ccc.asm#L5-L26) · [L27-L44](../evidence/m016_fn_80052ccc.asm#L27-L44) · [L45-L59](../evidence/m016_fn_80052ccc.asm#L45-L59) · [L60-L78](../evidence/m016_fn_80052ccc.asm#L60-L78) · [L79-L87](../evidence/m016_fn_80052ccc.asm#L79-L87)

  Проверки бюджета, прогресса и сигналов, ветвь при установленном бите 0, приоритеты записи и возврата.
- `m016:0x80023c70` `FUN_ram_80023c70` · [C](../evidence/m016_fn_80023c70.c) · [L10-L20](../evidence/m016_fn_80023c70.asm#L10-L20) · [L16-L19](../evidence/m016_fn_80023c70.asm#L16-L19)

  Объединение двух входных слов и результата расширения в отсчёт.
- `m016:0x62c0` `FUN_ram_000062c0` · [C](../evidence/m016_fn_62c0.c) · [L4-L9](../evidence/m016_fn_62c0.asm#L4-L9)

  Результат EXT07 получен через lr вспомогательного регистра `0xb2`. Операция вынесена во вход симулятора.
- `m016:0x80058038` `FUN_ram_80058038` · [C](../evidence/m016_fn_80058038.c) · [L47-L59](../evidence/m016_fn_80058038.asm#L47-L59) · [L229-L238](../evidence/m016_fn_80058038.asm#L229-L238) · [L260-L280](../evidence/m016_fn_80058038.asm#L260-L280)

  Увеличение счётчика только при чистом бите 0, вызов, сдвиг курсора и выборочный выход на следующем шаге.
- `m016:0x80058e9c` `FUN_ram_80058e9c` · [C](../evidence/m016_fn_80058e9c.c) · [L70-L74](../evidence/m016_fn_80058e9c.asm#L70-L74) · [L100-L117](../evidence/m016_fn_80058e9c.asm#L100-L117) · [L204-L208](../evidence/m016_fn_80058e9c.asm#L204-L208) · [L382-L399](../evidence/m016_fn_80058e9c.asm#L382-L399)

  Начальный нуль кода, обработка ненулевых причин, чтение итогового байта в r0.
- `m016:0x80055254` `FUN_ram_80055254` · [C](../evidence/m016_fn_80055254.c) · [L68-L80](../evidence/m016_fn_80055254.asm#L68-L80) · [L162-L174](../evidence/m016_fn_80055254.asm#L162-L174) · [L389-L399](../evidence/m016_fn_80055254.asm#L389-L399)

  Исходный отсчёт, передача режима и сохранение результата обработчика для выхода из цикла.

</details>

[К списку операций](#операции)

### gc_match

**Проверка обратной записи и публикация пары для переноса** · `inferred`

**Условие** — На входе r13 меньше текущего ограничения. Отказ при заполненном буфере, кодах 2, 4, 7, пустой записи или несовпадении источника либо позиции. При тегах 10 в битах 30 и 29 используется промежуточное слово.

**Что меняется**

- Модель возвращает 0 для выхода из цикла, 1 для пропуска, 2 после публикации. Неподходящая запись разрывает последовательность.
- Для первого совпадения подготавливается дескриптор. Следующее совпадение может удлинить текущую часть. После записи ключа и ID продвигается индекс, растёт заполнение и уменьшается остаток.

```c
u32 gc_match(u32 source_position, u8 subposition, u32 group_id, u32 lane_ptr, u32 second_tag_ptr, u8 *part_active, u8 *part_index) {
  u32 pending_count = state.pending_units;
  if (pending_count >= state.pending_limit) {
    return 0;
  }
  u8 reason = state.stop_reason;
  if ((reason == 2) || (reason == 4) || (reason == 7)) {
    return 0;
  }
  u32 queue_index = state.active_queue_index;
  queue_index += state.queue_offset;
  u32 reverse_table = state.source_reverse_tables[queue_index];
  u32 logical_key = mem32[reverse_table + 4 * source_position];
  u32 owner_matches = 0;
  if (logical_key != UINT32_MAX) {
    logical_key &= 0x7fffffffu;
    u32 map_entry = mem32[state.forward_map_ptr + 4 * logical_key];
    u32 position_bits = state.position_bits;
    u32 position_mask = state.low_bit_masks[position_bits];
    u32 packed_position = map_entry & 0x3fffffffu;
    if ((map_entry & 0x60000000u) == 0x40000000u) {
      map_entry = state.indirect_positions[(u16) map_entry];
      packed_position = map_entry;
    }
    owner_matches = ((u16) (packed_position >> position_bits) == state.source_id) &&
        ((map_entry & position_mask) == source_position);
  }
  u8 extend_part = 0;
  if (owner_matches) {
    if (*part_active) {
      if (!(subposition & (state.positions_per_row - 1u))) {
        ++(*part_index);
      } else {
        extend_part = 1;
      }
    }
    *part_active = 1;
  } else {
    if (*part_active) {
      ++(*part_index);
    }
    *part_active = 0;
  }
  check_part_count(*part_index > 8, 107, 2, *part_index, 161, 0, 0);
  if (!(*part_active)) {
    return 1;
  }
  u32 segment_index = *part_index;
  u32 descriptor_ptr;
  if (!extend_part) {
    if (!segment_index) {
      descriptor_ptr = &state.requests_68 + 68u * state.request_write_index;
      state.active_descriptor_ptr = descriptor_ptr;
      mem16[descriptor_ptr + 64] = 65535;
      mem32[descriptor_ptr] = 0x5fff0000;
      u32 source_id = state.source_id;
      mem16[descriptor_ptr + 4] = source_id;
      mem16[descriptor_ptr + 6] = group_id;
      mem8[descriptor_ptr + 56] = mem8[lane_ptr];
      mem8[descriptor_ptr + 57] = mem8[second_tag_ptr];
      u32 source_class = classify_source(source_id);
      descriptor_ptr = state.active_descriptor_ptr;
      mem8[descriptor_ptr + 58] = source_class;
      mem8[descriptor_ptr + 61] = 20;
      mem8[descriptor_ptr + 60] = 8;
      mem8[descriptor_ptr + 41] = 255;
      mem8[descriptor_ptr + 62] = 0;
      u8 write_index = state.request_write_index;
      state.request_write_index = write_index >= 79 ? 0 : write_index + 1;
      state.queued_descriptors++;
      u32 lane = mem8[lane_ptr];
      state.queued_by_lane[lane]++;
    }
    descriptor_ptr = state.active_descriptor_ptr;
    mem16[descriptor_ptr + 8 + 2 * segment_index] = state.segment_first;
    mem16[descriptor_ptr + 24 + 2 * segment_index] = state.segment_second;
    mem8[descriptor_ptr + 40 + segment_index] = (u32) subposition << (state.unit_shift & 31);
    if (segment_index + 1 < 8) {
      mem8[descriptor_ptr + 41 + segment_index] = 255;
    }
    mem8[descriptor_ptr + 48 + segment_index] = state.units_per_key;
  } else {
    descriptor_ptr = state.active_descriptor_ptr;
    u8 units_added = state.units_per_key;
    mem8[descriptor_ptr + 48 + segment_index] += units_added;
  }
  mem8[descriptor_ptr + 62]++;
  u32 pair_index = state.pair_write_index;
  state.pending_keys[pair_index] = logical_key;
  state.pending_source_ids[pair_index] = state.source_id;
  state.pair_write_index = (i32) pair_index >= (i32) (state.pair_capacity) - 1 ? 0 : pair_index + 1;
  state.pending_units++;
  state.remaining_refs--;
  if (!(state.pass_flags & 1)) {
    state.pass_progress++;
  }
  return 2;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `check_part_count` (в C `check_76c4`) | Получает условие проверки, код и контекст. В этом фрагменте поведение внутри обработчика и возможность остановки не определены. | [ASM](../evidence/m016_fn_80058038.asm#L127-L136) |
| `classify_source` (в C `classify_83b8`) | Принимает ID источника. Младший байт результата попадает в поле 58 дескриптора. Классификатор внутри вызова не восстановлен. | [ASM](../evidence/m016_fn_80058038.asm#L157-L168) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `pending_units` | `0x10000ffe` | 16 |
| `pending_limit` | `0x100010d8` | 16 |
| `stop_reason` | `0x100008b5` | 8 |
| `active_queue_index` | `0x10000d0f` | 8 |
| `queue_offset` | `0x10000d0e` | 8 |
| `source_reverse_tables` | `0x10001048` | 32 |
| `forward_map_ptr` | `0x10001088` | 32 |
| `position_bits` | `0x10001085` | 8 |
| `low_bit_masks` | `0x80022150` | 32 |
| `indirect_positions` | `0x8020af1c` | 32 |
| `source_id` | `0x10000d0c` | 16 |
| `positions_per_row` | `0x100008ee` | 8 |
| `requests_68` | `0x10004084` | адрес |
| `request_write_index` | `0x10000eb0` | 8 |
| `active_descriptor_ptr` | `0x100055c4` | 32 |
| `queued_descriptors` | `0x10000ec6` | 8 |
| `queued_by_lane` | `0x10000ec8` | 8 |
| `segment_first` | `0x10000924` | 16 |
| `segment_second` | `0x10000932` | 16 |
| `unit_shift` | `0x100008ea` | 8 |
| `units_per_key` | `0x100008e9` | 8 |
| `pair_write_index` | `0x10001000` | 16 |
| `pending_keys` | `0x80202f1c` | 32 |
| `pending_source_ids` | `0x80206f1c` | 16 |
| `pair_capacity` | `0x1000105e` | 16 |
| `remaining_refs` | `0x100008b0` | 32 |
| `pass_flags` | `0x10000c00` | 8 |
| `pass_progress` | `0x10000d1c` | 32 |

</details>

**Имена из описания в псевдокоде** — `a` → `lane_ptr`, `active` → `part_active`, `b` → `second_tag_ptr`, `group` → `group_id`, `part` → `part_index`, `pos` → `source_position`, `q` → `queue_index`, `sub` → `subposition`

<details><summary>Входные данные и состояние</summary>

- **Вход** — Одна итерация m016:0x80058038. pos — r14, sub — r13, group — полуслово из начального курсора после сдвига, a и b — адреса двух байтов, переданные в r0 и r1.
- **Вход** — active и part — состояние r15 и r17 перед итерацией. В первой итерации они нулевые. Сдвиги 0–31. Проверены 32 маски LE32 с m016:0x80022150 через read_memory.
- **Состояние** — Обратный массив берётся через m016 `0x10001048`, прямой через m016 `0x10001088`. Промежуточная таблица m016 `0x8020af1c`. Текущий источник m016 `0x10000d0c`, указатель дескриптора m016 `0x100055c4`.
- **Состояние** — Пара публикуется в m016 `0x80202f1c` и m016 `0x80206f1c` с общим индексом m016 `0x10001000`.

</details>

**Порядок** — Модель охватывает участок до учёта прогресса включительно. Перед публикацией источник перечитывается. Указатель дескриптора и счётчики обновляются раздельно, синхронизация внешнего наблюдателя не предполагается.

**Разрядность** — Смещения вычисляются в uint32_t. Ключ и оценка 32 бита, ID и индекс 16 бит, номера частей 8 бит. Порог кольца вычитается в знаковом 32-битном регистре.

**Пример**

- Вход — Изолированная итерация с m016:0x800580e4 после проверки sub. pos=3, sub=3, group=0, active=part=0, оба входных байта по адресам a и b равны 0. Заполнение 0 при пределе 8, код 0. При q=0 в позиции 3 обратной таблицы ключ `0x80000005`, карта для ключа 5 равна `0x40000002`, промежуточное слово с индексом 2 равно `0x93`, сдвиг 4. Источник 9, остаток 1, индекс 7 при вместимости 8. Указатели таблиц действительны, прочие флаги нулевые. Проверка m016:0x76c4 возвращается, m016:0x83b8 возвращает 0.
- Результат — В ячейку 7 попадут 5 и 9, индекс станет 0, остаток 0 и заполнение 1. При промежуточном слове `0x94` запись пропускается.
- Что различает этот пример — Сверка одного ID приняла бы и вторую позицию.

**Кто использует результат** — m016:0x80058e9c после сбора вызывает m016:0x80059b98. Тот читает ключ и полуслово источника с одним индексом, проверяет отображение заново.

**Ограничение** — Внешняя отправка дескриптора и физическое завершение копирования не следуют из этих записей. Вызовы ниже m016:0x800583e6 могут сбросить active и part до следующей итерации.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x80058038` `FUN_ram_80058038` · [C](../evidence/m016_fn_80058038.c) · [L19-L48](../evidence/m016_fn_80058038.asm#L19-L48) · [L49-L78](../evidence/m016_fn_80058038.asm#L49-L78) · [L79-L107](../evidence/m016_fn_80058038.asm#L79-L107) · [L108-L138](../evidence/m016_fn_80058038.asm#L108-L138) · [L139-L167](../evidence/m016_fn_80058038.asm#L139-L167) · [L168-L188](../evidence/m016_fn_80058038.asm#L168-L188) · [L189-L215](../evidence/m016_fn_80058038.asm#L189-L215) · [L216-L238](../evidence/m016_fn_80058038.asm#L216-L238) · [L260-L280](../evidence/m016_fn_80058038.asm#L260-L280) · [L127-L136](../evidence/m016_fn_80058038.asm#L127-L136) · [L157-L168](../evidence/m016_fn_80058038.asm#L157-L168)

  Расчёт первой позиции, ограничения, проверка карты двух форматов и источника, формирование частей и публикация пары. После пропуска курсор также продвигается.
- `m016:0x9ccc` `FUN_ram_00009ccc` · [C](../evidence/m016_fn_9ccc.c) · [L4-L10](../evidence/m016_fn_9ccc.asm#L4-L10)

  Увеличение байтового индекса при старом значении меньше 79, иначе возврат нуля.
- `m016:0x9d34` `FUN_ram_00009d34` · [C](../evidence/m016_fn_9d34.c) · [L4-L12](../evidence/m016_fn_9d34.asm#L4-L12)

  Возвращает ноль по знаковому сравнению с вместимостью минус один, иначе увеличенный индекс.
- `m016:0x80058e9c` `FUN_ram_80058e9c` · [C](../evidence/m016_fn_80058e9c.c) · [L133-L160](../evidence/m016_fn_80058e9c.asm#L133-L160) · [L195-L211](../evidence/m016_fn_80058e9c.asm#L195-L211) · [L226-L266](../evidence/m016_fn_80058e9c.asm#L226-L266)

  Вызывает обход с адресами двух байтов, затем подготавливает два индекса и передаёт управление обработчику назначения.
- `m016:0x80059b98` `FUN_ram_80059b98` · [C](../evidence/m016_fn_80059b98.c) · [L232-L251](../evidence/m016_fn_80059b98.asm#L232-L251) · [L299-L308](../evidence/m016_fn_80059b98.asm#L299-L308)

  Читает ключ в r19 и сохранённый ID через тот же r13.

</details>

[К списку операций](#операции)

### gc_move

**Повторная сверка пары, изменение карты и перенос счётчиков** · `inferred`

**Условие** — После публикации обратной записи обработка карты требует ключа, отличного от `0xffffffff`, и нулевого флага отсрочки. У отвергнутого тега 11, непомеченного ID либо несовпадающей пары три записи аннулируются.

**Что меняется**

- В прямом случае запись заменяется с сохранением бита 31. В косвенном меняется только выбранное промежуточное слово. Повторно сверяется ID, прежняя позиция используется для истории.
- Сначала уменьшается оценка источника, затем увеличивается оценка заново прочитанного назначения. Ветка отказа пишет три sentinel. Счётчики заполнения уменьшаются и при отказе.

```c
void gc_move(u32 side, u32 descriptor_ptr, u32 lane, u32 target_position, u32 previous_positions) {
  u32 channel = state.channel_slot;
  u32 read_cursor_ptr = side == 1 ? &state.pair_read_side_one : &state.pair_read_side_zero;
  u32 pair_index = mem16[read_cursor_ptr];
  u32 logical_key = state.pending_keys[pair_index];
  mem16[read_cursor_ptr] = pair_index + 1;
  mem32[descriptor_ptr + 4 * lane] = logical_key;
  u32 reverse_ptr = state.reverse_tables[channel] + 4 * target_position;
  if (mem32[reverse_ptr] != UINT32_MAX) {
    state.sync_request = 1;
    while (state.sync_request) {
    }
  }
  mem32[reverse_ptr] = logical_key;
  channel = state.channel_slot;
  reverse_ptr = state.reverse_tables[channel];
  u32 position = state.current_position;
  logical_key = mem32[reverse_ptr + 4 * position];
  if ((logical_key == UINT32_MAX) || state.fast_path_marker) {
    goto next;
  }
  u32 map_entry = mem32[state.forward_map_ptr + 4 * logical_key];
  if ((map_entry & 0x60000000u) == 0x60000000u) {
    goto reject;
  }
  u32 position_bits = state.position_bits;
  u32 position_mask = state.low_bit_masks[position_bits];
  u32 is_indirect = map_entry & 0x40000000u;
  u32 indirect_ptr = &state.indirect_positions + 4u * (u16) map_entry;
  u32 packed_position = is_indirect ? mem32[indirect_ptr] : map_entry;
  u32 old_owner = (u16) ((is_indirect ? packed_position : packed_position & 0x3fffffffu) >> position_bits);
  u32 old_position = packed_position & position_mask;
  u32 is_source = test_bit(&state.source_marks, old_owner);
  position = state.current_position;
  if (!is_source || (old_owner != state.pending_source_ids[pair_index])) {
    goto reject;
  }
  u32 new_owner = state.new_owner_id;
  u32 new_entry = (new_owner << state.position_bits) | position;
  if (is_indirect) {
    mem32[indirect_ptr] = new_entry;
  } else {
    mem32[state.forward_map_ptr + 4 * logical_key] = new_entry | (map_entry & 0x80000000u);
  }
  if (state.channel_slot) {
    u32 prior_entry = state.current_mode == 4
        ? mem32[previous_positions + 4 * old_position]
        : (old_owner << state.position_bits) | old_position;
    u32 history_index = state.current_position;
    mem32[state.position_history_ptr + 4 * history_index] = prior_entry;
  }
  state.reference_count[old_owner]--;
  if (test_bit(&state.reserve_marks, old_owner)) {
    state.reserve_amount--;
  }
  new_owner = state.new_owner_id;
  state.reference_count[new_owner]++;
  if (test_bit(&state.reserve_marks, new_owner)) {
    state.reserve_amount++;
  }
  if (old_owner < state.pool_boundary) {
    state.lower_pool_refs--;
  }
  mark_changed_group(logical_key >> (state.group_shift & 31));
  position = state.current_position;
  goto next;
  reject:
  channel = state.channel_slot;

  mem32[state.reverse_tables[channel] + 4 * position] = UINT32_MAX;
  position = state.current_position;
  mem32[state.position_history_ptr + 4 * position] = UINT32_MAX;
  mem32[descriptor_ptr + 4 * lane] = UINT32_MAX;
  report_relocation(34, 11, 1, 170, 0, 0, 0, 0);
  position = state.current_position;
  next:
  state.pending_units--;

  state.pending_pair_count--;
  state.current_position = position + 1;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `test_bit` | Читает байт карты по индексу ID и оставляет только маску нужного бита. Ненулевой результат означает установленную метку. | [ASM](../evidence/m016_fn_80059b98.asm#L299-L304) |
| `mark_changed_group` (в C `call_99f4`) | Получает номер группы после успешной смены владельца. Отмечает изменённую группу для последующей обработки. | [ASM](../evidence/m016_fn_80059b98.asm#L378-L381) |
| `report_relocation` (в C `event_7944`) | Получает коды 34 и 11 и константы операции переноса. Изменения счётчиков выполняются в видимом коде, использование параметров события не установлено. | [ASM](../evidence/m016_fn_80059b98.asm#L397-L405) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `channel_slot` | `0x10000cfa` | 8 |
| `pair_read_side_one` | `0x802f6aa8` | адрес |
| `pair_read_side_zero` | `0x802f6aa0` | адрес |
| `pending_keys` | `0x80202f1c` | 32 |
| `reverse_tables` | `0x10001040` | 32 |
| `sync_request` | `0x1000121f` | 8 |
| `current_position` | `0x100008f4` | 32 |
| `fast_path_marker` | `0x10001026` | 8 |
| `forward_map_ptr` | `0x10001088` | 32 |
| `position_bits` | `0x10001085` | 8 |
| `low_bit_masks` | `0x80022150` | 32 |
| `indirect_positions` | `0x8020af1c` | адрес |
| `source_marks` | `0x801e9440` | адрес |
| `pending_source_ids` | `0x80206f1c` | 16 |
| `new_owner_id` | `0x10000954` | 16 |
| `current_mode` | `0x10000d12` | 8 |
| `position_history_ptr` | `0x1000104c` | 32 |
| `reference_count` | `0x801cc440` | 32 |
| `reserve_marks` | `0x801ea840` | адрес |
| `reserve_amount` | `0x100007a4` | 32 |
| `pool_boundary` | `0x10000038` | 16 |
| `lower_pool_refs` | `0x10000818` | 32 |
| `group_shift` | `0x10000e06` | 8 |
| `pending_units` | `0x10000ffe` | 16 |
| `pending_pair_count` | `0x802f6aaa` | 16 |

</details>

**Имена из описания в псевдокоде** — `desc` → `descriptor_ptr`, `dstpos` → `target_position`, `prior` → `previous_positions`

<details><summary>Входные данные и состояние</summary>

- **Вход** — Вход в одну итерацию m016:0x80059f6a. side — исходный r0, desc — указатель кадра с `0x4` ниже fp, lane — r17, dstpos — r2, prior — сохранённый указатель из m016 `0x10001064`. Сдвиги 0–31.
- **Состояние** — Режим отложенной обработки m016 `0x10001026`, новое назначение m016 `0x10000954`, позиция m016 `0x100008f4`. Карта отметок источника m016 `0x801e9440`, оценки m016 `0x801cc440`.

</details>

**Порядок** — Начальный индекс читается до записи ключа и публикуется полусловом. Позиция, канал, указатели и назначение перечитываются в точках ASM. При непустой ячейке .di требует ожидания. Локальный признак отказа входит нулевым и сбрасывается после очистки.

**Разрядность** — Позиции, адреса и байты карты, загруженные в регистры, расширяются до 32 бит. Ключ и оба слова отображения LE32. Отдельные счётчики и ID LE16. Декременты оборачиваются.

**Пример**

- Вход — side=0, индекс 0, ключ 5 и сохранённый ID 9, назначение 12, позиция 2, сдвиг 4, старое слово `0x80000094`, канал 1, режим 12, слот пуст. Отсрочки нет, помечен 9, оценки 1 и 0. Начальные счётчики заполнения по 1, прочие флаги 0, вызовы возвращаются.
- Результат — Получится `0x800000c2`, история `0x94`, оценки 0 и 1, позиция 3. При сохранённом ID 8 карта и оценки прежние, обратный слот, история и дескриптор получают `0xffffffff`.
- Что различает этот пример — Перенос без повторной сверки изменил бы карту и при несовпадении. Потеря бита 31 дала бы `0xc2`.

**Кто использует результат** — В m016:0x80059b98 проверенный перенос вызывает m016:0x99f4 с группой ключа. m016:0x80054560 после последующего прохода по отметкам повторно читает оценку для передачи освободившихся ID в m016:0x18128.

**Ограничение** — Для m016:0x80022150 проверены первые 32 слова LE32. Время между изменением карты в памяти и устойчивым сохранением неизвестно.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x80059b98` `FUN_ram_80059b98` · [C](../evidence/m016_fn_80059b98.c) · [L19-L28](../evidence/m016_fn_80059b98.asm#L19-L28) · [L46-L49](../evidence/m016_fn_80059b98.asm#L46-L49) · [L161-L174](../evidence/m016_fn_80059b98.asm#L161-L174) · [L182-L205](../evidence/m016_fn_80059b98.asm#L182-L205) · [L224-L251](../evidence/m016_fn_80059b98.asm#L224-L251) · [L252-L271](../evidence/m016_fn_80059b98.asm#L252-L271) · [L272-L303](../evidence/m016_fn_80059b98.asm#L272-L303) · [L304-L325](../evidence/m016_fn_80059b98.asm#L304-L325) · [L326-L345](../evidence/m016_fn_80059b98.asm#L326-L345) · [L346-L381](../evidence/m016_fn_80059b98.asm#L346-L381) · [L382-L408](../evidence/m016_fn_80059b98.asm#L382-L408) · [L409-L425](../evidence/m016_fn_80059b98.asm#L409-L425) · [L471-L479](../evidence/m016_fn_80059b98.asm#L471-L479) · [L299-L304](../evidence/m016_fn_80059b98.asm#L299-L304) · [L378-L381](../evidence/m016_fn_80059b98.asm#L378-L381) · [L397-L405](../evidence/m016_fn_80059b98.asm#L397-L405)

  Источники параметров и начальная позиция, публикация в два места, повторное чтение, проверка тегов, карты и ID. Два пути обновления, три записи при отказе и общий переход к следующему элементу.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](../evidence/m016_fn_93c0.c) · [L4-L12](../evidence/m016_fn_93c0.asm#L4-L12)

  Возвращает байт из карты по индексу &gt;&gt; 3, пересечённый с байтом таблицы m016:0x800220a0 по младшим трём битам. По read_memory значения равны степеням двух от 1 до 128.
- `m016:0x1c0e8` `FUN_ram_0001c0e8` · [C](../evidence/m016_fn_1c0e8.c) · [L9-L16](../evidence/m016_fn_1c0e8.asm#L9-L16)

  Полуслово назначения копируется из текущего слота в m016 `0x10000954`.
- `m016:0x80058038` `FUN_ram_80058038` · [C](../evidence/m016_fn_80058038.c) · [L216-L237](../evidence/m016_fn_80058038.asm#L216-L237)

  Публикация пары и изменение заполнения.
- `m016:0x80058e9c` `FUN_ram_80058e9c` · [C](../evidence/m016_fn_80058e9c.c) · [L208-L215](../evidence/m016_fn_80058e9c.asm#L208-L215) · [L246-L266](../evidence/m016_fn_80058e9c.asm#L246-L266)

  Подготовка индексов двух участков и вызовы с r0 равным 0 или 1.
- `m016:0x80054560` `FUN_ram_80054560` · [C](../evidence/m016_fn_80054560.c) · [L6-L30](../evidence/m016_fn_80054560.asm#L6-L30)

  Для отмеченного источника нулевая оценка разрешает вызов m016:0x18128.

</details>

[К списку операций](#операции)

### gc_step

**Повтор прохода с сохранением контекста и выход по времени** · `inferred`

**Условие** — При отсутствии флага останова и непустом задании обработчик определяется сравнением назначения с границей. Когда бит 0 режима чист, остаток ненулевой и назначение ещё не заполнено, очистка пропускается.

**Что меняется**

- Модель возвращает 1 при переходе к завершающей части и 0 при повторе. Ненулевой ответ обработчика выводит из цикла даже при сохранённом задании.
- После сброса задания и при issued!=0 и чистом бите 0 время сравнивается с 400, а для нулевого режима с четырьмя нулевыми байтами с 20000. Равенство допускает повтор при result=0.

```c
u32 gc_step(u32 mode, u32 selection_missed, u32 issued_count, u32 work_result, u32 counter_sample) {
  if (selection_missed && !(state.admission_stopped)) {
    return 1;
  }
  if ((state.pool_flags & 4) && ((state.maintenance_flags & 24) == 24)) {
    notify_maintenance(1, 0);
  }
  if (state.admission_stopped) {
    return 1;
  }
  if (!(mem8[state.active_queue_ptr + 66])) {
    return work_result != 0;
  }
  u32 channel_slot = state.channel_slot;
  u32 target_id = state.target_by_slot[channel_slot];
  work_result = target_id < state.pool_boundary
      ? process_lower_target(target_id, mode)
      : process_upper_target(target_id, mode);
  u32 active_queue = state.active_queue_ptr;
  u8 head_index = mem8[active_queue + 67];
  (void) (mem16[active_queue + 2u * head_index]);
  if (!(state.pass_flags & 1) && state.remaining_refs) {
    channel_slot = state.channel_slot;
    u32 write_position = state.write_position[channel_slot];
    if (write_position < state.position_limit[channel_slot]) {
      return work_result != 0;
    }
  }
  u8 remaining_items = mem8[active_queue + 66];
  if (remaining_items) {
    do {
      (void) (mem16[active_queue + 2u * head_index]);
      mem8[active_queue + 67] = ++head_index;
      if (head_index == 1) {
        mem8[active_queue + 67] = 0;
        head_index = 0;
      }
    }
    while (--remaining_items);
    mem8[active_queue + 66] = 0;
  }
  reset_queue(state.active_queue_index);
  if (issued_count && !(state.pass_flags & 1)) {
    u32 coarse_ticks = state.coarse_ticks;
    u32 fine_ticks = state.fine_ticks;
    u32 current_time = read_elapsed_counter(coarse_ticks, fine_ticks, counter_sample);
    u32 time_limit = 400;
    if (!mode) {
      u32 timer_gates = state.timer_gate_0;
      timer_gates |= (u32) (state.timer_gate_1) << 8;
      timer_gates |= (u32) (state.timer_gate_2) << 16;
      timer_gates |= (u32) (state.timer_gate_3) << 24;
      if (!timer_gates) {
        time_limit = 20000;
      }
    }
    if (current_time - state.pass_start_time > time_limit) {
      return 1;
    }
  }
  return work_result != 0;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `notify_maintenance` (в C `call_3dd10`) | Получает пару 1 и 0 перед повторной проверкой флага остановки. Эффект внутри вызова неизвестен. | [ASM](../evidence/m016_fn_80055254.asm#L374-L381) |
| `process_upper_target` (в C `high_work`) | Обрабатывает назначение выше или на границе пула. Ненулевой результат участвует в решении о продолжении прохода. | [ASM](../evidence/m016_fn_80055254.asm#L389-L395) |
| `process_lower_target` (в C `low_work`) | Получает назначение ниже границы пула и режим. После возврата проверяется остаток работы. | [ASM](../evidence/m016_fn_80055254.asm#L397-L399) |
| `reset_queue` (в C `reset_119e8`) | Получает индекс очереди после очистки её счётчика. | [ASM](../evidence/m016_fn_80055254.asm#L427-L428) |
| `read_elapsed_counter` (в C `ticks_23c70`) | Преобразует три выборки в отсчёт для сравнения с лимитом прохода. Физическая единица времени не установлена. | [ASM](../evidence/m016_fn_80055254.asm#L433-L437) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `admission_stopped` | `0x10000c80` | 8 |
| `pool_flags` | `0x10000862` | 8 |
| `maintenance_flags` | `0x10000660` | 8 |
| `active_queue_ptr` | `0x10000d08` | 32 |
| `channel_slot` | `0x10000cfa` | 8 |
| `target_by_slot` | `0x10000cec` | 16 |
| `pool_boundary` | `0x10000038` | 16 |
| `pass_flags` | `0x10000c00` | 8 |
| `remaining_refs` | `0x100008b0` | 32 |
| `write_position` | `0x10000e0c` | 32 |
| `position_limit` | `0x10000a3c` | 32 |
| `active_queue_index` | `0x10000d0f` | 8 |
| `coarse_ticks` | `0x10001204` | 32 |
| `fine_ticks` | `0x1000120c` | 32 |
| `timer_gate_0` | `0x100009cc` | 8 |
| `timer_gate_1` | `0x100009cd` | 8 |
| `timer_gate_2` | `0x100009ce` | 8 |
| `timer_gate_3` | `0x100009cf` | 8 |
| `pass_start_time` | `0x801feed4` | 32 |

</details>

**Имена из описания в псевдокоде** — `count0` → `counter_sample`, `issued` → `issued_count`, `miss` → `selection_missed`, `result` → `work_result`

<details><summary>Входные данные и состояние</summary>

- **Вход** — Состояние при входе в m016:0x8005588c. mode, miss, issued и предыдущий результат result соответствуют r18 и полям кадра. count0 задаётся на момент lr.
- **Состояние** — Общий указатель m016 `0x10000d08`, количество и индекс чтения `0x42` и `0x43`, остаток m016 `0x100008b0`, флаг m016 `0x10000c80`.

</details>

**Порядок** — Флаг перечитывается после условного вызова. Затем загружается указатель записи, после обработчика он читается повторно. При опустошении публикуются промежуточный индекс и его возможный сброс. Время проверяется только на пути сброса.

**Разрядность** — Отсчёты и прогресс uint32_t, вычитание с оборачиванием. Полуслова ID, байтовое количество и индекс. Четыре байта проверяются в порядке LE.

**Пример**

- Вход — miss=0, issued=1, mode=12, текущий флаг останова 0, бит 0 чист, количество 1, индекс 0, назначение 9 при границе 8. Верхний обработчик возвращает 0, остаток 1, прогресс 5 при пределе 8, разность отсчётов 401.
- Результат — Возврат модели 0, задание сохранено и время не проверяется. При остатке 0 индекс получает 1 и 0, вызывается сброс и затем возврат 1 из-за 401.
- Что различает этот пример — Проверка времени до проверки остатка прекратила бы и первый проход.

**Кто использует результат** — m016:0x80055548 проверяет результат при возврате в цикл. При выходе m016:0x800559fc начинает завершающие проверки перед решением о закрытии.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x80055254` `FUN_ram_80055254` · [C](../evidence/m016_fn_80055254.c) · [L19-L29](../evidence/m016_fn_80055254.asm#L19-L29) · [L73-L89](../evidence/m016_fn_80055254.asm#L73-L89) · [L162-L174](../evidence/m016_fn_80055254.asm#L162-L174) · [L365-L388](../evidence/m016_fn_80055254.asm#L365-L388) · [L389-L412](../evidence/m016_fn_80055254.asm#L389-L412) · [L413-L432](../evidence/m016_fn_80055254.asm#L413-L432) · [L433-L462](../evidence/m016_fn_80055254.asm#L433-L462) · [L374-L381](../evidence/m016_fn_80055254.asm#L374-L381) · [L389-L395](../evidence/m016_fn_80055254.asm#L389-L395) · [L397-L399](../evidence/m016_fn_80055254.asm#L397-L399) · [L427-L428](../evidence/m016_fn_80055254.asm#L427-L428) · [L433-L437](../evidence/m016_fn_80055254.asm#L433-L437)

  Результат при повторе, условия флага, выбор обработчика, проверка незаконченного задания, опустошение, сброс и строгое сравнение времени.
- `m016:0x119e8` `FUN_ram_000119e8` · [C](../evidence/m016_fn_119e8.c) · [L9-L28](../evidence/m016_fn_119e8.asm#L9-L28)

  Установка указателя, заполнение первых полей и обнуление количества, обоих индексов, флага и счётчика.
- `m016:0x80023c70` `FUN_ram_80023c70` · [C](../evidence/m016_fn_80023c70.c) · [L10-L20](../evidence/m016_fn_80023c70.asm#L10-L20)

  Возвращает составной отсчёт.
- `m016:0x80058e9c` `FUN_ram_80058e9c` · [C](../evidence/m016_fn_80058e9c.c) · [L19-L26](../evidence/m016_fn_80058e9c.asm#L19-L26) · [L382-L399](../evidence/m016_fn_80058e9c.asm#L382-L399)

  Получает два аргумента, возвращает код из общего байта.
- `m016:0x800539dc` `FUN_ram_800539dc` · [C](../evidence/m016_fn_800539dc.c) · [L19-L31](../evidence/m016_fn_800539dc.asm#L19-L31)

  Сохраняет оба аргумента, затем выбирает режим по флагу.

</details>

[К списку операций](#операции)

### gc_finish

**Решение о закрытии назначения и передача в FTL** · `inferred`

**Условие** — При чистом бите 0 и отсутствии сочетания промаха с ID ниже границы закрытие требует достижения предела. В остальных случаях эта проверка обходится. Бит 4 проверяется перед закрытием и перед переносом.

**Что меняется**

- Модель возвращает 0 при обходе закрытия и 1 после добавления при повторном запрете. В обоих случаях основной код идёт на завершающий путь.
- При успехе после предварительного вызова возможна фильтрация. Добавление идёт до m016:0x800545ec. Туда передаётся именно сохранённое полуслово. Возврат модели 2 означает достижение этого вызова.

```c
u32 gc_finish(u32 mode, u32 selection_missed) {
  if (!(state.pass_flags & 1)) {
    u32 channel_slot = state.channel_slot;
    u32 skip_position_check = 0;
    if (selection_missed) {
      u32 target_id = state.target_by_slot[channel_slot];
      skip_position_check = target_id < state.pool_boundary;
    }
    if (!skip_position_check) {
      u32 write_position = state.write_position[channel_slot];
      if (write_position < state.position_limit[channel_slot]) {
        return 0;
      }
    }
  }
  if (state.override_flags & 16) {
    return 0;
  }
  u32 channel_slot = state.channel_slot;
  state.mode_by_slot[channel_slot] = 255;
  if (state.admission_stopped) {
    state.miss_count = 0;
    state.admission_stopped = 0;
  }
  u32 saved_target_id = state.target_by_slot[channel_slot];
  close_pass(mode);
  channel_slot = state.channel_slot;
  u32 current_target_id = state.target_by_slot[channel_slot];
  if (current_target_id < state.pool_boundary) {
    filter_reverse();
  }
  append_current();
  if (state.override_flags & 16) {
    return 1;
  }
  relocate_entries(0, saved_target_id);
  return 2;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `close_pass` (в C `call_54fac`) | Принимает режим. После возврата код заново читает номер канала и текущее назначение. | [ASM](../evidence/m016_fn_80055254.asm#L513-L514) |
| `filter_reverse` | Обрабатывает обратную карту для ID ниже границы перед постановкой назначения в список. | [ASM](../evidence/m016_fn_80055254.asm#L515-L520) |
| `append_current` | Вставляет текущее назначение в кольцо и обновляет ссылки списков. | [ASM](../evidence/m016_fn_80055254.asm#L521-L523) |
| `relocate_entries` | Получает ноль и сохранённый ID для переноса отображений после повторной проверки флага. | [ASM](../evidence/m016_fn_80055254.asm#L526-L528) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `pass_flags` | `0x10000c00` | 8 |
| `channel_slot` | `0x10000cfa` | 8 |
| `target_by_slot` | `0x10000cec` | 16 |
| `pool_boundary` | `0x10000038` | 16 |
| `write_position` | `0x10000e0c` | 32 |
| `position_limit` | `0x10000a3c` | 32 |
| `override_flags` | `0x10000866` | 8 |
| `mode_by_slot` | `0x10000d10` | 8 |
| `admission_stopped` | `0x10000c80` | 8 |
| `miss_count` | `0x10000c7e` | 16 |

</details>

**Имена из описания в псевдокоде** — `miss` → `selection_missed`

<details><summary>Входные данные и состояние</summary>

- **Вход** — Участок m016:0x80055a50 после завершающих проверок. mode — r18, miss — локальный флаг отсутствия кандидата.
- **Состояние** — Канал m016 `0x10000cfa`, текущий ID, счётчик прогресса m016 `0x10000e0c` и предел m016 `0x10000a3c`. Флаги m016 `0x10000c00`, m016 `0x10000866`.

</details>

**Порядок** — При чистом бите 0 чтение канала в m016:0x80055a62 служит только для проверки допуска. В m016:0x80055ab4 канал читается заново для записи `0xff` и сохранения ID в кадре. После вызова m016:0x80054fac канал и текущий ID перечитываются для фильтра. Вызов m016:0x124a4 может сам пропустить добавление по биту 4. После него повторная проверка этого бита при запрете прекращает путь. Иначе m016:0x800545ec получает сохранённый ID. Например, при чтениях каналов 1, 0, 1 и ID 3 у канала 1 и 9 у канала 0 аргументы равны (0,9).

**Разрядность** — Прогресс uint32_t сравнивается без знака, канал и флаги 8 бит, ID и граница 16 бит. Возвраты служат метками пути.

**Пример**

- Вход — Канал 1, ID 3, граница 5, прогресс 5 при пределе 8, бит 0 и оба чтения бита 4 нулевые. miss=1, без изменения ID до добавления.
- Результат — Вызовы предварительной обработки, фильтра, добавления и m016:0x800545ec с (0,3). При miss=0 возврат модели 0 до первого вызова.
- Что различает этот пример — Без исключения для промаха при малом ID назначение оставалось бы открыто в обоих случаях.

**Кто использует результат** — m016:0x800545ec использует r1 как назначение, а при r0=0 вызывает m016:0x80054560. Далее m016:0x80055254 может вызвать m016:0x170ec.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x80055254` `FUN_ram_80055254` · [C](../evidence/m016_fn_80055254.c) · [L19-L29](../evidence/m016_fn_80055254.asm#L19-L29) · [L86-L89](../evidence/m016_fn_80055254.asm#L86-L89) · [L293-L294](../evidence/m016_fn_80055254.asm#L293-L294) · [L462-L501](../evidence/m016_fn_80055254.asm#L462-L501) · [L502-L528](../evidence/m016_fn_80055254.asm#L502-L528) · [L529-L544](../evidence/m016_fn_80055254.asm#L529-L544) · [L513-L514](../evidence/m016_fn_80055254.asm#L513-L514) · [L515-L520](../evidence/m016_fn_80055254.asm#L515-L520) · [L521-L523](../evidence/m016_fn_80055254.asm#L521-L523) · [L526-L528](../evidence/m016_fn_80055254.asm#L526-L528)

  Входы, проверка прогресса, два чтения флага, сохранение ID в кадре до вызова и последующее использование при передаче.
- `m016:0x80054254` `FUN_ram_80054254` · [C](../evidence/m016_fn_80054254.c) · [L2-L6](../evidence/m016_fn_80054254.asm#L2-L6)

  Возвращает единицу при байте m016 `0x10000d11`, равном `0xff`, иначе нуль. r1 не меняется.
- `m016:0x8005442c` `FUN_ram_8005442c` · [C](../evidence/m016_fn_8005442c.c) · [L13-L28](../evidence/m016_fn_8005442c.asm#L13-L28) · [L37-L67](../evidence/m016_fn_8005442c.asm#L37-L67)

  Проход по обратному массиву отбрасывает неподходящие записи установкой слова из единиц.
- `m016:0x124a4` `FUN_ram_000124a4` · [C](../evidence/m016_fn_124a4.c) · [L83-L110](../evidence/m016_fn_124a4.asm#L83-L110) · [L111-L154](../evidence/m016_fn_124a4.asm#L111-L154)

  Публикация текущего ID и добавление в списки.
- `m016:0x800545ec` `FUN_ram_800545ec` · [C](../evidence/m016_fn_800545ec.c) · [L19-L47](../evidence/m016_fn_800545ec.asm#L19-L47) · [L198-L215](../evidence/m016_fn_800545ec.asm#L198-L215)

  r1 удерживается в r20, r0 со стека определяет ветку общего обхода.

</details>

[К списку операций](#операции)

### gc_append

**Добавление ID назначения в кольцо и списки** · `inferred`

**Условие** — В короткий список входят только ID строго ниже границы. В общий список добавляется любой ID, если управление дошло до участка и проверки вернулись.

**Что меняется**

- В кольце сохраняется ID. В каждом выбранном списке старый хвост при наличии получает ссылку на новый, новый получает нулевую прямую ссылку и предыдущий хвост.
- Для общей цепочки номер сохраняется по ID и в общем слове. Голова назначается только при пустоте, тогда обновляется и её номер.

```c
void gc_append(u32 sequence_stamp) {
  u32 channel = state.channel_slot;
  u32 target_id = state.target_by_slot[channel];
  state.appended_id = target_id;
  check_append(target_id == 65535, 60, 2, target_id, 161, 0, 0);
  u16 write_index = state.append_cursor;
  target_id = state.appended_id;
  state.appended_ids[write_index] = target_id;
  state.append_cursor = ++write_index;
  if (write_index == 8192) {
    state.append_cursor = 0;
  }
  state.pending_count++;
  if (target_id < state.pool_boundary) {
    u32 ordinary_tail = state.ordinary_tail;
    if (ordinary_tail != 65535) {
      state.ordinary_next[ordinary_tail] = target_id;
    }
    state.ordinary_next[target_id] = 0;
    state.ordinary_prev[target_id] = ordinary_tail;
    state.ordinary_count++;
    state.ordinary_tail = target_id;
    if (state.ordinary_head == 65535) {
      state.ordinary_head = target_id;
    }
  }
  u32 alternate_tail = state.alternate_tail;
  if (alternate_tail != 65535) {
    state.alternate_next[alternate_tail] = target_id;
    mark_links_changed(alternate_tail);
    target_id = state.appended_id;
    alternate_tail = state.alternate_tail;
  }
  state.alternate_next[target_id] = 0;
  state.alternate_prev[target_id] = alternate_tail;
  mark_links_changed(target_id);
  target_id = state.appended_id;
  state.alternate_tail = target_id;
  state.id_stamp[target_id] = sequence_stamp;
  state.current_stamp = sequence_stamp;
  check_append(sequence_stamp == 0, 60, 3, sequence_stamp >> 16, (u16) sequence_stamp, 162, 0);
  state.alternate_count++;
  notify_channel(state.channel_slot);
  if (state.alternate_head == 65535) {
    state.alternate_head = state.alternate_tail;
    state.head_stamp = state.current_stamp;
  }
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `check_append` (в C `check_76c4`) | Получает условие проверки, код и контекст. В этом фрагменте поведение внутри обработчика и возможность остановки не определены. | [ASM](../evidence/m016_fn_124a4.asm#L87-L95) |
| `mark_links_changed` (в C `changed`) | Отмечает изменение связей записи после правки списка. | [ASM](../evidence/m016_fn_124a4.asm#L139-L140) |
| `notify_channel` (в C `call_11918`) | Получает номер канала после увеличения длины списка. Внутренний эффект не установлен. | [ASM](../evidence/m016_fn_124a4.asm#L168-L169) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `channel_slot` | `0x10000cfa` | 8 |
| `target_by_slot` | `0x10000cec` | 16 |
| `appended_id` | `0x10000e08` | 16 |
| `append_cursor` | `0x10000cf6` | 16 |
| `appended_ids` | `0x801e1440` | 16 |
| `pending_count` | `0x10000cf8` | 16 |
| `pool_boundary` | `0x10000038` | 16 |
| `ordinary_tail` | `0x10000890` | 16 |
| `ordinary_next` | `0x801dcc40` | 16 |
| `ordinary_prev` | `0x801dc440` | 16 |
| `ordinary_count` | `0x10000830` | 16 |
| `ordinary_head` | `0x1000088e` | 16 |
| `alternate_tail` | `0x1000088a` | 16 |
| `alternate_next` | `0x801c8440` | 16 |
| `alternate_prev` | `0x801c4440` | 16 |
| `id_stamp` | `0x801bc440` | 32 |
| `current_stamp` | `0x100008a0` | 32 |
| `alternate_count` | `0x1000082e` | 16 |
| `alternate_head` | `0x10000888` | 16 |
| `head_stamp` | `0x1000089c` | 32 |

</details>

**Имена из описания в псевдокоде** — `stamp` → `sequence_stamp`

<details><summary>Входные данные и состояние</summary>

- **Вход** — Участок от m016:0x125d0. stamp — ранее вычисленный r13, при увеличении m016 `0x100008a0` до `0x80000` подставляется 1. В этом проходе пройдена проверка бита 4, r18=0.
- **Состояние** — Кольцо m016 `0x801e1440` с индексом m016 `0x10000cf6`. Два хвоста m016 `0x10000890` и m016 `0x1000088a`, две головы m016 `0x1000088e` и m016 `0x10000888`.

</details>

**Порядок** — Сначала кольцо, затем короткий список, затем общий. При непустом общем списке после вызова перечитываются ID и хвост. Публикация нового хвоста предшествует возможной инициализации головы.

**Разрядность** — Все ссылки и счётчики кольца LE16 с оборачиванием. Номер uint32_t. Заворот индекса только при точном равенстве 8192 после усечения.

**Пример**

- Вход — Канал 1, ID 5 и граница 5, оба списка пусты, stamp=1, индекс кольца 8191. Вызовы возвращаются, текущий ID стабилен до сброса.
- Результат — Индекс сначала 8192, затем 0. Короткий список остаётся пуст. Голова и хвост общего списка 5, прямая ссылка 0, обратная 65535, номер головы 1.
- Что различает этот пример — Проверка с включением границы добавила бы 5 ещё и в короткий список.

**Кто использует результат** — m016:0x80053e68 использует оба направления. m016:0x17288 сверяет номера головы и последнего ID.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x124a4` `FUN_ram_000124a4` · [C](../evidence/m016_fn_124a4.c) · [L12-L17](../evidence/m016_fn_124a4.asm#L12-L17) · [L26-L38](../evidence/m016_fn_124a4.asm#L26-L38) · [L45-L55](../evidence/m016_fn_124a4.asm#L45-L55) · [L83-L110](../evidence/m016_fn_124a4.asm#L83-L110) · [L111-L132](../evidence/m016_fn_124a4.asm#L111-L132) · [L133-L154](../evidence/m016_fn_124a4.asm#L133-L154) · [L155-L176](../evidence/m016_fn_124a4.asm#L155-L176) · [L87-L95](../evidence/m016_fn_124a4.asm#L87-L95) · [L139-L140](../evidence/m016_fn_124a4.asm#L139-L140) · [L168-L169](../evidence/m016_fn_124a4.asm#L168-L169)

  Получение номера и нуля в r18, кольцо, пропуск короткой цепочки при brge, обе записи нулевой прямой ссылки и установка голов.
- `m016:0x1cb64` `FUN_ram_0001cb64` · [C](../evidence/m016_fn_1cb64.c) · [L4-L8](../evidence/m016_fn_1cb64.asm#L4-L8)

  Записывает единицу в m016 `0x10000ce4`.
- `m016:0x80053e68` `FUN_ram_80053e68` · [C](../evidence/m016_fn_80053e68.c) · [L49-L58](../evidence/m016_fn_80053e68.asm#L49-L58) · [L82-L94](../evidence/m016_fn_80053e68.asm#L82-L94) · [L127-L148](../evidence/m016_fn_80053e68.asm#L127-L148)

  Обходы по установленным головам и хвостам.
- `m016:0x17288` `FUN_ram_00017288` · [C](../evidence/m016_fn_17288.c) · [L9-L12](../evidence/m016_fn_17288.asm#L9-L12) · [L22-L31](../evidence/m016_fn_17288.asm#L22-L31)

  Сравнение с номером головы.
- `m016:0x800348e8` `FUN_ram_800348e8` · [C](../evidence/m016_fn_800348e8.c) · [L21-L30](../evidence/m016_fn_800348e8.asm#L21-L30) · [L78-L85](../evidence/m016_fn_800348e8.asm#L78-L85)

  Прямое звено с нулём служит для восстановления хвоста.

</details>

[К списку операций](#операции)

### gc_sweep

**Проверка нулевого остатка после изменения отображения** · `inferred`

**Условие** — Только отмеченные в первой карте ID. Бит второй снимается до проверки оценки. Лишь при точном нуле вызывается постановка.

**Что меняется**

- Для нулевой оценки m016:0x18128 получает (ID,1) и снова ставит бит второй карты. После возврата две записи меняют младшую тетраду состояния на 4.
- Для ненулевой оценки постановки и двух записей нет. В конце передаётся диапазон первой карты в m016:0x10f10.

```c
void gc_sweep(void) {
  for (u16 source_id = 0; source_id < state.id_bound; source_id++) {
    if (!test_bit(&state.source_marks, source_id)) {
      continue;
    }
    u32 mark_byte_ptr = &state.marked_ids + (source_id >> 3);
    u8 mark_bits = mem8[mark_byte_ptr];
    mem8[mark_byte_ptr] = mark_bits & state.clear_masks[source_id & 7];
    if (state.reference_count[source_id]) {
      continue;
    }
    enqueue_empty_source(source_id, 1);
    u32 entry_flags_ptr = &state.id_flags + source_id;
    u8 upper_flags = mem8[entry_flags_ptr] & 240;
    mem8[entry_flags_ptr] = upper_flags;
    mem8[entry_flags_ptr] = upper_flags | 4;
  }

  process_bitmap(&state.source_marks, 1024, 0, 1);
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `test_bit` | Читает байт карты по индексу ID и оставляет только маску нужного бита. Ненулевой результат означает установленную метку. | [ASM](../evidence/m016_fn_80054560.asm#L11-L14) |
| `enqueue_empty_source` (в C `enqueue_18128`) | Передаёт ID источника с нулевым числом ссылок в очередь возврата, с признаком 1. | [ASM](../evidence/m016_fn_80054560.asm#L22-L24) |
| `process_bitmap` (в C `range_10f10`) | Принимает адрес карты источников, длину 1024 и два параметра режима. Результат внутри вызова не установлен. | [ASM](../evidence/m016_fn_80054560.asm#L35-L39) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `id_bound` | `0x10000040` | 16 |
| `source_marks` | `0x801e9440` | адрес |
| `marked_ids` | `0x801b9800` | адрес |
| `clear_masks` | `0x80022148` | 8 |
| `reference_count` | `0x801cc440` | 32 |
| `id_flags` | `0x802d0734` | адрес |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Общий выход m016:0x800545ec при первом аргументе 0. Верхняя граница m016 `0x10000040` задаётся в рантайме.
- **Состояние** — Две карты m016 `0x801e9440` и m016 `0x801b9800`, массив оценок m016 `0x801cc440`, байт состояния каждого ID от m016 `0x802d0734`.

</details>

**Порядок** — После каждой итерации перечитывается граница. Снятие, повторная установка и обе записи состояния наблюдаемы отдельно.

**Разрядность** — Счётчик ID uint16_t, оценки LE32, отметки и статусы по байту. BIC с операндом −241 оставляет старшие четыре бита.

**Пример**

- Вход — Граница 3. Помечены ID 1 и 2 в обеих картах, их оценки 0 и 1. Байт ID 1 равен `0xab`, остальные данные стабильны, вызовы возвращаются.
- Результат — В очередь только ID 1. Его байт получит `0xa0`, затем `0xa4`. Во второй карте останется бит 1, бит 2 снят.
- Что различает этот пример — Если снимать вторую отметку после постановки, бит 1 тоже пропадёт.

**Кто использует результат** — m016:0x18128 помещает ID в одну из очередей, m016:0x170ec читает ID по голове. Конечный вызов для карты передаёт параметры аппаратуре.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x800545ec` `FUN_ram_800545ec` · [C](../evidence/m016_fn_800545ec.c) · [L19-L22](../evidence/m016_fn_800545ec.asm#L19-L22) · [L198-L215](../evidence/m016_fn_800545ec.asm#L198-L215)

  После обхода при r0 входа равном 0 вызывается m016:0x80054560.
- `m016:0x80054560` `FUN_ram_80054560` · [C](../evidence/m016_fn_80054560.c) · [L6-L24](../evidence/m016_fn_80054560.asm#L6-L24) · [L25-L39](../evidence/m016_fn_80054560.asm#L25-L39) · [L11-L14](../evidence/m016_fn_80054560.asm#L11-L14) · [L22-L24](../evidence/m016_fn_80054560.asm#L22-L24) · [L35-L39](../evidence/m016_fn_80054560.asm#L35-L39)

  Отметка, снятие второй карты, нулевой тест и условная постановка. Затем две записи и обработка общего диапазона.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](../evidence/m016_fn_93c0.c) · [L4-L12](../evidence/m016_fn_93c0.asm#L4-L12)

  Возвращает байт из карты по индексу &gt;&gt; 3, пересечённый с байтом таблицы m016:0x800220a0 по младшим трём битам. По read_memory значения равны степеням двух от 1 до 128.
- `m016:0x941c` `FUN_ram_0000941c` · [C](../evidence/m016_fn_941c.c) · [L4-L11](../evidence/m016_fn_941c.asm#L4-L11)

  Побайтовый AND с инверсной маской m016:0x80022148, подтверждённой read_memory.
- `m016:0x18128` `FUN_ram_00018128` · [C](../evidence/m016_fn_18128.c) · [L14-L15](../evidence/m016_fn_18128.asm#L14-L15) · [L26-L50](../evidence/m016_fn_18128.asm#L26-L50) · [L55-L79](../evidence/m016_fn_18128.asm#L55-L79)

  При r1=1 ставит бит в m016 `0x801b9800`. По границе m016 `0x10000038` выбирает массив и счётчик. Добавляет полуслово в один из двух концов очереди и увеличивает счётчик.
- `m016:0x944c` `FUN_ram_0000944c` · [C](../evidence/m016_fn_944c.c) · [L8-L25](../evidence/m016_fn_944c.asm#L8-L25)

  После проверки через m016:0x76c4 перечитывает байт и ставит бит через OR с маской m016:0x800220a0.
- `m016:0x170ec` `FUN_ram_000170ec` · [C](../evidence/m016_fn_170ec.c) · [L18-L39](../evidence/m016_fn_170ec.asm#L18-L39) · [L59-L77](../evidence/m016_fn_170ec.asm#L59-L77)

  Пользователь опубликованного ID.
- `m016:0x10f10` `FUN_ram_00010f10` · [C](../evidence/m016_fn_10f10.c) · [L11-L28](../evidence/m016_fn_10f10.asm#L11-L28) · [L30-L50](../evidence/m016_fn_10f10.asm#L30-L50)

  Вызов программирует адрес, длину и образец через .di.

</details>

[К списку операций](#операции)

### gc_pop

**Снятие ID из двух очередей с проверкой старого счётчика** · `inferred`

**Условие** — При пустоте на входе выполняется только расчёт остатка. Перед каждым снятием заново проверяются непустота и отсутствие бита 6 m016 `0x10000e9a`. Продолжение после снятия зависит от старого счётчика и байта m016 `0x100009a8`.

**Что меняется**

- Сначала уменьшается число элементов, затем читается ID и продвигается голова. После снятия бита выполняется m016:0x12ab8.
- Без дополнительных ограничений и при достаточном заполнении для малых лимитов получается limit+1 вызовов. При старом счётчике не ниже лимита ненулевой дополнительный байт разрешает продолжение. Возвращается младший байт недобора, иначе 0.

```c
u32 gc_pop(u32 limit, u32 use_high_queue) {
  u32 queue_ids = use_high_queue ? &state.high_queue_ids : &state.low_queue_ids;
  u32 count_ptr = use_high_queue ? &state.high_queue_count : &state.low_queue_count;
  u32 head_ptr = use_high_queue ? &state.high_queue_head : &state.low_queue_head;
  u16 processed_count = 0;
  if (mem16[count_ptr]) {
    u32 high_queue_count = state.high_queue_count;
    report_drain(65, 85, 2, state.pending_record_count, high_queue_count, 0, 0, 0);
    if (state.pre_drain_gate && state.drain_hook_enabled) {
      notify_drain(12, 0);
    }
    for (;;) {
      u32 available_count = mem16[count_ptr];
      if (!available_count || (state.global_work_flags & 64)) {
        break;
      }
      mem16[count_ptr] = available_count - 1;
      u16 head_index = mem16[head_ptr];
      u32 released_id = mem16[queue_ids + 2 * head_index];
      mem16[head_ptr] = ++head_index;
      if (head_index == 8192) {
        mem16[head_ptr] = 0;
      }
      clear_bit(&state.marked_ids, released_id);
      release_id(released_id);
      u32 previous_count = processed_count++;
      if ((previous_count >= limit) && !(state.pending_record_count)) {
        break;
      }
    }

    if (state.drain_hook_enabled) {
      notify_drain(17, 0);
    }
  }
  return processed_count >= limit ? 0 : (u8) (limit - processed_count);
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `report_drain` (в C `event_7944`) | Получает коды 65 и 85, число ожидающих записей и глубину верхней очереди. Реакция обработчика на эти значения не установлена. | [ASM](../evidence/m016_fn_170ec.asm#L41-L50) |
| `notify_drain` (в C `call_1c7a8`) | Получает код 12 до опустошения очереди и 17 на выходе при соответствующих флагах. | [ASM](../evidence/m016_fn_170ec.asm#L51-L58) |
| `clear_bit` | Снимает метку переданного ID в указанной битовой карте. | [ASM](../evidence/m016_fn_170ec.asm#L74-L75) |
| `release_id` (в C `release_12ab8`) | Получает снятый ID после очистки его бита. Следующее сравнение использует старое значение счётчика. | [ASM](../evidence/m016_fn_170ec.asm#L76-L77) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `high_queue_ids` | `0x801e5440` | адрес |
| `low_queue_ids` | `0x80155000` | адрес |
| `high_queue_count` | `0x10000dba` | 16 |
| `low_queue_count` | `0x10000db4` | адрес |
| `high_queue_head` | `0x10000dbe` | адрес |
| `low_queue_head` | `0x10000db8` | адрес |
| `pending_record_count` | `0x100009a8` | 8 |
| `pre_drain_gate` | `0x10001038` | 8 |
| `drain_hook_enabled` | `0x10000ce4` | 8 |
| `global_work_flags` | `0x10000e9a` | 8 |
| `marked_ids` | `0x801b9800` | адрес |

</details>

**Имена из описания в псевдокоде** — `high` → `use_high_queue`

<details><summary>Входные данные и состояние</summary>

- **Вход** — limit — r0, у вызовов из m016:0x80055254 и m016:0x80054d28 это полуслово m016 `0x10000822`. high — r1, нуль выбирает младшую очередь.
- **Состояние** — Массивы m016 `0x80155000` и m016 `0x801e5440`. Числа элементов m016 `0x10000db4` и m016 `0x10000dba`, головы m016 `0x10000db8` и m016 `0x10000dbe`.

</details>

**Порядок** — Голова публикуется до сравнения с 8192, на равенстве выполняется вторая запись 0. Читаются актуальные флаги, включая проверку после вызова. Перенос счётчика в локальную переменную соответствует регистру r16.

**Разрядность** — Аргумент limit в рассмотренных вызовах 0–65535. Счётчик обработки, размер и голова uint16_t, возврат через extb. При переполнении число обработанных оборачивается.

**Пример**

- Вход — high=0, limit=1, число 3, голова 8191. В ячейках 8191, 0, 1 лежат 5, 6, 7. Бит запрета и дополнительный байт нулевые. Вызовы не меняют эту очередь.
- Результат — Обработаны 5 и 6. Последовательность головы 8192, 0, 1. Остался один элемент. Возврат 0. При limit=0 обработан только 5.
- Что различает этот пример — При проверке после инкремента для лимита 1 был бы снят один элемент.

**Кто использует результат** — m016:0x12ab8 принимает тот же ID в r0, снимает его со списков и может передать результат в m016:0xf6fc. Вызовы из m016:0x80054d28 не используют возврат недобора.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x170ec` `FUN_ram_000170ec` · [C](../evidence/m016_fn_170ec.c) · [L18-L39](../evidence/m016_fn_170ec.asm#L18-L39) · [L40-L60](../evidence/m016_fn_170ec.asm#L40-L60) · [L61-L77](../evidence/m016_fn_170ec.asm#L61-L77) · [L78-L93](../evidence/m016_fn_170ec.asm#L78-L93) · [L41-L50](../evidence/m016_fn_170ec.asm#L41-L50) · [L51-L58](../evidence/m016_fn_170ec.asm#L51-L58) · [L74-L75](../evidence/m016_fn_170ec.asm#L74-L75) · [L76-L77](../evidence/m016_fn_170ec.asm#L76-L77)

  Выбор массива и полуслов, проверка до декремента, публикация головы и два вызова. r0 копирует r16 до инкремента, brlt проверяет старый r0.
- `m016:0x94a4` `FUN_ram_000094a4` · [C](../evidence/m016_fn_94a4.c) · [L8-L27](../evidence/m016_fn_94a4.asm#L8-L27)

  После проверки через m016:0x76c4 перечитывает байт и применяет AND с таблицей m016:0x80022148. Восемь байтов read_memory инверсны маскам m016:0x800220a0.
- `m016:0x12ab8` `FUN_ram_00012ab8` · [C](../evidence/m016_fn_12ab8.c) · [L7-L35](../evidence/m016_fn_12ab8.asm#L7-L35)

  Уменьшает два полуслова, вызывает m016:0x1bf2c с r1=0 и m016:0xfc4c с исходным ID. Только при нулевом байте m016 `0x1000097e` результат последнего идёт в m016:0xf6fc.
- `m016:0x18128` `FUN_ram_00018128` · [C](../evidence/m016_fn_18128.c) · [L14-L15](../evidence/m016_fn_18128.asm#L14-L15) · [L26-L50](../evidence/m016_fn_18128.asm#L26-L50) · [L55-L79](../evidence/m016_fn_18128.asm#L55-L79)

  При r1=1 ставит бит в m016 `0x801b9800`. По границе m016 `0x10000038` выбирает массив и счётчик. Добавляет полуслово в один из двух концов очереди и увеличивает счётчик.
- `m016:0x80054d28` `FUN_ram_80054d28` · [C](../evidence/m016_fn_80054d28.c) · [L8-L18](../evidence/m016_fn_80054d28.asm#L8-L18)

  Порядок обращений и происхождение лимита в r0.
- `m016:0x80055254` `FUN_ram_80055254` · [C](../evidence/m016_fn_80055254.c) · [L32-L42](../evidence/m016_fn_80055254.asm#L32-L42) · [L533-L545](../evidence/m016_fn_80055254.asm#L533-L545)

  Вызовы с обоими значениями r1.

</details>

[К списку операций](#операции)

### gc_unlink

**Удаление из обеих цепочек и аннулирование оценки** · `inferred`

**Условие** — Общий список обрабатывается для любого ID. Короткий список изменяется для ID ниже границы. В примерах при ID не ниже границы короткая голова отличается от ID.

**Что меняется**

- У соседей восстанавливаются связи, обе собственные ссылки заменяются `0xffff`. Если снимается голова общей цепи, её номер берётся по сохранённой прямой ссылке, при нуле запрашивается отдельно.
- При снятии короткого хвоста с отсутствующей предыдущей ссылкой запись через отсутствующий индекс пропущена. В общей цепи аналогичного пропуска нет. Слово оценки получает все единицы и номер обнуляется.

```c
void gc_unlink(u32 removed_id, u32 incoming_next) {
  state.unlink_counter--;
  state.alternate_count--;
  u32 next_id = state.alternate_next[removed_id];
  u32 previous_id = state.alternate_prev[removed_id];
  mark_links_changed(removed_id);
  if (state.alternate_tail == removed_id) {
    state.alternate_next[previous_id] = 0;
    state.alternate_tail = previous_id;
  } else {
    if (next_id != 65535) {
      state.alternate_prev[next_id] = previous_id;
    }
    if (previous_id != 65535) {
      state.alternate_next[previous_id] = next_id;
      mark_links_changed(previous_id);
    }
  }
  state.alternate_next[removed_id] = 65535;
  state.alternate_prev[removed_id] = 65535;
  u32 ordinary_next = (u16) incoming_next;
  if (removed_id < state.pool_boundary) {
    ordinary_next = state.ordinary_next[removed_id];
    previous_id = state.ordinary_prev[removed_id];
    if (state.ordinary_tail == removed_id) {
      if (previous_id != 65535) {
        state.ordinary_next[previous_id] = 0;
      }
      state.ordinary_tail = previous_id;
      ordinary_next = 65535;
    } else {
      if (ordinary_next != 65535) {
        state.ordinary_prev[ordinary_next] = previous_id;
      }
      if (previous_id != 65535) {
        state.ordinary_next[previous_id] = ordinary_next;
      }
    }
    state.ordinary_next[removed_id] = 65535;
    state.ordinary_prev[removed_id] = 65535;
    state.ordinary_count--;
  }
  if (state.alternate_head == removed_id) {
    state.alternate_head = next_id;
    u32 head_stamp = state.id_stamp[next_id];
    state.head_stamp = head_stamp ? head_stamp : fallback_stamp(next_id);
  }
  if (state.ordinary_head == removed_id) {
    state.ordinary_head = ordinary_next;
  }
  state.reference_count[removed_id] = UINT32_MAX;
  state.id_stamp[removed_id] = 0;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `mark_links_changed` (в C `changed`) | Отмечает изменение связей записи после правки списка. | [ASM](../evidence/m016_fn_1bf2c.asm#L24-L26) |
| `fallback_stamp` | Возвращает замену нулевой метке новой головы. Способ получения метки остаётся открытым. | [ASM](../evidence/m016_fn_1bf2c.asm#L81-L89) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `unlink_counter` | `0x10000df6` | 16 |
| `alternate_count` | `0x1000082e` | 16 |
| `alternate_next` | `0x801c8440` | 16 |
| `alternate_prev` | `0x801c4440` | 16 |
| `alternate_tail` | `0x1000088a` | 16 |
| `pool_boundary` | `0x10000038` | 16 |
| `ordinary_next` | `0x801dcc40` | 16 |
| `ordinary_prev` | `0x801dc440` | 16 |
| `ordinary_tail` | `0x10000890` | 16 |
| `ordinary_count` | `0x10000830` | 16 |
| `alternate_head` | `0x10000888` | 16 |
| `id_stamp` | `0x801bc440` | 32 |
| `head_stamp` | `0x1000089c` | 32 |
| `ordinary_head` | `0x1000088e` | 16 |
| `reference_count` | `0x801cc440` | 32 |

</details>

**Имена из описания в псевдокоде** — `r15` → `incoming_next`

<details><summary>Входные данные и состояние</summary>

- **Вход** — ID, снятый m016:0x170ec, полуслово в r0. Для m016:0x1bf2c рассматривается второй аргумент 0. Входной r15 передаётся отдельно для несогласованной короткой головы.
- **Состояние** — Две пары массивов ссылок. Счётчики m016 `0x10000df6`, m016 `0x1000082e` и m016 `0x10000830`. Номер головы m016 `0x1000089c`, оценки m016 `0x801cc440`.

</details>

**Порядок** — Общие счётчики уменьшаются до входа в m016:0x1bf2c. Соседи фиксируются до модификаций. Ветвь общей головы использует исходный next даже для хвоста.

**Разрядность** — Ссылки, головы и размеры LE16. Обе стороны переполняются по модулю 65536. Номер и оценка LE32.

**Пример**

- Вход — Граница 5, ID 3, в обоих списках 2 → 3 → 4 → 0, у 3 предыдущий 2. Головы 2, хвосты 4. Счётчики 3.
- Результат — В обоих списках 2 указывает на 4 и 4 назад на 2. Собственные ссылки 3 получают 65535, счётчики 2, оценка 3 равна `0xffffffff`, номер 0.
- Что различает этот пример — Удаление только из общей цепи оставило бы ID 3 достижимым в коротком списке.

**Кто использует результат** — m016:0x12ab8 передаёт исходный ID в m016:0xfc4c. При нулевом m016 `0x1000097e` результат передаётся в m016:0xf6fc. m016:0x80053e68 исключает оценку из единиц.

**Ограничение** — В нормальном случае короткая голова ниже границы либо отсутствует. При нарушении условия её замена использует оставшийся r15.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x12ab8` `FUN_ram_00012ab8` · [C](../evidence/m016_fn_12ab8.c) · [L7-L35](../evidence/m016_fn_12ab8.asm#L7-L35)

  Уменьшает два полуслова, вызывает m016:0x1bf2c с r1=0 и m016:0xfc4c с исходным ID. Только при нулевом байте m016 `0x1000097e` результат последнего идёт в m016:0xf6fc.
- `m016:0x1bf2c` `FUN_ram_0001bf2c` · [C](../evidence/m016_fn_1bf2c.c) · [L15-L43](../evidence/m016_fn_1bf2c.asm#L15-L43) · [L44-L73](../evidence/m016_fn_1bf2c.asm#L44-L73) · [L74-L98](../evidence/m016_fn_1bf2c.asm#L74-L98) · [L24-L26](../evidence/m016_fn_1bf2c.asm#L24-L26) · [L81-L89](../evidence/m016_fn_1bf2c.asm#L81-L89)

  Старые соседи загружаются до вызова. Отдельные ветви хвоста, запись полуслов и изменение голов для r20=0. Вызов с r1 из единиц и сброс номера.
- `m016:0x1cb64` `FUN_ram_0001cb64` · [C](../evidence/m016_fn_1cb64.c) · [L4-L8](../evidence/m016_fn_1cb64.asm#L4-L8)

  Устанавливает байт m016 `0x10000ce4`.
- `m016:0xfc30` `FUN_ram_0000fc30` · [C](../evidence/m016_fn_fc30.c) · [L4-L7](../evidence/m016_fn_fc30.asm#L4-L7)

  Пишет r1 в массив оценок по индексу r0.
- `m016:0x80053e68` `FUN_ram_80053e68` · [C](../evidence/m016_fn_80053e68.c) · [L68-L76](../evidence/m016_fn_80053e68.asm#L68-L76)

  Пропускает оценку из единиц.
- `m016:0x170ec` `FUN_ram_000170ec` · [C](../evidence/m016_fn_170ec.c) · [L63-L77](../evidence/m016_fn_170ec.asm#L63-L77)

  Источник ID, вызов после снятия отметки.

</details>

[К списку операций](#операции)

### gc_return

**Возврат с меткой старшего бита в одну из четырёх очередей** · `inferred`

**Условие** — Только при нулевом байте m016 `0x1000097e` после возврата m016:0xfc4c контроллер устанавливает r1=r2=1 и вызывает m016:0xf6fc. В этой ветви r1=1 задаёт метку бита 15, а номер очереди 1 выбирается только при байтовой оценке строго выше порога. При ненулевом байте пропускаются и установка метки, и постановка в очередь.

**Что меняется**

- На пути постановки отмечается ID, рассчитывается номер очереди и записывается ID с битом 15. Продвигается хвост и увеличиваются два счётчика.
- После выхода из m016:0xf63c снимается бит карты m016 `0x801ea840`. Непосредственного подтверждения стирания на этом пути нет.

```c
void gc_return(u32 incoming_id) {
  u32 raw_id = resolve_return_id(incoming_id);
  if (state.return_blocked) {
    return;
  }
  u32 pool_id = raw_id & 32767;
  check_return(test_bit(&state.excluded_ids, pool_id), 80, 0, 0, 0, 0, 0);
  before_classification();
  u8 threshold = raw_id < state.pool_boundary ? state.low_pool_threshold : state.high_pool_threshold;
  set_bit(&state.available_ids, pool_id);
  u16 tagged_id = pool_id | 32768;
  u32 pool_count = state.available_count;
  check_return(pool_count >= state.large_pool_capacity, 81, 0, 0, 0, 0, 0);
  u32 queue_class = state.byte_score[pool_id] > threshold;
  state.last_queue_class = queue_class;
  u32 lower_pool = pool_id < state.pool_boundary;
  u32 ring_base = lower_pool
      ? &state.small_pool_rings + (queue_class << 11)
      : &state.large_pool_rings + (queue_class << 14);
  u32 count_ptr = (lower_pool ? &state.small_pool_counts : &state.large_pool_counts) + 2 * queue_class;
  u32 tail_ptr = (lower_pool ? &state.small_pool_tails : &state.large_pool_tails) + 2 * queue_class;
  u32 total_count_ptr = lower_pool ? &state.special_reserve_count : &state.available_count;
  u16 capacity = lower_pool ? state.small_pool_capacity : state.large_pool_capacity;
  mem16[ring_base + 2u * mem16[tail_ptr]] = tagged_id;
  u16 next_tail = mem16[tail_ptr] + 1;
  mem16[tail_ptr] = next_tail;
  if (next_tail == capacity) {
    mem16[tail_ptr] = 0;
  }
  mem16[count_ptr]++;
  mem16[total_count_ptr]++;
  u32 mark_byte_ptr = &state.reserve_marks + (pool_id >> 3);
  u8 mark_bits = mem8[mark_byte_ptr];
  mem8[mark_byte_ptr] = mark_bits & state.clear_masks[pool_id & 7];
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `resolve_return_id` (в C `call_fc4c`) | Возвращает исходное значение для проверки границы и извлечения младших 15 бит ID. | [ASM](../evidence/m016_fn_12ab8.asm#L28-L35) |
| `test_bit` | Читает байт карты по индексу ID и оставляет только маску нужного бита. Ненулевой результат означает установленную метку. | [ASM](../evidence/m016_fn_f6fc.asm#L15-L18) |
| `check_return` (в C `check_76c4`) | Получает условие проверки, код и контекст. В этом фрагменте поведение внутри обработчика и возможность остановки не определены. | [ASM](../evidence/m016_fn_f6fc.asm#L19-L25) |
| `before_classification` (в C `call_6f958`) | Вызывается перед считыванием порогов. Какие данные меняет обработчик, не установлено. | [ASM](../evidence/m016_fn_f6fc.asm#L26-L27) |
| `set_bit` | Отмечает переданный ID в указанной битовой карте. | [ASM](../evidence/m016_fn_f6fc.asm#L32-L34) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `return_blocked` | `0x1000097e` | 8 |
| `excluded_ids` | `0x80171000` | адрес |
| `pool_boundary` | `0x10000038` | 16 |
| `low_pool_threshold` | `0x10000d61` | 8 |
| `high_pool_threshold` | `0x10000d60` | 8 |
| `available_ids` | `0x801b9400` | адрес |
| `available_count` | `0x10000d70` | 16 |
| `large_pool_capacity` | `0x1000004a` | 16 |
| `byte_score` | `0x801ba440` | 8 |
| `last_queue_class` | `0x10000d5f` | 8 |
| `small_pool_rings` | `0x80154000` | адрес |
| `large_pool_rings` | `0x801b1400` | адрес |
| `small_pool_counts` | `0x10000808` | адрес |
| `large_pool_counts` | `0x10000d6c` | адрес |
| `small_pool_tails` | `0x10000800` | адрес |
| `large_pool_tails` | `0x10000d64` | адрес |
| `special_reserve_count` | `0x1000080c` | адрес |
| `small_pool_capacity` | `0x1000002c` | 16 |
| `reserve_marks` | `0x801ea840` | адрес |
| `clear_masks` | `0x80022148` | 8 |

</details>

**Имена из описания в псевдокоде** — `raw` → `raw_id`

<details><summary>Входные данные и состояние</summary>

- **Вход** — ID после удаления из списков, начало участка m016:0x12b06 вблизи вызова m016:0xfc4c. Ветка продолжения получает его результат raw. В примерах raw — обычный ID меньше 32768.
- **Состояние** — Карта пула m016 `0x801b9400`, байты порога m016 `0x10000d61` и m016 `0x10000d60`. Номер очереди m016 `0x10000d5f`. Для младших ID счётчик m016 `0x1000080c`, для старших m016 `0x10000d70`.

</details>

**Порядок** — Первое сравнение границы использует исходный raw, второе уже очищенный ID. r2 перед вызовом m016:0xf63c берётся из сравнения оценок. Хвост читается повторно после записи элемента и при равенстве вместимости получает вторую запись 0.

**Разрядность** — ID хранится в LE16, рабочий индекс содержит 15 младших бит. Байтовая оценка расширена нулями. Хвост и счётчики LE16 с усечением. Размер области на одну очередь определяется сдвигами 11 и 14.

**Пример**

- Вход — m016:0xfc4c вернул 5 при нулевом флаге, граница 6, оценка и порог 7, хвост младшей очереди 0 равен 3, вместимость 4. Счётчики 1, старший счётчик ниже своей вместимости, проверки возвращаются.
- Результат — В ячейку 3 младшей очереди 0 записано `0x8005`, хвост последовательно 4 и 0, счётчики 2. При оценке 8 выбрана очередь 1 того же банка.
- Что различает этот пример — Использование входного r2=1 как номера очереди отправило бы ID в очередь 1 даже при равенстве.

**Кто использует результат** — m016:0xf800 получает ID из тех же массивов при выборе соответствующего банка и очереди. Бит 15 разрешает отдельную обработку.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x12ab8` `FUN_ram_00012ab8` · [C](../evidence/m016_fn_12ab8.c) · [L7-L35](../evidence/m016_fn_12ab8.asm#L7-L35) · [L28-L35](../evidence/m016_fn_12ab8.asm#L28-L35)

  Уменьшает два полуслова, вызывает m016:0x1bf2c с r1=0 и m016:0xfc4c с исходным ID. Только при нулевом байте m016 `0x1000097e` результат последнего идёт в m016:0xf6fc.
- `m016:0xfc4c` `FUN_ram_0000fc4c` · [C](../evidence/m016_fn_fc4c.c) · [L9-L19](../evidence/m016_fn_fc4c.asm#L9-L19) · [L48-L60](../evidence/m016_fn_fc4c.asm#L48-L60)

  Изначально результат равен исходному ID и флаг сбрасывается, поздняя ветвь может заменить результат через m016:0x8004aa94.
- `m016:0xf6fc` `FUN_ram_0000f6fc` · [C](../evidence/m016_fn_f6fc.c) · [L12-L34](../evidence/m016_fn_f6fc.asm#L12-L34) · [L35-L55](../evidence/m016_fn_f6fc.asm#L35-L55) · [L56-L63](../evidence/m016_fn_f6fc.asm#L56-L63) · [L15-L18](../evidence/m016_fn_f6fc.asm#L15-L18) · [L19-L25](../evidence/m016_fn_f6fc.asm#L19-L25) · [L26-L27](../evidence/m016_fn_f6fc.asm#L26-L27) · [L32-L34](../evidence/m016_fn_f6fc.asm#L32-L34)

  Маска ID, порог по границе, бит 15 и строгое сравнение, r2 публикуется и передаётся при вызове, затем сброс бита.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](../evidence/m016_fn_93c0.c) · [L4-L12](../evidence/m016_fn_93c0.asm#L4-L12)

  Возвращает байт из карты по индексу &gt;&gt; 3, пересечённый с байтом таблицы m016:0x800220a0 по младшим трём битам. По read_memory значения равны степеням двух от 1 до 128.
- `m016:0x944c` `FUN_ram_0000944c` · [C](../evidence/m016_fn_944c.c) · [L8-L25](../evidence/m016_fn_944c.asm#L8-L25)

  После проверки через m016:0x76c4 перечитывает байт и ставит бит через OR с маской m016:0x800220a0.
- `m016:0xf63c` `FUN_ram_0000f63c` · [C](../evidence/m016_fn_f63c.c) · [L4-L21](../evidence/m016_fn_f63c.asm#L4-L21) · [L22-L39](../evidence/m016_fn_f63c.asm#L22-L39)

  Выбор двух разметок, установка метки, последовательность записи в кольцо, проверка после инкремента и счётчики.
- `m016:0x941c` `FUN_ram_0000941c` · [C](../evidence/m016_fn_941c.c) · [L4-L10](../evidence/m016_fn_941c.asm#L4-L10)

  Снятие отметки через инверсную маску по младшим трём битам.
- `m016:0xf800` `FUN_ram_0000f800` · [C](../evidence/m016_fn_f800.c) · [L22-L42](../evidence/m016_fn_f800.asm#L22-L42) · [L84-L115](../evidence/m016_fn_f800.asm#L84-L115) · [L128-L157](../evidence/m016_fn_f800.asm#L128-L157)

  Чтение того же формата по голове и работа со старшим битом.

</details>

[К списку операций](#операции)

### gc_deferred

**Выдача из пула, смена очереди и повтор по ответу обработчика** · `inferred`

**Условие** — При совпадении головы и хвоста проверяется вторая очередь через инверсию бита 0. Для process!=0 и элемента с битом 15 вызывается m016:0xfd58. Младший бит возврата 1 вызывает новый проход.

**Что меняется**

- На успешном чтении меняются выходное полуслово, число элементов и голова. Общий счётчик уменьшается на общем пути, бит снимается по 15 младшим битам.
- Если обе очереди пусты и вызовы проверки вернулись, общий путь всё равно использует прежнее полуслово out. При обработке метка снимается до вызова.

```c
void gc_deferred(u32 output_ptr, u32 handle_tag, u32 queue_class) {
  u32 lower_pool = state.pass_flags & 64;
  u32 ring_base = lower_pool
      ? &state.small_pool_rings + (queue_class << 11)
      : &state.large_pool_rings + (queue_class << 14);
  u32 queue_counts = lower_pool ? &state.small_pool_counts : &state.large_pool_counts;
  u32 queue_heads = lower_pool ? &state.small_pool_heads : &state.large_pool_heads;
  u32 queue_tails = lower_pool ? &state.small_pool_tails : &state.large_pool_tails;
  u32 capacity = lower_pool ? state.small_pool_capacity : state.large_pool_capacity;
  u32 total_count_ptr = lower_pool ? &state.special_reserve_count : &state.available_count;
  state.pool_control |= 2;
  u8 control_flags;
  do {
    for (unsigned attempt = 0; attempt < 2; attempt++) {
      u32 other_queue_nonempty = attempt && (mem16[queue_counts + 2 * (queue_class ^ 1u)] != 0);
      check_pool(other_queue_nonempty, 82, 0, 0, 0, 0, 0);
      u32 pending_count = state.pending_count;
      check_pool(0, 83, 2, pending_count, pending_count, 0, 0);
      u32 head_ptr = queue_heads + 2 * queue_class;
      u32 head_index = mem16[head_ptr];
      if (head_index != mem16[queue_tails + 2 * queue_class]) {
        check_pool(mem16[queue_counts + 2 * queue_class] == 0, 84, 0, 0, 0, 0, 0);
        head_index = mem16[head_ptr];
        mem16[output_ptr] = mem16[ring_base + 2 * head_index];
        mem16[queue_counts + 2 * queue_class]--;
        u16 next_head = mem16[head_ptr] + 1;
        mem16[head_ptr] = next_head;
        if (next_head == capacity) {
          mem16[head_ptr] = 0;
        }
        break;
      }
      queue_class = (u8) (queue_class ^ 1u);
      ring_base = state.pass_flags & 64
          ? &state.small_pool_rings + (queue_class << 11)
          : &state.large_pool_rings + (queue_class << 14);
    }

    mem16[total_count_ptr]--;
    clear_bit(&state.available_ids, mem16[output_ptr] & 32767);
    control_flags = state.pool_control & ~2u;
    state.pool_control = control_flags;
    if (handle_tag) {
      u32 issued_id = mem16[output_ptr];
      if (issued_id & 32768) {
        issued_id &= 32767;
        mem16[output_ptr] = issued_id;
        u32 retry_needed = handle_deferred_id(issued_id, 6, 0) & 1;
        control_flags = (state.pool_control & ~2u) | (retry_needed << 1);
        state.pool_control = control_flags;
      }
    }
  }
  while (control_flags & 2);
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `check_pool` (в C `check_76c4`) | Получает условие проверки, код и контекст. В этом фрагменте поведение внутри обработчика и возможность остановки не определены. | [ASM](../evidence/m016_fn_f800.asm#L68-L83) |
| `clear_bit` | Снимает метку переданного ID в указанной битовой карте. | [ASM](../evidence/m016_fn_f800.asm#L131-L135) |
| `handle_deferred_id` (в C `call_fd58`) | Получает ID без старшего бита и параметры 6 и 0. Младший бит ответа задаёт необходимость повторить выдачу. | [ASM](../evidence/m016_fn_f800.asm#L148-L152) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `pass_flags` | `0x10000c00` | 8 |
| `small_pool_rings` | `0x80154000` | адрес |
| `large_pool_rings` | `0x801b1400` | адрес |
| `small_pool_counts` | `0x10000808` | адрес |
| `large_pool_counts` | `0x10000d6c` | адрес |
| `small_pool_heads` | `0x10000804` | адрес |
| `large_pool_heads` | `0x10000d68` | адрес |
| `small_pool_tails` | `0x10000800` | адрес |
| `large_pool_tails` | `0x10000d64` | адрес |
| `small_pool_capacity` | `0x1000002c` | 16 |
| `large_pool_capacity` | `0x1000004a` | 16 |
| `special_reserve_count` | `0x1000080c` | адрес |
| `available_count` | `0x10000d70` | адрес |
| `pool_control` | `0x10000867` | 8 |
| `pending_count` | `0x10000cf8` | 16 |
| `available_ids` | `0x801b9400` | адрес |

</details>

**Имена из описания в псевдокоде** — `out` → `output_ptr`, `process` → `handle_tag`, `q` → `queue_class`

<details><summary>Входные данные и состояние</summary>

- **Вход** — out — VA результата r0 в m016:0xf800, process — r1, q — r3 из 0 или 1. Передано подходящее для повторного чтения полуслово. Обычно m016:0xfa60 задаёт process=1.
- **Состояние** — Бит 6 m016 `0x10000c00` задаёт банк, головы от m016 `0x10000804` или m016 `0x10000d68`. Бит 1 m016 `0x10000867`, карта m016 `0x801b9400`.

</details>

**Порядок** — Семейство счётчиков и вместимость выбираются при входе. После смены очереди флаг банка перечитывается для базы данных. Перед копированием и после уменьшения локального числа элементов голова читается заново. Управление повтором использует локальное значение последней записи флага.

**Разрядность** — Хвост, голова, элемент, локальный и общий счётчики LE16. Индекс очереди и флаги 8 бит. После сравнения с вместимостью возможна вторая запись головы.

**Пример**

- Вход — Младший банк, process=1, q=0, очередь 0 пуста, очередь 1 содержит `0x8005` и 6 с головы 0 при хвосте 2, общий счётчик 2. Обработчик 5 возвращает 1 без изменения очередей. Проверки возвращаются.
- Результат — Смена на очередь 1, обработка (5,6,0), повтор в очереди 1, итог out=6, голова 2 и общий счётчик 0.
- Что различает этот пример — Без повтора был бы выдан 5 и сохранён один элемент.

**Кто использует результат** — m016:0xfa60 перечитывает полуслово для последующего отбора. m016:0xfd58 получает (ID,6,0), допускает вызовы m016:0x80070194 и при отдельных условиях возвращает 1 после работы с другим ID.

**Ограничение** — Пример фиксирует ответ обработчика как внешний вход интерфейса. Подтверждение фактического стирания ячеек и условия возврата каждого вложенного вызова не установлены.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0xf800` `FUN_ram_0000f800` · [C](../evidence/m016_fn_f800.c) · [L19-L52](../evidence/m016_fn_f800.asm#L19-L52) · [L53-L86](../evidence/m016_fn_f800.asm#L53-L86) · [L87-L115](../evidence/m016_fn_f800.asm#L87-L115) · [L116-L138](../evidence/m016_fn_f800.asm#L116-L138) · [L139-L159](../evidence/m016_fn_f800.asm#L139-L159) · [L68-L83](../evidence/m016_fn_f800.asm#L68-L83) · [L131-L135](../evidence/m016_fn_f800.asm#L131-L135) · [L148-L152](../evidence/m016_fn_f800.asm#L148-L152)

  Выбор банка, адреса общего счётчика в r17 и тест rsub с этим адресом, две проверки очередей, чтение, переключение, общий декремент и повтор по локальному r2.
- `m016:0x94a4` `FUN_ram_000094a4` · [C](../evidence/m016_fn_94a4.c) · [L8-L27](../evidence/m016_fn_94a4.asm#L8-L27)

  После проверки через m016:0x76c4 перечитывает байт и применяет AND с таблицей m016:0x80022148. Восемь байтов read_memory инверсны маскам m016:0x800220a0.
- `m016:0xfa60` `FUN_ram_0000fa60` · [C](../evidence/m016_fn_fa60.c) · [L18-L39](../evidence/m016_fn_fa60.asm#L18-L39) · [L41-L69](../evidence/m016_fn_fa60.asm#L41-L69) · [L89-L103](../evidence/m016_fn_fa60.asm#L89-L103)

  Передаёт выходной адрес и флаг обработки 1. Позднее использует ID с возможным обменом.
- `m016:0xfd58` `FUN_ram_0000fd58` · [C](../evidence/m016_fn_fd58.c) · [L15-L53](../evidence/m016_fn_fd58.asm#L15-L53) · [L91-L109](../evidence/m016_fn_fd58.asm#L91-L109)

  При r1=6 ветка с прямым возвратом 0 обходит m016:0xf6fc. Другая ветвь выставляет r17=1 и может повторно вызвать m016:0xf6fc перед возвратом.
- `m016:0xf63c` `FUN_ram_0000f63c` · [C](../evidence/m016_fn_f63c.c) · [L4-L39](../evidence/m016_fn_f63c.asm#L4-L39)

  Источник помеченных полуслов и полей кольца.

</details>

[К списку операций](#операции)
