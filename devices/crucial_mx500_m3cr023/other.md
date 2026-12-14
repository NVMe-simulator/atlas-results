# Дополнительные находки

[К досье](README.md) · [Все операции (7)](#операции)

**Статус:** inferred — В предоставленных байтах m016 исследованы ARCompact LE32, предполагаемый низкий алиас первых 128 КиБ, m016:0x10a90, m016:0x1e54c, m016:0x1e634, m016:0x93c0–m016:0x9502 и отдельные ветви вызывающих функций. Проверены локальные программные операции и их публикация в память и порты при данной адресации.

## Две последовательные команды через общий адрес (`paired_port_calls`)

**Категория:** hardware_offload | **Статус:** inferred

**Почему нестандартно:** Адрес из второго слова первой команды переходит в первое слово следующей. Обе команды запрашивают ожидание.

### Суть

- Бит 3 одного байта разрешает пару вызовов, его три младших бита задают сдвиг для начального адреса.
- Обе выдачи передают длину `0x40`. Режим 4 получает второй адрес m016 `0x10002a22`.

### Логика

```c
void paired_port_calls(volatile u32 *aux) {
  u8 config = state.port_config;
  if (!(config & 8)) {
    return;
  }
  u32 region_address = &state.region_base + (1u << (24 + (config & 7)));
  issue_parts(2, region_address, &state.transfer_window, 0x40, 0, 1, aux);
  issue_parts(4, &state.transfer_window, &state.second_port_field, 0x40, 0, 1, aux);
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `issue_parts` | Выполняет два запроса длиной 64 байта с ожиданием готовности. Первый использует режим 2, второй режим 4, оба обращаются к одному окну. | [ASM](evidence/m016_fn_6808.asm#L17-L30) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `port_config` | `0x1000000c` | 8 |
| `region_base` | `0x80000000` | адрес |
| `transfer_window` | `0x40000000` | адрес |
| `second_port_field` | `0x10002a22` | адрес |

</details>

### Пруфы

| Что | Адрес + функция | Пруф |
|---|---|---|
| Бит 3 конфигурации m016 literal(0x1000000c) разрешает две выдачи с общим адресом m016 literal(0x40000000), последовательно в режимах 2 и 4. | `m016:0x6808` `FUN_ram_00006808` | [m016_fn_6808.c](evidence/m016_fn_6808.c), [m016_fn_6808.asm#L7-L16](evidence/m016_fn_6808.asm#L7-L16), [m016_fn_6808.asm#L17-L30](evidence/m016_fn_6808.asm#L17-L30), [m016_fn_6808.asm#L31-L36](evidence/m016_fn_6808.asm#L31-L36) |
| r0..r5 сохранены. Нулевой остаток сразу идёт к общей проверке r5. Беззнаковые HI/LS ограничивают порцию literal(0x2000000). После ненулевого статуса заголовок записан в порядке байт и три слова, затем вычитание. | `m016:0x10a90` `FUN_ram_00010a90` | [m016_fn_10a90.c](evidence/m016_fn_10a90.c), [m016_fn_10a90.asm#L15-L35](evidence/m016_fn_10a90.asm#L15-L35) |
| Проверка unsigned и таблица ветвей ARCompact от m016:0x10b1e с шагом четыре, проверена read_memory. Режимы 0..3, неподвижные проверки, разные адреса SR через вызовы, изменения байта управления и продвижение. | `m016:0x10a90` `FUN_ram_00010a90` | [m016_fn_10a90.c](evidence/m016_fn_10a90.c), [m016_fn_10a90.asm#L36-L48](evidence/m016_fn_10a90.asm#L36-L48), [m016_fn_10a90.asm#L69-L86](evidence/m016_fn_10a90.asm#L69-L86), [m016_fn_10a90.asm#L87-L107](evidence/m016_fn_10a90.asm#L87-L107), [m016_fn_10a90.asm#L108-L118](evidence/m016_fn_10a90.asm#L108-L118) |
| Режимы 4..7 проверяют старшие байты, дважды меняют байт в offset(0x1), отдельно меняют m016 literal(0x50000000) с offset(0x1), сохраняют оба адреса. | `m016:0x10a90` `FUN_ram_00010a90` | [m016_fn_10a90.c](evidence/m016_fn_10a90.c), [m016_fn_10a90.asm#L49-L68](evidence/m016_fn_10a90.asm#L49-L68), [m016_fn_10a90.asm#L119-L134](evidence/m016_fn_10a90.asm#L119-L134), [m016_fn_10a90.asm#L135-L150](evidence/m016_fn_10a90.asm#L135-L150), [m016_fn_10a90.asm#L151-L166](evidence/m016_fn_10a90.asm#L151-L166), [m016_fn_10a90.asm#L167-L182](evidence/m016_fn_10a90.asm#L167-L182) |
| При выходе за таблицу вызов с кодом literal(0x71). Общий путь после возврата меняет бит 6 по r4, выбирает байт offset(0x28) через знаковый BRLT и AUX, выдаёт байт 2 и повторяет цикл. По r5 ждёт ровно 4 и передаёт literal(0x100). | `m016:0x10a90` `FUN_ram_00010a90` | [m016_fn_10a90.c](evidence/m016_fn_10a90.c), [m016_fn_10a90.asm#L183-L195](evidence/m016_fn_10a90.asm#L183-L195), [m016_fn_10a90.asm#L196-L206](evidence/m016_fn_10a90.asm#L196-L206), [m016_fn_10a90.asm#L207-L213](evidence/m016_fn_10a90.asm#L207-L213), [m016_fn_10a90.asm#L223-L226](evidence/m016_fn_10a90.asm#L223-L226) |

## Два потребителя одного ответа (`two_reply_fields`)

**Категория:** hardware_offload | **Статус:** inferred

**Почему нестандартно:** Байтовая ветвь читает индекс ещё раз после возврата, индексная ветвь может повторно вызвать тот же обработчик с новыми границами.

### Суть

- В m016:0x1e178 младший байт `0xff` пропускает публикацию, код 9 зависит от карты по новому индексу.
- В m016:0x80053e68 индекс `0xffff` при сброшенном бите 5 допускает один повтор. Финальное чтение слова выполняется и с этим индексом.

### Логика

```c
u8 query_byte_path(volatile u32 *aux) {
  prepare_mask(1);
  state.score_table_ptr = &state.byte_score;
  u8 port_score = query_port(0, 0, 0xfe, 0, 1, 1, 0, aux);
  if (port_score == 0xff) {
    return 0xff;
  }
  check_result(0, 0x5c, 0, 0, 0, 0, 0);
  volatile u8 *saved = &state.source_score;
  *saved = port_score;
  u16 selected_id = state.port_selected_id;
  state.selected_source = selected_id;
  u8 exclusion_byte = state.excluded_ids[selected_id >> 3];
  u8 mask = state.bit_masks[selected_id & 7];
  state.source_class = (exclusion_byte & mask) && (*saved == 0xfe) ? 9 : 4;
  return port_score;
}

u16 query_index_path(volatile u32 *aux) {
  volatile u8 *flags = &state.pool_flags;
  prepare_mask(0);
  state.score_table_ptr = &state.reference_count;
  u16 selected_id = query_port(0, 8, 0xffffffe, 0, 0, 1, 0, aux);
  if (selected_id == 0xffff) {
    u8 saved_flags = *flags;
    if (!(saved_flags & 0x20)) {
      *flags = saved_flags | 0x20;
      selected_id = query_port(0, 8, 0xffffffe, 0, 0, 1, 0, aux);
      *flags &= 0xdf;
    }
  }
  if (selected_id != 0xffff) {
    state.selection_pending = 0;
  }
  u32 reference_count = state.reference_count[selected_id];
  report_selected_id(0x22, 4, 3, selected_id, reference_count >> 16, (u16) reference_count, 0, 0);
  return selected_id;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `prepare_mask` | Заполняет окно маски перед запросом. Флаг 1 объединяет карты, флаг 0 добавляет к основной карте текущий источник. | [ASM](evidence/m016_fn_1e178.asm#L189-L191) · [ASM](evidence/m016_fn_80053e68.asm#L177-L179) |
| `query_port` | Выдаёт запрос в выбранном диапазоне. По пятому аргументу возвращает либо значение, либо индекс. При ошибке используется признак отсутствия результата. | [ASM](evidence/m016_fn_1e178.asm#L192-L202) · [ASM](evidence/m016_fn_80053e68.asm#L181-L191) |
| `check_result` (в C `event76`) | Вызывается после исключения значения 255 перед сохранением результата. Реакция обработчика на переданную проверку неизвестна. | [ASM](evidence/m016_fn_1e178.asm#L205-L214) |
| `report_selected_id` (в C `pass7944`) | Получает выбранный индекс и обе половины соответствующего счётчика ссылок. Отдельный результат не используется. | [ASM](evidence/m016_fn_80053e68.asm#L212-L223) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `byte_score` | `0x801ba440` | адрес |
| `score_table_ptr` | `0x10000ca4` | 32 |
| `source_score` | `0x100008be` | 8 |
| `port_selected_id` | `0x50000268` | 16 |
| `selected_source` | `0x1000095c` | 16 |
| `excluded_ids` | `0x80171000` | 8 |
| `bit_masks` | `0x800220a0` | 8 |
| `source_class` | `0x10000cbc` | 8 |
| `pool_flags` | `0x10000862` | 8 |
| `reference_count` | `0x801cc440` | 32 |
| `selection_pending` | `0x802f6aae` | 8 |

</details>

### Пруфы

| Что | Адрес + функция | Пруф |
|---|---|---|
| При сброшенном бите 5 начальное значение r13 равно нулю, r19 равен literal(0xff). Подготовка с единицей, публикация m016 literal(0x801ba440), запрос с r4 = 1 и проверка младшего байта. | `m016:0x1e178` `FUN_ram_0001e178` | [m016_fn_1e178.c](evidence/m016_fn_1e178.c), [m016_fn_1e178.asm#L15-L28](evidence/m016_fn_1e178.asm#L15-L28), [m016_fn_1e178.asm#L189-L205](evidence/m016_fn_1e178.asm#L189-L205) |
| Сохранение младшего байта, новое чтение индекса m016 literal(0x50000268) и проверка карты m016 literal(0x80171000) выбирают код 9 либо 4. | `m016:0x1e178` `FUN_ram_0001e178` | [m016_fn_1e178.c](evidence/m016_fn_1e178.c), [m016_fn_1e178.asm#L205-L218](evidence/m016_fn_1e178.asm#L205-L218), [m016_fn_1e178.asm#L219-L230](evidence/m016_fn_1e178.asm#L219-L230) |
| Байт по индексу, делённому на восемь, AND с байтом из m016:0x800220a0 по трём младшим битам. Возврат самой маски пересечения. | `m016:0x93c0` `FUN_ram_000093c0` | [m016_fn_93c0.c](evidence/m016_fn_93c0.c), [m016_fn_93c0.asm#L4-L12](evidence/m016_fn_93c0.asm#L4-L12) |
| Нулевой r0 ведёт в эпилог. Иначе ожидание нуля и запись единицы в m016 literal(0x1000121f), передача параметров, установка бита по коду в m016 literal(0x80322d20), затем ещё вызовы и ожидание нуля после новой записи единицы. | `m016:0x76c4` `FUN_ram_000076c4` | [m016_fn_76c4.c](evidence/m016_fn_76c4.c), [m016_fn_76c4.asm#L17-L39](evidence/m016_fn_76c4.asm#L17-L39), [m016_fn_76c4.asm#L50-L73](evidence/m016_fn_76c4.asm#L50-L73), [m016_fn_76c4.asm#L92-L119](evidence/m016_fn_76c4.asm#L92-L119), [m016_fn_76c4.asm#L119-L133](evidence/m016_fn_76c4.asm#L119-L133) |
| Сохранение семи аргументов и двух начальных значений минус один. После AUX выбор пары по биту 5 с безусловным чтением m016 literal(0x10000038). Указатель из m016 literal(0x10000ca4) читается до опроса. | `m016:0x1e634` `FUN_ram_0001e634` | [m016_fn_1e634.c](evidence/m016_fn_1e634.c), [m016_fn_1e634.asm#L15-L34](evidence/m016_fn_1e634.asm#L15-L34) |
| После статуса 4 очистка параметров, запись диапазона и указателя, два раздельных изменения битов 4 и 5 и OR с обоими аргументами. | `m016:0x1e634` `FUN_ram_0001e634` | [m016_fn_1e634.c](evidence/m016_fn_1e634.c), [m016_fn_1e634.asm#L34-L48](evidence/m016_fn_1e634.asm#L34-L48), [m016_fn_1e634.asm#L49-L63](evidence/m016_fn_1e634.asm#L49-L63), [m016_fn_1e634.asm#L64-L69](evidence/m016_fn_1e634.asm#L64-L69) |
| Байт запуска равен 1. Повторный опрос, проверка бита 0 и два чтения результата. Сравнение r17 с единицей выбирает источник EXTW. | `m016:0x1e634` `FUN_ram_0001e634` | [m016_fn_1e634.c](evidence/m016_fn_1e634.c), [m016_fn_1e634.asm#L70-L81](evidence/m016_fn_1e634.asm#L70-L81), [m016_fn_1e634.asm#L82-L95](evidence/m016_fn_1e634.asm#L82-L95) |
| SR единицы в AUX literal(0x4b), затем опрос бита 8 AUX literal(0x48) до сброса. | `m016:0x5f44` `FUN_ram_00005f44` | [m016_fn_5f44.c](evidence/m016_fn_5f44.c), [m016_fn_5f44.asm#L2-L5](evidence/m016_fn_5f44.asm#L2-L5) |
| Чтение полусловного размера и округление вверх на восемь. Рукопожатие через байт offset(0x5d) порта m016 literal(0x50000200) до проверки режима. | `m016:0x1e54c` `FUN_ram_0001e54c` | [m016_fn_1e54c.c](evidence/m016_fn_1e54c.c), [m016_fn_1e54c.asm#L10-L24](evidence/m016_fn_1e54c.asm#L10-L24) |
| При нуле копируется одна карта и факультативно устанавливается один бит в m016 literal(0x50004000). В другой ветви побайтный OR двух карт без отдельной установки. | `m016:0x1e54c` `FUN_ram_0001e54c` | [m016_fn_1e54c.c](evidence/m016_fn_1e54c.c), [m016_fn_1e54c.asm#L25-L38](evidence/m016_fn_1e54c.asm#L25-L38), [m016_fn_1e54c.asm#L39-L51](evidence/m016_fn_1e54c.asm#L39-L51) |
| При ненулевом размере копирование по байту от r1 к r0 с STB.DI, в порядке возрастания. | `m016:0x109cc` `FUN_ram_000109cc` | [m016_fn_109cc.c](evidence/m016_fn_109cc.c), [m016_fn_109cc.asm#L4-L13](evidence/m016_fn_109cc.asm#L4-L13) |
| r21 равен нулю, r23 задаёт m016 literal(0x802f6aae). На участке m016:0x8005415e после подготовки с нулём выставляется m016 literal(0x801cc440). Результат с r4 = 0 сравнивается с literal(0xffff). | `m016:0x80053e68` `FUN_ram_80053e68` | [m016_fn_80053e68.c](evidence/m016_fn_80053e68.c), [m016_fn_80053e68.asm#L27-L37](evidence/m016_fn_80053e68.asm#L27-L37), [m016_fn_80053e68.asm#L166-L181](evidence/m016_fn_80053e68.asm#L166-L181), [m016_fn_80053e68.asm#L182-L194](evidence/m016_fn_80053e68.asm#L182-L194) |
| Условный повтор при временной установке бита 5, его сброс через новое чтение. Ненулевое отличие от sentinel разрешает обнуление флага. LD по индексу происходит и с sentinel, далее передача индекса и половин слова. | `m016:0x80053e68` `FUN_ram_80053e68` | [m016_fn_80053e68.c](evidence/m016_fn_80053e68.c), [m016_fn_80053e68.asm#L191-L205](evidence/m016_fn_80053e68.asm#L191-L205), [m016_fn_80053e68.asm#L206-L215](evidence/m016_fn_80053e68.asm#L206-L215), [m016_fn_80053e68.asm#L216-L225](evidence/m016_fn_80053e68.asm#L216-L225), [m016_fn_80053e68.asm#L166-L167](evidence/m016_fn_80053e68.asm#L166-L167), [m016_fn_80053e68.asm#L237-L240](evidence/m016_fn_80053e68.asm#L237-L240) |

## Порядок правок при смене индекса (`map_byte_order`)

**Категория:** data_layout | **Статус:** inferred

**Почему нестандартно:** Два изменения затрагивают потенциально один байт карты. Только после них считывается переносимое значение.

### Суть

- На участке m016:0x8004af52 выполняется прямая пара, новый индекс читается из слота после первой установки.
- Байт старого индекса переносится до его замены на `0xfe`. На пути через m016:0xfd58 потребитель снова проверяет бит.

### Логика

```c
void move_bit_byte(u32 previous_id, volatile u16 *slot, volatile u32 *saved) {
  edit_bit(&state.excluded_ids, previous_id, 1, 0);
  u16 replacement_id = *slot;
  *saved = replacement_id;
  edit_bit(&state.excluded_ids, replacement_id, 0, 0);
  volatile u8 *score = &state.byte_score;
  u8 previous_score = score[previous_id];
  score[*saved] = previous_score;
  score[previous_id] = 0xfe;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `edit_bit` | Сначала выставляет бит прежнего ID, затем снимает бит нового ID в той же карте. Предварительная проверка в обоих вызовах отключена. | [ASM](evidence/m016_fn_8004aa94.asm#L316-L324) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `excluded_ids` | `0x80171000` | адрес |
| `byte_score` | `0x801ba440` | 8 |

</details>

### Пруфы

| Что | Адрес + функция | Пруф |
|---|---|---|
| r18 и сохранённый адрес его байта, проверка разрешения. При ненулевом разрешении и нулевом r13 после вызова с индексом ставится старый бит m016 literal(0x80171000), затем снимается новый. Копия байта в m016 literal(0x801ba440) предшествует маркеру literal(0xfe). Сохранённый индекс поступает в r0. | `m016:0x8004aa94` `FUN_ram_8004aa94` | [m016_fn_8004aa94.c](evidence/m016_fn_8004aa94.c), [m016_fn_8004aa94.asm#L19-L22](evidence/m016_fn_8004aa94.asm#L19-L22), [m016_fn_8004aa94.asm#L106-L116](evidence/m016_fn_8004aa94.asm#L106-L116), [m016_fn_8004aa94.asm#L308-L324](evidence/m016_fn_8004aa94.asm#L308-L324), [m016_fn_8004aa94.asm#L325-L331](evidence/m016_fn_8004aa94.asm#L325-L331), [m016_fn_8004aa94.asm#L437-L445](evidence/m016_fn_8004aa94.asm#L437-L445), [m016_fn_8004aa94.asm#L455-L461](evidence/m016_fn_8004aa94.asm#L455-L461) |
| Прямой OR текущего байта с выбранной маской m016:0x800220a0. | `m016:0x93ec` `FUN_ram_000093ec` | [m016_fn_93ec.c](evidence/m016_fn_93ec.c), [m016_fn_93ec.asm#L4-L13](evidence/m016_fn_93ec.asm#L4-L13) |
| Прямой AND текущего байта с выбранной маской m016:0x80022148. | `m016:0x941c` `FUN_ram_0000941c` | [m016_fn_941c.c](evidence/m016_fn_941c.c), [m016_fn_941c.asm#L4-L13](evidence/m016_fn_941c.asm#L4-L13) |
| r15 из начального вызова передан в m016:0x8004aa94. При последующем нуле m016 literal(0x1000097e) возвращённый r0 уходит в m016:0xf6fc с единицами в r1 и r2. | `m016:0xfd58` `FUN_ram_0000fd58` | [m016_fn_fd58.c](evidence/m016_fn_fd58.c), [m016_fn_fd58.asm#L15-L24](evidence/m016_fn_fd58.asm#L15-L24), [m016_fn_fd58.asm#L91-L109](evidence/m016_fn_fd58.asm#L91-L109) |
| По младшим 15 битам входа проверяется m016 literal(0x80171000), маска передаётся с кодом literal(0x50), после возвратов установка в m016 literal(0x801b9400). | `m016:0xf6fc` `FUN_ram_0000f6fc` | [m016_fn_f6fc.c](evidence/m016_fn_f6fc.c), [m016_fn_f6fc.asm#L12-L26](evidence/m016_fn_f6fc.asm#L12-L26), [m016_fn_f6fc.asm#L27-L34](evidence/m016_fn_f6fc.asm#L27-L34) |
| Байт по индексу, делённому на восемь, AND с байтом из m016:0x800220a0 по трём младшим битам. Возврат самой маски пересечения. | `m016:0x93c0` `FUN_ram_000093c0` | [m016_fn_93c0.c](evidence/m016_fn_93c0.c), [m016_fn_93c0.asm#L4-L12](evidence/m016_fn_93c0.asm#L4-L12) |
| Результат теста поступает в r0 без нормализации, код literal(0x75) и четыре полуслова переданы в m016:0x76c4. По возврате новое чтение, OR и запись. | `m016:0x944c` `FUN_ram_0000944c` | [m016_fn_944c.c](evidence/m016_fn_944c.c), [m016_fn_944c.asm#L8-L17](evidence/m016_fn_944c.asm#L8-L17), [m016_fn_944c.asm#L18-L24](evidence/m016_fn_944c.asm#L18-L24), [m016_fn_944c.asm#L25-L31](evidence/m016_fn_944c.asm#L25-L31) |
| Нулевой r0 ведёт в эпилог. Иначе ожидание нуля и запись единицы в m016 literal(0x1000121f), передача параметров, установка бита по коду в m016 literal(0x80322d20), затем ещё вызовы и ожидание нуля после новой записи единицы. | `m016:0x76c4` `FUN_ram_000076c4` | [m016_fn_76c4.c](evidence/m016_fn_76c4.c), [m016_fn_76c4.asm#L17-L39](evidence/m016_fn_76c4.asm#L17-L39), [m016_fn_76c4.asm#L50-L73](evidence/m016_fn_76c4.asm#L50-L73), [m016_fn_76c4.asm#L92-L119](evidence/m016_fn_76c4.asm#L92-L119), [m016_fn_76c4.asm#L119-L133](evidence/m016_fn_76c4.asm#L119-L133) |

## Операции

[Локальные механизмы](mechanisms.json) · 7

| Операция | Что делает | Статус |
|---|---|---|
| [`issue_parts`](#issue_parts) | Разбиение запроса и запись команды 2 | `inferred` |
| [`prepare_mask`](#prepare_mask) | Загрузка маски перед запросом | `inferred` |
| [`query_port`](#query_port) | Запрос диапазона с выбором поля ответа | `inferred` |
| [`query_index_path`](#query_index_path) | Повтор запроса с временным изменением диапазона | `inferred` |
| [`query_byte_path`](#query_byte_path) | Код результата по перечитанному индексу | `inferred` |
| [`edit_bit`](#edit_bit) | Прямые и проверяемые изменения одной карты | `inferred` |
| [`move_bit_byte`](#move_bit_byte) | Передача бита и байта для нулевого индекса участка | `inferred` |

В псевдокоде `state` обозначает именованные поля, `&` перед полем — его байтовый адрес. `mem8`, `mem16`, `mem32` и `mem64` читают или записывают указанное число бит по байтовому адресу. Имена отражают роль данных в этой операции. Точные выражения C сохранены в JSON.

### issue_parts

**Разбиение запроса и запись команды 2** · `inferred`

**Условие** — Для каждой ненулевой порции ждать ненулевого байта `0x20`. В режимах с проверками неподходящие адреса оставляют исполнение в цикле уже после записи параметров.

**Что меняется**

- После записи команды 2 повторить при остатке. Режимы 1, 2, 3 продвигают соответственно b, a, оба.
- Если r5 ненулевой, ждать ровно 4 даже при исходной нулевой длине. Иначе выйти без этой проверки.

```c
void issue_parts(u32 mode, u32 first_address, u32 second_address, u32 left, u32 clear6, u32 wait, volatile u32 *aux) {
  volatile u8 *port = &state.transfer_port;
  volatile u32 *words = &state.transfer_port;
  volatile u8 *route = &state.route_selector;
  while (left) {
    u32 chunk_size = left > 0x2000000u ? 0x2000000u : left;
    while (!port[0x20]) {
    }

    port[1] = 0xc0;
    words[3] = first_address;
    words[2] = second_address;
    words[1] = chunk_size;
    left -= chunk_size;
    u32 first_region = first_address >> 24;
    u32 second_region = second_address >> 24;
    if (mode == 0) {
      if ((first_region != 0x40) || (second_region != 0x40)) {
        for (;;) {
        }
      }
      port[1] &= 0xcf;
    } else if (mode <= 3) {
      if ((mode == 1) && ((first_region != 0x40) || (second_region < 0x80))) {
        for (;;) {
        }
      }
      if ((mode == 3) && ((first_region < 0x80) || (second_region < 0x80))) {
        for (;;) {
        }
      }
      aux[mode == 2 ? 0x4b : 0x47] = 1;
      while (aux[0x48] & 0x100u) {
      }

      if (mode == 1) {
        port[1] = (port[1] & 0xdf) | 0x10;
      }
      if (mode == 2) {
        port[1] = (port[1] & 0xef) | 0x20;
      }
      if (mode == 3) {
        port[1] |= 0x30;
      }
      if (mode != 1) {
        first_address += chunk_size;
      }
      if (mode != 2) {
        second_address += chunk_size;
      }
    } else if (mode <= 7) {
      u32 side_region = mode < 6 ? 0x10 : 0;
      if ((mode == 4) || (mode == 7)) {
        if ((first_region != 0x40) || (second_region != side_region)) {
          for (;;) {
          }
        }
        port[1] = (port[1] & 0xdf) | 0x10;
      } else {
        if ((first_region != side_region) || (second_region != 0x40)) {
          for (;;) {
          }
        }
        port[1] = (port[1] & 0xef) | 0x20;
      }
      port[1] |= 1;
      *route = (*route & 0xfc) | (mode < 6 ? 3 : 2);
    } else {
      check_mode(1, 0x71, 1, mode, 0, 0, 0);
    }
    if (clear6) {
      port[1] &= 0xbf;
    }
    port[0x28] = ((i32) mode >= 4) && (aux[0xc2] & 0x100u) ? 0x80 : 0;
    port[0] = 2;
  }

  if (wait) {
    while (port[0x20] != 4) {
    }

    for (volatile u32 delay_index = 0; delay_index < 0x100; ++delay_index) {
    }
  }
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `check_mode` (в C `event76`) | При неизвестном режиме передаёт условие ошибки, код 0x71 и номер режима. Поведение при ошибке внутри функции не установлено. | [ASM](evidence/m016_fn_10a90.asm#L183-L190) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `transfer_port` | `0x50000200` | 8, 32 |
| `route_selector` | `0x50000001` | 8 |

</details>

**Имена из описания в псевдокоде** — `a` → `first_address`, `b` → `second_address`

<details><summary>Входные данные и состояние</summary>

- **Вход** — r0 выбирает режим, r1 и r2 задают адресные слова a и b, r3 задаёт остаток, r4 и r5 задают флаги.
- **Вход** — aux индексирует регистры по номерам инструкций LR и SR.
- **Состояние** — Порт m016 `0x50000200`, байт m016 `0x50000000` с `0x1` и AUX меняются извне.

</details>

**Порядок** — Сначала управление, a, b, длина. После правок режима и флагов публикуется отдельный байт. Каждое чтение volatile соответствует новому доступу порта. Пустой цикл с локальным счётчиком моделирует число итераций без тактовой точности.

**Разрядность** — Беззнаковые 32 бита, сложение по модулю 2^32. BRLT перед LR знаковый. Статус и управление байтовые, параметры и AUX по 32 бита.

**Пример**

- Вход — Режим 2, a = `0x81000000`, b = `0x40000000`, остаток `0x2000001`, r4 = 0, r5 = 1. Статусы по порядку 0, 1, 2, 3, 4. AUX готов.
- Результат — Два запуска длиной `0x2000000` и 1 при статусах 1 и 2. Во втором a = `0x83000000`, b прежнее. Выход после статуса 4 и 256 итераций.
- Что различает этот пример — Ожидание ровно 4 перед каждым запуском задержит первый. При продвижении обоих адресов второй b станет `0x42000000`.

**Кто использует результат** — Байт команды записан в m016 `0x50000200`. В m016:0x6808 после возврата из режима 2 значение второго адресного слова становится первым в режиме 4.

**Ограничение** — Назначение физических шин и эффект команды за пределами регистров неизвестны.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x10a90` `FUN_ram_00010a90` · [C](evidence/m016_fn_10a90.c) · [L15-L35](evidence/m016_fn_10a90.asm#L15-L35)

  r0..r5 сохранены. Нулевой остаток сразу идёт к общей проверке r5. Беззнаковые HI/LS ограничивают порцию `0x2000000`. После ненулевого статуса заголовок записан в порядке байт и три слова, затем вычитание.
- `m016:0x10a90` `FUN_ram_00010a90` · [C](evidence/m016_fn_10a90.c) · [L36-L48](evidence/m016_fn_10a90.asm#L36-L48) · [L69-L86](evidence/m016_fn_10a90.asm#L69-L86) · [L87-L107](evidence/m016_fn_10a90.asm#L87-L107) · [L108-L118](evidence/m016_fn_10a90.asm#L108-L118)

  Проверка unsigned и таблица ветвей ARCompact от m016:0x10b1e с шагом четыре, проверена read_memory. Режимы 0..3, неподвижные проверки, разные адреса SR через вызовы, изменения байта управления и продвижение.
- `m016:0x10a90` `FUN_ram_00010a90` · [C](evidence/m016_fn_10a90.c) · [L49-L68](evidence/m016_fn_10a90.asm#L49-L68) · [L119-L134](evidence/m016_fn_10a90.asm#L119-L134) · [L135-L150](evidence/m016_fn_10a90.asm#L135-L150) · [L151-L166](evidence/m016_fn_10a90.asm#L151-L166) · [L167-L182](evidence/m016_fn_10a90.asm#L167-L182)

  Режимы 4..7 проверяют старшие байты, дважды меняют байт в `0x1`, отдельно меняют m016 `0x50000000` с `0x1`, сохраняют оба адреса.
- `m016:0x10a90` `FUN_ram_00010a90` · [C](evidence/m016_fn_10a90.c) · [L183-L195](evidence/m016_fn_10a90.asm#L183-L195) · [L196-L206](evidence/m016_fn_10a90.asm#L196-L206) · [L207-L213](evidence/m016_fn_10a90.asm#L207-L213) · [L223-L226](evidence/m016_fn_10a90.asm#L223-L226)

  При выходе за таблицу вызов с кодом `0x71`. Общий путь после возврата меняет бит 6 по r4, выбирает байт `0x28` через знаковый BRLT и AUX, выдаёт байт 2 и повторяет цикл. По r5 ждёт ровно 4 и передаёт `0x100`.
- `m016:0x5f44` `FUN_ram_00005f44` · [C](evidence/m016_fn_5f44.c) · [L2-L5](evidence/m016_fn_5f44.asm#L2-L5)

  SR единицы в AUX `0x4b`, затем опрос бита 8 AUX `0x48` до сброса.
- `m016:0x5f58` `FUN_ram_00005f58` · [C](evidence/m016_fn_5f58.c) · [L2-L5](evidence/m016_fn_5f58.asm#L2-L5)

  SR единицы в AUX `0x47`, затем опрос бита 8 AUX `0x48` до сброса.
- `m016:0x62fc` `FUN_ram_000062fc` · [C](evidence/m016_fn_62fc.c) · [L4-L11](evidence/m016_fn_62fc.asm#L4-L11)

  Положительный аргумент задаёт число итераций NOP и инкремента.
- `m016:0x76c4` `FUN_ram_000076c4` · [C](evidence/m016_fn_76c4.c) · [L17-L39](evidence/m016_fn_76c4.asm#L17-L39) · [L50-L73](evidence/m016_fn_76c4.asm#L50-L73) · [L92-L119](evidence/m016_fn_76c4.asm#L92-L119) · [L119-L133](evidence/m016_fn_76c4.asm#L119-L133)

  Нулевой r0 ведёт в эпилог. Иначе ожидание нуля и запись единицы в m016 `0x1000121f`, передача параметров, установка бита по коду в m016 `0x80322d20`, затем ещё вызовы и ожидание нуля после новой записи единицы.
- `m016:0x6808` `FUN_ram_00006808` · [C](evidence/m016_fn_6808.c) · [L7-L16](evidence/m016_fn_6808.asm#L7-L16) · [L17-L30](evidence/m016_fn_6808.asm#L17-L30) · [L31-L36](evidence/m016_fn_6808.asm#L31-L36)

  Бит 3 конфигурации m016 `0x1000000c` разрешает две выдачи с общим адресом m016 `0x40000000`, последовательно в режимах 2 и 4.

</details>

[К списку операций](#операции)

### prepare_mask

**Загрузка маски перед запросом** · `inferred`

**Условие** — После установки бита 0 ждать бит 4, затем сбросить бит 0 отдельной операцией чтения и записи.

**Что меняется**

- Ненулевой режим пишет объединение. Нулевой пишет первую карту и при индексе, отличном от `0xffff`, ставит бит без проверки длины.

```c
void prepare_mask(u32 combine) {
  u32 bitmap_bytes = (state.id_bound + 7u) >> 3;
  volatile u8 *mask_control = &state.mask_control;
  volatile u8 *output_mask = &state.selection_bitmap;
  volatile u8 *marked = &state.marked_ids;
  volatile u8 *available = &state.available_ids;
  *mask_control |= 1;
  while (!(*mask_control & 0x10)) {
  }

  *mask_control &= 0xfe;
  for (u32 byte_index = 0; byte_index < bitmap_bytes; ++byte_index) {
    u8 combined_byte = marked[byte_index];
    if (combine) {
      combined_byte |= available[byte_index];
    }
    output_mask[byte_index] = combined_byte;
  }

  if (!combine) {
    u16 source_id = state.source_id;
    if (source_id != 0xffff) {
      u8 mask = state.bit_masks[source_id & 7];
      output_mask[source_id >> 3] |= mask;
    }
  }
}
```

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `id_bound` | `0x10000040` | 16 |
| `mask_control` | `0x5000025d` | 8 |
| `selection_bitmap` | `0x50004000` | 8 |
| `marked_ids` | `0x801b9800` | 8 |
| `available_ids` | `0x801b9400` | 8 |
| `source_id` | `0x10000d0c` | 16 |
| `bit_masks` | `0x800220a0` | 8 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — r0 задаёт объединение. Длина в битах из m016 `0x10000040`, дополнительный индекс из m016 `0x10000d0c`.
- **Состояние** — Байтовые карты m016 `0x801b9800` и m016 `0x801b9400`, окно m016 `0x50004000`.

</details>

**Порядок** — Длина считана до ожидания, карты читаются последовательно для каждого байта. Дополнительный индекс читается после копии.

**Разрядность** — Полуслова расширены нулями, вычисление длины в 32 битах. До 8192 байтов, хвост не маскируется.

**Пример**

- Вход — Размер 9, карты [1,2] и [4,8], индекс 15, бит 4 выставлен. По read_memory m016:0x800220a0 содержит байты 01 02 04 08 10 20 40 80.
- Результат — При combine = 0 получаем [1,130], при combine = 1 получаем [5,10].
- Что различает этот пример — Обрезание последнего байта по размеру исключило бы бит 15.

**Кто использует результат** — В m016:0x1e178 и m016:0x80053e68 за подготовкой следуют публикация указателя и запрос m016:0x1e634. Применение окна внутри аппаратуры неизвестно.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x1e54c` `FUN_ram_0001e54c` · [C](evidence/m016_fn_1e54c.c) · [L10-L24](evidence/m016_fn_1e54c.asm#L10-L24)

  Чтение полусловного размера и округление вверх на восемь. Рукопожатие через байт `0x5d` порта m016 `0x50000200` до проверки режима.
- `m016:0x1e54c` `FUN_ram_0001e54c` · [C](evidence/m016_fn_1e54c.c) · [L25-L38](evidence/m016_fn_1e54c.asm#L25-L38) · [L39-L51](evidence/m016_fn_1e54c.asm#L39-L51)

  При нуле копируется одна карта и факультативно устанавливается один бит в m016 `0x50004000`. В другой ветви побайтный OR двух карт без отдельной установки.
- `m016:0x109cc` `FUN_ram_000109cc` · [C](evidence/m016_fn_109cc.c) · [L4-L13](evidence/m016_fn_109cc.asm#L4-L13)

  При ненулевом размере копирование по байту от r1 к r0 с STB.DI, в порядке возрастания.
- `m016:0x1e178` `FUN_ram_0001e178` · [C](evidence/m016_fn_1e178.c) · [L15-L28](evidence/m016_fn_1e178.asm#L15-L28) · [L189-L205](evidence/m016_fn_1e178.asm#L189-L205)

  При сброшенном бите 5 начальное значение r13 равно нулю, r19 равен `0xff`. Подготовка с единицей, публикация m016 `0x801ba440`, запрос с r4 = 1 и проверка младшего байта.
- `m016:0x80053e68` `FUN_ram_80053e68` · [C](evidence/m016_fn_80053e68.c) · [L27-L37](evidence/m016_fn_80053e68.asm#L27-L37) · [L166-L181](evidence/m016_fn_80053e68.asm#L166-L181) · [L182-L194](evidence/m016_fn_80053e68.asm#L182-L194)

  r21 равен нулю, r23 задаёт m016 `0x802f6aae`. На участке m016:0x8005415e после подготовки с нулём выставляется m016 `0x801cc440`. Результат с r4 = 0 сравнивается с `0xffff`.

</details>

[К списку операций](#операции)

### query_port

**Запрос диапазона с выбором поля ответа** · `inferred`

**Условие** — Опрос AUX до сброса бита 8, затем статус 4 до и после выдачи.

**Что меняется**

- При сброшенном бите 0 в `0x5e` вернуть `0xffff` без чтений двух полей.
- При установленном бите 0 прочесть оба поля и вернуть младшие 16 бит первого только при r4 = 1, иначе второе поле.

```c
u16 query_port(u32 first_flags, u32 second_flags, u32 first_parameter, u32 second_parameter, u32 result_field, u32 enable_bit4, u32 enable_bit5, volatile u32 *aux) {
  volatile u8 *port = &state.selection_port;
  volatile u32 *words = &state.selection_port;
  u32 value = UINT32_MAX;
  u16 index = 0xffff;
  aux[0x4b] = 1;
  while (aux[0x48] & 0x100u) {
  }

  u8 flags = state.pool_flags;
  u32 pool_boundary = state.pool_boundary;
  u32 lower_id;
  u32 upper_id;
  if (flags & 0x20) {
    lower_id = state.first_low_id;
    upper_id = pool_boundary;
  } else {
    lower_id = pool_boundary;
    upper_id = state.id_bound - 1u;
  }
  u32 table_ptr = state.score_table_ptr;
  while (port[0x20] != 4) {
  }

  port[1] = 0xc0;
  port[0x5c] = 0;
  port[1] |= 0x30;
  words[1] = upper_id;
  words[2] = lower_id;
  words[3] = table_ptr;
  port[0x5c] = (port[0x5c] & 0xef) | (enable_bit4 ? 0x10 : 0);
  port[0x5c] = (port[0x5c] & 0xdf) | (enable_bit5 ? 0x20 : 0);
  port[0x5c] |= first_flags | second_flags;
  words[0x60 / 4] = first_parameter;
  words[0x64 / 4] = second_parameter;
  port[0] = 1;
  while (port[0x20] != 4) {
  }

  if (port[0x5e] & 1) {
    value = words[0x74 / 4];
    index = state.port_selected_id;
  }
  return result_field == 1 ? (u16) value : index;
}
```

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `selection_port` | `0x50000200` | 8, 32 |
| `pool_flags` | `0x10000862` | 8 |
| `pool_boundary` | `0x10000038` | 16 |
| `first_low_id` | `0x10000030` | 16 |
| `id_bound` | `0x10000040` | 16 |
| `score_table_ptr` | `0x10000ca4` | 32 |
| `port_selected_id` | `0x50000268` | 16 |

</details>

**Имена из описания в псевдокоде** — `bound` → `upper_id`, `lo` → `lower_id`, `mid` → `pool_boundary`

<details><summary>Входные данные и состояние</summary>

- **Вход** — r0..r3 задают четыре параметра, r4 выбирает поле возврата, r5 и r6 управляют битами 4 и 5. aux моделирует номера регистров.
- **Состояние** — Указатель и границы из RAM, байт флагов m016 `0x10000862`, внешние ответы порта m016 `0x50000200`.

</details>

**Порядок** — Байт `0x5c` после обнуления меняется тремя отдельными чтениями и записями. Публикация команды одним байтом после обоих параметров.

**Разрядность** — Полуслова без знака, вычитание единицы по модулю 2^32, OR усекается в байт.

**Пример**

- Вход — Бит 5 флагов сброшен, mid = 8, край = 16, r0..r6 = [0,8,7,0,2,1,0]. AUX готов, статусы 4 и 4, флаг результата 1. Поля `0x1234abcd` и 6.
- Результат — Записаны bound = 15, lo = 8, управляющий байт при обычном чтении записанного равен 24. Возврат 6. При r4 = 1 возврат `0xabcd`.
- Что различает этот пример — Проверка r4 на ненулевое значение вернула бы `0xabcd` уже при 2.

**Кто использует результат** — m016:0x1e178 усекает до байта и отдельно перечитывает индекс. В m016:0x80053e68 второй результат задаёт индекс слова.

**Ограничение** — Из чтений и записей не следует, какой компаратор, приоритет совпадений или включённость концов использует аппаратная часть.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x1e634` `FUN_ram_0001e634` · [C](evidence/m016_fn_1e634.c) · [L15-L34](evidence/m016_fn_1e634.asm#L15-L34)

  Сохранение семи аргументов и двух начальных значений минус один. После AUX выбор пары по биту 5 с безусловным чтением m016 `0x10000038`. Указатель из m016 `0x10000ca4` читается до опроса.
- `m016:0x1e634` `FUN_ram_0001e634` · [C](evidence/m016_fn_1e634.c) · [L34-L48](evidence/m016_fn_1e634.asm#L34-L48) · [L49-L63](evidence/m016_fn_1e634.asm#L49-L63) · [L64-L69](evidence/m016_fn_1e634.asm#L64-L69)

  После статуса 4 очистка параметров, запись диапазона и указателя, два раздельных изменения битов 4 и 5 и OR с обоими аргументами.
- `m016:0x1e634` `FUN_ram_0001e634` · [C](evidence/m016_fn_1e634.c) · [L70-L81](evidence/m016_fn_1e634.asm#L70-L81) · [L82-L95](evidence/m016_fn_1e634.asm#L82-L95)

  Байт запуска равен 1. Повторный опрос, проверка бита 0 и два чтения результата. Сравнение r17 с единицей выбирает источник EXTW.
- `m016:0x5f44` `FUN_ram_00005f44` · [C](evidence/m016_fn_5f44.c) · [L2-L5](evidence/m016_fn_5f44.asm#L2-L5)

  SR единицы в AUX `0x4b`, затем опрос бита 8 AUX `0x48` до сброса.
- `m016:0x1e178` `FUN_ram_0001e178` · [C](evidence/m016_fn_1e178.c) · [L15-L28](evidence/m016_fn_1e178.asm#L15-L28) · [L189-L205](evidence/m016_fn_1e178.asm#L189-L205)

  При сброшенном бите 5 начальное значение r13 равно нулю, r19 равен `0xff`. Подготовка с единицей, публикация m016 `0x801ba440`, запрос с r4 = 1 и проверка младшего байта.
- `m016:0x1e178` `FUN_ram_0001e178` · [C](evidence/m016_fn_1e178.c) · [L205-L218](evidence/m016_fn_1e178.asm#L205-L218) · [L219-L230](evidence/m016_fn_1e178.asm#L219-L230)

  Сохранение младшего байта, новое чтение индекса m016 `0x50000268` и проверка карты m016 `0x80171000` выбирают код 9 либо 4.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](evidence/m016_fn_93c0.c) · [L4-L12](evidence/m016_fn_93c0.asm#L4-L12)

  Байт по индексу, делённому на восемь, AND с байтом из m016:0x800220a0 по трём младшим битам. Возврат самой маски пересечения.
- `m016:0x80053e68` `FUN_ram_80053e68` · [C](evidence/m016_fn_80053e68.c) · [L27-L37](evidence/m016_fn_80053e68.asm#L27-L37) · [L166-L181](evidence/m016_fn_80053e68.asm#L166-L181) · [L182-L194](evidence/m016_fn_80053e68.asm#L182-L194)

  r21 равен нулю, r23 задаёт m016 `0x802f6aae`. На участке m016:0x8005415e после подготовки с нулём выставляется m016 `0x801cc440`. Результат с r4 = 0 сравнивается с `0xffff`.
- `m016:0x80053e68` `FUN_ram_80053e68` · [C](evidence/m016_fn_80053e68.c) · [L191-L205](evidence/m016_fn_80053e68.asm#L191-L205) · [L206-L215](evidence/m016_fn_80053e68.asm#L206-L215) · [L216-L225](evidence/m016_fn_80053e68.asm#L216-L225) · [L166-L167](evidence/m016_fn_80053e68.asm#L166-L167) · [L237-L240](evidence/m016_fn_80053e68.asm#L237-L240)

  Условный повтор при временной установке бита 5, его сброс через новое чтение. Ненулевое отличие от sentinel разрешает обнуление флага. LD по индексу происходит и с sentinel, далее передача индекса и половин слова.

</details>

[К списку операций](#операции)

### query_index_path

**Повтор запроса с временным изменением диапазона** · `inferred`

**Условие** — Единственный повтор при результате `0xffff` и сброшенном бите 5 при новом чтении флага.

**Что меняется**

- Успех обнуляет байт m016 `0x802f6aae`. Любой итоговый индекс участвует в чтении слова и передаётся дальше, затем возвращается.

```c
u16 query_index_path(volatile u32 *aux) {
  volatile u8 *flags = &state.pool_flags;
  prepare_mask(0);
  state.score_table_ptr = &state.reference_count;
  u16 selected_id = query_port(0, 8, 0xffffffe, 0, 0, 1, 0, aux);
  if (selected_id == 0xffff) {
    u8 saved_flags = *flags;
    if (!(saved_flags & 0x20)) {
      *flags = saved_flags | 0x20;
      selected_id = query_port(0, 8, 0xffffffe, 0, 0, 1, 0, aux);
      *flags &= 0xdf;
    }
  }
  if (selected_id != 0xffff) {
    state.selection_pending = 0;
  }
  u32 reference_count = state.reference_count[selected_id];
  report_selected_id(0x22, 4, 3, selected_id, reference_count >> 16, (u16) reference_count, 0, 0);
  return selected_id;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `prepare_mask` | Обновляет окно маски по карте занятости, при наличии текущего источника добавляет его ID. | [ASM](evidence/m016_fn_80053e68.asm#L177-L179) |
| `query_port` | Возвращает поле индекса для таблицы ссылок. Если получено 0xffff, путь допускает один повтор с изменённой границей. | [ASM](evidence/m016_fn_80053e68.asm#L181-L191) |
| `report_selected_id` (в C `pass7944`) | Получает выбранный индекс и обе половины соответствующего счётчика ссылок. Отдельный результат не используется. | [ASM](evidence/m016_fn_80053e68.asm#L212-L223) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `pool_flags` | `0x10000862` | 8 |
| `reference_count` | `0x801cc440` | 32 |
| `score_table_ptr` | `0x10000ca4` | 32 |
| `selection_pending` | `0x802f6aae` | 8 |

</details>

<details><summary>Входные данные и состояние</summary>

- **Вход** — Вход в участок m016:0x8005415e с r21 = 0 и r23 = m016 `0x802f6aae`, внешние ответы для query_port.
- **Состояние** — Байт m016 `0x10000862` и общая публикация базы в m016 `0x10000ca4`.

</details>

**Порядок** — При повторе окно не перегружается, после запроса флаг читается заново перед сбросом бита 5.

**Разрядность** — Индекс u16, поле таблицы u32, шаг 4.

**Пример**

- Вход — На участке m016:0x8005415e оба результата `0xffff`, бит 5 исходно 0, флаг по m016 `0x802f6aae` равен 1, доступ к вычисленному слову разрешён.
- Результат — Два запроса. Бит 5 сброшен, флаг остаётся 1. Чтение слова по m016 `0x801cc440` с `0x3fffc` и передача индекса `0xffff`.
- Что различает этот пример — Ранний выход при втором промахе пропустил бы чтение слова.

**Кто использует результат** — Передача индекса и половин слова в m016:0x7944, затем возврат индекса из m016:0x80053e68.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x80053e68` `FUN_ram_80053e68` · [C](evidence/m016_fn_80053e68.c) · [L27-L37](evidence/m016_fn_80053e68.asm#L27-L37) · [L166-L181](evidence/m016_fn_80053e68.asm#L166-L181) · [L182-L194](evidence/m016_fn_80053e68.asm#L182-L194)

  r21 равен нулю, r23 задаёт m016 `0x802f6aae`. На участке m016:0x8005415e после подготовки с нулём выставляется m016 `0x801cc440`. Результат с r4 = 0 сравнивается с `0xffff`.
- `m016:0x80053e68` `FUN_ram_80053e68` · [C](evidence/m016_fn_80053e68.c) · [L191-L205](evidence/m016_fn_80053e68.asm#L191-L205) · [L206-L215](evidence/m016_fn_80053e68.asm#L206-L215) · [L216-L225](evidence/m016_fn_80053e68.asm#L216-L225) · [L166-L167](evidence/m016_fn_80053e68.asm#L166-L167) · [L237-L240](evidence/m016_fn_80053e68.asm#L237-L240)

  Условный повтор при временной установке бита 5, его сброс через новое чтение. Ненулевое отличие от sentinel разрешает обнуление флага. LD по индексу происходит и с sentinel, далее передача индекса и половин слова.
- `m016:0x1e634` `FUN_ram_0001e634` · [C](evidence/m016_fn_1e634.c) · [L15-L34](evidence/m016_fn_1e634.asm#L15-L34)

  Сохранение семи аргументов и двух начальных значений минус один. После AUX выбор пары по биту 5 с безусловным чтением m016 `0x10000038`. Указатель из m016 `0x10000ca4` читается до опроса.
- `m016:0x1e634` `FUN_ram_0001e634` · [C](evidence/m016_fn_1e634.c) · [L34-L48](evidence/m016_fn_1e634.asm#L34-L48) · [L49-L63](evidence/m016_fn_1e634.asm#L49-L63) · [L64-L69](evidence/m016_fn_1e634.asm#L64-L69)

  После статуса 4 очистка параметров, запись диапазона и указателя, два раздельных изменения битов 4 и 5 и OR с обоими аргументами.
- `m016:0x1e634` `FUN_ram_0001e634` · [C](evidence/m016_fn_1e634.c) · [L70-L81](evidence/m016_fn_1e634.asm#L70-L81) · [L82-L95](evidence/m016_fn_1e634.asm#L82-L95)

  Байт запуска равен 1. Повторный опрос, проверка бита 0 и два чтения результата. Сравнение r17 с единицей выбирает источник EXTW.
- `m016:0x5f44` `FUN_ram_00005f44` · [C](evidence/m016_fn_5f44.c) · [L2-L5](evidence/m016_fn_5f44.asm#L2-L5)

  SR единицы в AUX `0x4b`, затем опрос бита 8 AUX `0x48` до сброса.
- `m016:0x1e54c` `FUN_ram_0001e54c` · [C](evidence/m016_fn_1e54c.c) · [L10-L24](evidence/m016_fn_1e54c.asm#L10-L24)

  Чтение полусловного размера и округление вверх на восемь. Рукопожатие через байт `0x5d` порта m016 `0x50000200` до проверки режима.
- `m016:0x1e54c` `FUN_ram_0001e54c` · [C](evidence/m016_fn_1e54c.c) · [L25-L38](evidence/m016_fn_1e54c.asm#L25-L38) · [L39-L51](evidence/m016_fn_1e54c.asm#L39-L51)

  При нуле копируется одна карта и факультативно устанавливается один бит в m016 `0x50004000`. В другой ветви побайтный OR двух карт без отдельной установки.
- `m016:0x109cc` `FUN_ram_000109cc` · [C](evidence/m016_fn_109cc.c) · [L4-L13](evidence/m016_fn_109cc.asm#L4-L13)

  При ненулевом размере копирование по байту от r1 к r0 с STB.DI, в порядке возрастания.

</details>

[К списку операций](#операции)

### query_byte_path

**Код результата по перечитанному индексу** · `inferred`

**Условие** — Пропуск обновления при младшем байте `0xff`. В остальных случаях v меньше начального r19, поэтому условие события обнулено.

**Что меняется**

- При установленном бите по новому индексу и перечитанном значении `0xfe` код 9, иначе 4. Локальный выход соответствует r19 в m016:0x1e4cc.

```c
u8 query_byte_path(volatile u32 *aux) {
  prepare_mask(1);
  state.score_table_ptr = &state.byte_score;
  u8 port_score = query_port(0, 0, 0xfe, 0, 1, 1, 0, aux);
  if (port_score == 0xff) {
    return 0xff;
  }
  check_result(0, 0x5c, 0, 0, 0, 0, 0);
  volatile u8 *saved = &state.source_score;
  *saved = port_score;
  u16 selected_id = state.port_selected_id;
  state.selected_source = selected_id;
  u8 exclusion_byte = state.excluded_ids[selected_id >> 3];
  u8 mask = state.bit_masks[selected_id & 7];
  state.source_class = (exclusion_byte & mask) && (*saved == 0xfe) ? 9 : 4;
  return port_score;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `prepare_mask` | Объединяет две битовые карты в окне выбора перед запросом по байтовой таблице. | [ASM](evidence/m016_fn_1e178.asm#L189-L191) |
| `query_port` | Возвращает поле значения. Путь использует младший байт и отдельно читает ID из регистра, если значение отличается от 255. | [ASM](evidence/m016_fn_1e178.asm#L192-L202) |
| `check_result` (в C `event76`) | Вызывается после исключения значения 255 перед сохранением результата. Реакция обработчика на переданную проверку неизвестна. | [ASM](evidence/m016_fn_1e178.asm#L205-L214) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `byte_score` | `0x801ba440` | адрес |
| `score_table_ptr` | `0x10000ca4` | 32 |
| `source_score` | `0x100008be` | 8 |
| `port_selected_id` | `0x50000268` | 16 |
| `selected_source` | `0x1000095c` | 16 |
| `excluded_ids` | `0x80171000` | 8 |
| `bit_masks` | `0x800220a0` | 8 |
| `source_class` | `0x10000cbc` | 8 |

</details>

**Имена из описания в псевдокоде** — `v` → `port_score`

<details><summary>Входные данные и состояние</summary>

- **Вход** — Участок m016:0x1e448 при исходно сброшенном бите 5 и r19 = `0xff`.
- **Состояние** — Байт оценки, полуслово индекса, код источника и карта m016 `0x80171000`.

</details>

**Порядок** — Сначала запись оценки, затем новое чтение индекса, запись индекса, тест карты и только при ненулевом результате повторное чтение оценки.

**Разрядность** — EXTB выбирает младший байт. Индекс читается и публикуется полусловом.

**Пример**

- Вход — Ответ `0x12fe`, внутри запроса индекс 1, затем индекс 3. Первый байт карты равен 8, конкурентных записей в оценку нет.
- Результат — Оценка `0xfe`, индекс 3, код 9.
- Что различает этот пример — Повторное использование индекса 1 дало бы код 4.

**Кто использует результат** — Сравнение r19 с нулём в m016:0x1e4cc определяет продолжение обхода.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x1e178` `FUN_ram_0001e178` · [C](evidence/m016_fn_1e178.c) · [L15-L28](evidence/m016_fn_1e178.asm#L15-L28) · [L189-L205](evidence/m016_fn_1e178.asm#L189-L205)

  При сброшенном бите 5 начальное значение r13 равно нулю, r19 равен `0xff`. Подготовка с единицей, публикация m016 `0x801ba440`, запрос с r4 = 1 и проверка младшего байта.
- `m016:0x1e178` `FUN_ram_0001e178` · [C](evidence/m016_fn_1e178.c) · [L205-L218](evidence/m016_fn_1e178.asm#L205-L218) · [L219-L230](evidence/m016_fn_1e178.asm#L219-L230)

  Сохранение младшего байта, новое чтение индекса m016 `0x50000268` и проверка карты m016 `0x80171000` выбирают код 9 либо 4.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](evidence/m016_fn_93c0.c) · [L4-L12](evidence/m016_fn_93c0.asm#L4-L12)

  Байт по индексу, делённому на восемь, AND с байтом из m016:0x800220a0 по трём младшим битам. Возврат самой маски пересечения.
- `m016:0x76c4` `FUN_ram_000076c4` · [C](evidence/m016_fn_76c4.c) · [L17-L39](evidence/m016_fn_76c4.asm#L17-L39) · [L50-L73](evidence/m016_fn_76c4.asm#L50-L73) · [L92-L119](evidence/m016_fn_76c4.asm#L92-L119) · [L119-L133](evidence/m016_fn_76c4.asm#L119-L133)

  Нулевой r0 ведёт в эпилог. Иначе ожидание нуля и запись единицы в m016 `0x1000121f`, передача параметров, установка бита по коду в m016 `0x80322d20`, затем ещё вызовы и ожидание нуля после новой записи единицы.
- `m016:0x1e634` `FUN_ram_0001e634` · [C](evidence/m016_fn_1e634.c) · [L15-L34](evidence/m016_fn_1e634.asm#L15-L34)

  Сохранение семи аргументов и двух начальных значений минус один. После AUX выбор пары по биту 5 с безусловным чтением m016 `0x10000038`. Указатель из m016 `0x10000ca4` читается до опроса.
- `m016:0x1e634` `FUN_ram_0001e634` · [C](evidence/m016_fn_1e634.c) · [L34-L48](evidence/m016_fn_1e634.asm#L34-L48) · [L49-L63](evidence/m016_fn_1e634.asm#L49-L63) · [L64-L69](evidence/m016_fn_1e634.asm#L64-L69)

  После статуса 4 очистка параметров, запись диапазона и указателя, два раздельных изменения битов 4 и 5 и OR с обоими аргументами.
- `m016:0x1e634` `FUN_ram_0001e634` · [C](evidence/m016_fn_1e634.c) · [L70-L81](evidence/m016_fn_1e634.asm#L70-L81) · [L82-L95](evidence/m016_fn_1e634.asm#L82-L95)

  Байт запуска равен 1. Повторный опрос, проверка бита 0 и два чтения результата. Сравнение r17 с единицей выбирает источник EXTW.
- `m016:0x5f44` `FUN_ram_00005f44` · [C](evidence/m016_fn_5f44.c) · [L2-L5](evidence/m016_fn_5f44.asm#L2-L5)

  SR единицы в AUX `0x4b`, затем опрос бита 8 AUX `0x48` до сброса.
- `m016:0x1e54c` `FUN_ram_0001e54c` · [C](evidence/m016_fn_1e54c.c) · [L10-L24](evidence/m016_fn_1e54c.asm#L10-L24)

  Чтение полусловного размера и округление вверх на восемь. Рукопожатие через байт `0x5d` порта m016 `0x50000200` до проверки режима.
- `m016:0x1e54c` `FUN_ram_0001e54c` · [C](evidence/m016_fn_1e54c.c) · [L25-L38](evidence/m016_fn_1e54c.asm#L25-L38) · [L39-L51](evidence/m016_fn_1e54c.asm#L39-L51)

  При нуле копируется одна карта и факультативно устанавливается один бит в m016 `0x50004000`. В другой ветви побайтный OR двух карт без отдельной установки.
- `m016:0x109cc` `FUN_ram_000109cc` · [C](evidence/m016_fn_109cc.c) · [L4-L13](evidence/m016_fn_109cc.asm#L4-L13)

  При ненулевом размере копирование по байту от r1 к r0 с STB.DI, в порядке возрастания.

</details>

[К списку операций](#операции)

### edit_bit

**Прямые и проверяемые изменения одной карты** · `inferred`

**Условие** — При checked вызов m016:0x76c4 выполняется всегда. Ноль в r0 сразу ведёт к возврату, иной аргумент может задержать изменение карты.

**Что меняется**

- Установка передаёт пересечение, снятие передаёт признак отсутствия. После возврата безусловно изменяется вновь считанный байт.
- Прямые варианты пропускают предварительный тест и вызов.

```c
void edit_bit(u32 base, u32 bit_index, u32 set, u32 checked) {
  volatile u8 *cell = &mem8[base + (bit_index >> 3)];
  volatile u8 *set_masks = &state.bit_masks;
  volatile u8 *clear_masks = &state.clear_masks;
  u32 bit_in_byte = bit_index & 7;
  if (checked) {
    u8 initial_byte = *cell;
    u8 hit = initial_byte & set_masks[bit_in_byte];
    check_previous_bit(set ? hit : hit == 0, set ? 0x75 : 0x76, 4, base >> 16, (u16) base, bit_index >> 16, (u16) bit_index);
  }
  u8 current_byte = *cell;
  *cell = set ? current_byte | set_masks[bit_in_byte] : current_byte & clear_masks[bit_in_byte];
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `check_previous_bit` (в C `event76`) | При проверяемом изменении получает старое состояние бита или его инверсию, код операции и адрес с индексом по половинам. | [ASM](evidence/m016_fn_944c.asm#L10-L17) · [ASM](evidence/m016_fn_94a4.asm#L10-L19) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `bit_masks` | `0x800220a0` | 8 |
| `clear_masks` | `0x80022148` | 8 |

</details>

**Имена из описания в псевдокоде** — `i` → `bit_index`

<details><summary>Входные данные и состояние</summary>

- **Вход** — base и i из r0 и r1. set и checked выбирают одну из четырёх точек входа.
- **Состояние** — read_memory в m016 подтвердил байты 01 02 04 08 10 20 40 80 по m016:0x800220a0 и fe fd fb f7 ef df bf 7f по m016:0x80022148.

</details>

**Порядок** — В каждой паре сначала читается целевой байт, затем маска. Обновление неатомарно, конкурентное изменение после последнего чтения может потеряться.

**Разрядность** — Адресное сложение unsigned 32, индекс без проверки границ. Полусловные части передаются в 32-битных регистрах. Публикация байтовая.

**Пример**

- Вход — checked = set = 1, i = 11, второй байт равен 8. К моменту возврата m016:0x76c4 внешний писатель заменил байт на 32.
- Результат — В r0 передано 8, после возврата записано 40. При checked = 0 начальный байт 8 остался бы равен 8 без вызова.
- Что различает этот пример — Нормализация маски передала бы 1. Использование старого чтения записало бы 8.

**Кто использует результат** — В m016:0xfa60 проверяемые варианты сопровождают обмен индексами. В m016:0x8004aa94 прямые варианты передают метку между индексами, а путь через m016:0xfd58 в m016:0xf6fc снова проверяет карту.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x93c0` `FUN_ram_000093c0` · [C](evidence/m016_fn_93c0.c) · [L4-L12](evidence/m016_fn_93c0.asm#L4-L12)

  Байт по индексу, делённому на восемь, AND с байтом из m016:0x800220a0 по трём младшим битам. Возврат самой маски пересечения.
- `m016:0x944c` `FUN_ram_0000944c` · [C](evidence/m016_fn_944c.c) · [L8-L17](evidence/m016_fn_944c.asm#L8-L17) · [L18-L24](evidence/m016_fn_944c.asm#L18-L24) · [L25-L31](evidence/m016_fn_944c.asm#L25-L31)

  Результат теста поступает в r0 без нормализации, код `0x75` и четыре полуслова переданы в m016:0x76c4. По возврате новое чтение, OR и запись.
- `m016:0x94a4` `FUN_ram_000094a4` · [C](evidence/m016_fn_94a4.c) · [L8-L19](evidence/m016_fn_94a4.asm#L8-L19) · [L20-L26](evidence/m016_fn_94a4.asm#L20-L26) · [L27-L33](evidence/m016_fn_94a4.asm#L27-L33)

  RSUB.F и MOV.C дают единицу только при нулевом тесте. Код `0x76`, затем повторное чтение, AND и запись.
- `m016:0x93ec` `FUN_ram_000093ec` · [C](evidence/m016_fn_93ec.c) · [L4-L13](evidence/m016_fn_93ec.asm#L4-L13)

  Прямой OR текущего байта с выбранной маской m016:0x800220a0.
- `m016:0x941c` `FUN_ram_0000941c` · [C](evidence/m016_fn_941c.c) · [L4-L13](evidence/m016_fn_941c.asm#L4-L13)

  Прямой AND текущего байта с выбранной маской m016:0x80022148.
- `m016:0x76c4` `FUN_ram_000076c4` · [C](evidence/m016_fn_76c4.c) · [L17-L39](evidence/m016_fn_76c4.asm#L17-L39) · [L50-L73](evidence/m016_fn_76c4.asm#L50-L73) · [L92-L119](evidence/m016_fn_76c4.asm#L92-L119) · [L119-L133](evidence/m016_fn_76c4.asm#L119-L133)

  Нулевой r0 ведёт в эпилог. Иначе ожидание нуля и запись единицы в m016 `0x1000121f`, передача параметров, установка бита по коду в m016 `0x80322d20`, затем ещё вызовы и ожидание нуля после новой записи единицы.
- `m016:0xfa60` `FUN_ram_0000fa60` · [C](evidence/m016_fn_fa60.c) · [L47-L58](evidence/m016_fn_fa60.asm#L47-L58) · [L59-L69](evidence/m016_fn_fa60.asm#L59-L69)

  Когда байт кандидата строго меньше байта текущего индекса, в m016 `0x801b9800` идут очистка и установка, затем обмен индексами с новыми чтениями.
- `m016:0x8004aa94` `FUN_ram_8004aa94` · [C](evidence/m016_fn_8004aa94.c) · [L19-L22](evidence/m016_fn_8004aa94.asm#L19-L22) · [L106-L116](evidence/m016_fn_8004aa94.asm#L106-L116) · [L308-L324](evidence/m016_fn_8004aa94.asm#L308-L324) · [L325-L331](evidence/m016_fn_8004aa94.asm#L325-L331) · [L437-L445](evidence/m016_fn_8004aa94.asm#L437-L445) · [L455-L461](evidence/m016_fn_8004aa94.asm#L455-L461)

  r18 и сохранённый адрес его байта, проверка разрешения. При ненулевом разрешении и нулевом r13 после вызова с индексом ставится старый бит m016 `0x80171000`, затем снимается новый. Копия байта в m016 `0x801ba440` предшествует маркеру `0xfe`. Сохранённый индекс поступает в r0.
- `m016:0xfd58` `FUN_ram_0000fd58` · [C](evidence/m016_fn_fd58.c) · [L15-L24](evidence/m016_fn_fd58.asm#L15-L24) · [L91-L109](evidence/m016_fn_fd58.asm#L91-L109)

  r15 из начального вызова передан в m016:0x8004aa94. При последующем нуле m016 `0x1000097e` возвращённый r0 уходит в m016:0xf6fc с единицами в r1 и r2.
- `m016:0xf6fc` `FUN_ram_0000f6fc` · [C](evidence/m016_fn_f6fc.c) · [L12-L26](evidence/m016_fn_f6fc.asm#L12-L26) · [L27-L34](evidence/m016_fn_f6fc.asm#L27-L34)

  По младшим 15 битам входа проверяется m016 `0x80171000`, маска передаётся с кодом `0x50`, после возвратов установка в m016 `0x801b9400`.

</details>

[К списку операций](#операции)

### move_bit_byte

**Передача бита и байта для нулевого индекса участка** · `inferred`

**Условие** — На пути через m016:0x8004af3c сохранённое разрешение ненулевое и после выбора r13 равен нулю.

**Что меняется**

- Сначала поставить бит старого индекса и снять бит нового. Скопировать прежний байт и пометить старый индекс `0xfe`.

```c
void move_bit_byte(u32 previous_id, volatile u16 *slot, volatile u32 *saved) {
  edit_bit(&state.excluded_ids, previous_id, 1, 0);
  u16 replacement_id = *slot;
  *saved = replacement_id;
  edit_bit(&state.excluded_ids, replacement_id, 0, 0);
  volatile u8 *score = &state.byte_score;
  u8 previous_score = score[previous_id];
  score[*saved] = previous_score;
  score[previous_id] = 0xfe;
}
```

**Внешние вызовы**

| Функция | Что известно из кода | Основание |
|---|---|---|
| `edit_bit` | Сначала выставляет бит прежнего ID, затем снимает бит нового ID в той же карте. Предварительная проверка в обоих вызовах отключена. | [ASM](evidence/m016_fn_8004aa94.asm#L316-L324) |

<details><summary>Имена и адреса состояния</summary>

| Поле `state` | Адрес | Разрядность доступа |
|---|---|---|
| `excluded_ids` | `0x80171000` | адрес |
| `byte_score` | `0x801ba440` | 8 |

</details>

**Имена из описания в псевдокоде** — `old` → `previous_id`

<details><summary>Входные данные и состояние</summary>

- **Вход** — Вход в m016:0x8004af52 после выбора. old из r18, slot уже содержит записанное полуслово, saved соответствует локальному слову.
- **Состояние** — Карта m016 `0x80171000` и байтовая таблица m016 `0x801ba440`.

</details>

**Порядок** — Новый индекс загружается после первой установки. Байт старого индекса загружается после снятия. Отдельные записи видны раздельно.

**Разрядность** — Индекс из слота u16, расширение нулями до u32, запись карты и оценки по байту.

**Пример**

- Вход — На входе участка old = 1, новый индекс 3, первый байт карты 8, оценки 7 и 19.
- Результат — Байт карты проходит через 10 к 2. Оценки по индексам 1 и 3 равны 254 и 7.
- Что различает этот пример — Запись маркера перед чтением прежней оценки передала бы 254.

**Кто использует результат** — Сохранённый индекс возвращается в m016:0xfd58 и при нуле m016 `0x1000097e` проверяется в m016:0xf6fc по младшим 15 битам.

<details><summary>Доказательства по функциям и строкам ASM</summary>

- `m016:0x8004aa94` `FUN_ram_8004aa94` · [C](evidence/m016_fn_8004aa94.c) · [L19-L22](evidence/m016_fn_8004aa94.asm#L19-L22) · [L106-L116](evidence/m016_fn_8004aa94.asm#L106-L116) · [L308-L324](evidence/m016_fn_8004aa94.asm#L308-L324) · [L325-L331](evidence/m016_fn_8004aa94.asm#L325-L331) · [L437-L445](evidence/m016_fn_8004aa94.asm#L437-L445) · [L455-L461](evidence/m016_fn_8004aa94.asm#L455-L461)

  r18 и сохранённый адрес его байта, проверка разрешения. При ненулевом разрешении и нулевом r13 после вызова с индексом ставится старый бит m016 `0x80171000`, затем снимается новый. Копия байта в m016 `0x801ba440` предшествует маркеру `0xfe`. Сохранённый индекс поступает в r0.
- `m016:0x93ec` `FUN_ram_000093ec` · [C](evidence/m016_fn_93ec.c) · [L4-L13](evidence/m016_fn_93ec.asm#L4-L13)

  Прямой OR текущего байта с выбранной маской m016:0x800220a0.
- `m016:0x941c` `FUN_ram_0000941c` · [C](evidence/m016_fn_941c.c) · [L4-L13](evidence/m016_fn_941c.asm#L4-L13)

  Прямой AND текущего байта с выбранной маской m016:0x80022148.
- `m016:0xfd58` `FUN_ram_0000fd58` · [C](evidence/m016_fn_fd58.c) · [L15-L24](evidence/m016_fn_fd58.asm#L15-L24) · [L91-L109](evidence/m016_fn_fd58.asm#L91-L109)

  r15 из начального вызова передан в m016:0x8004aa94. При последующем нуле m016 `0x1000097e` возвращённый r0 уходит в m016:0xf6fc с единицами в r1 и r2.
- `m016:0xf6fc` `FUN_ram_0000f6fc` · [C](evidence/m016_fn_f6fc.c) · [L12-L26](evidence/m016_fn_f6fc.asm#L12-L26) · [L27-L34](evidence/m016_fn_f6fc.asm#L27-L34)

  По младшим 15 битам входа проверяется m016 `0x80171000`, маска передаётся с кодом `0x50`, после возвратов установка в m016 `0x801b9400`.
- `m016:0x93c0` `FUN_ram_000093c0` · [C](evidence/m016_fn_93c0.c) · [L4-L12](evidence/m016_fn_93c0.asm#L4-L12)

  Байт по индексу, делённому на восемь, AND с байтом из m016:0x800220a0 по трём младшим битам. Возврат самой маски пересечения.
- `m016:0x944c` `FUN_ram_0000944c` · [C](evidence/m016_fn_944c.c) · [L8-L17](evidence/m016_fn_944c.asm#L8-L17) · [L18-L24](evidence/m016_fn_944c.asm#L18-L24) · [L25-L31](evidence/m016_fn_944c.asm#L25-L31)

  Результат теста поступает в r0 без нормализации, код `0x75` и четыре полуслова переданы в m016:0x76c4. По возврате новое чтение, OR и запись.
- `m016:0x76c4` `FUN_ram_000076c4` · [C](evidence/m016_fn_76c4.c) · [L17-L39](evidence/m016_fn_76c4.asm#L17-L39) · [L50-L73](evidence/m016_fn_76c4.asm#L50-L73) · [L92-L119](evidence/m016_fn_76c4.asm#L92-L119) · [L119-L133](evidence/m016_fn_76c4.asm#L119-L133)

  Нулевой r0 ведёт в эпилог. Иначе ожидание нуля и запись единицы в m016 `0x1000121f`, передача параметров, установка бита по коду в m016 `0x80322d20`, затем ещё вызовы и ожидание нуля после новой записи единицы.

</details>

[К списку операций](#операции)
