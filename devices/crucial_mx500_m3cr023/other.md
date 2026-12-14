**Статус:** inferred — В предоставленных байтах m016 исследованы ARCompact LE32, предполагаемый низкий алиас первых 128 КиБ, m016:0x10a90, m016:0x1e54c, m016:0x1e634, m016:0x93c0–m016:0x9502 и отдельные ветви вызывающих функций. Проверены локальные программные операции и их публикация в память и порты при данной адресации.

[Локальные механизмы](mechanisms.json) — `issue_parts`, `prepare_mask`, `query_port`, `query_index_path`, `query_byte_path`, `edit_bit`, `move_bit_byte`.

## Две последовательные команды через общий адрес (`paired_port_calls`)

**Категория:** hardware_offload | **Статус:** inferred

**Почему нестандартно:** Адрес из второго слова первой команды переходит в первое слово следующей. Обе команды запрашивают ожидание.

### Суть

- Бит 3 одного байта разрешает пару вызовов, его три младших бита задают сдвиг для начального адреса.
- Обе выдачи передают длину literal(0x40). Режим 4 получает второй адрес m016 literal(0x10002a22).

### Логика

ASM объявлений: [m016_fn_6808.asm#L17-L30](evidence/m016_fn_6808.asm#L17-L30)

```c
#include <stdint.h>
// Два запуска с ожиданием через issue_parts, aux задаёт среду | m016_fn_6808.asm#L17-L30
void issue_parts(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, volatile uint32_t *);
void paired_port_calls(volatile uint32_t *aux) {
    uint8_t config = *(volatile uint8_t *)0x1000000c;
    if (!(config & 8)) return;
    uint32_t a = 0x80000000u + (1u << (24 + (config & 7)));
    issue_parts(2, a, 0x40000000, 0x40, 0, 1, aux);
    issue_parts(4, 0x40000000, 0x10002a22, 0x40, 0, 1, aux);
}
```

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

- В m016:0x1e178 младший байт literal(0xff) пропускает публикацию, код 9 зависит от карты по новому индексу.
- В m016:0x80053e68 индекс literal(0xffff) при сброшенном бите 5 допускает один повтор. Финальное чтение слова выполняется и с этим индексом.

### Логика

ASM объявлений: [m016_fn_1e178.asm#L189-L191](evidence/m016_fn_1e178.asm#L189-L191), [m016_fn_1e178.asm#L192-L202](evidence/m016_fn_1e178.asm#L192-L202), [m016_fn_1e178.asm#L205-L214](evidence/m016_fn_1e178.asm#L205-L214), [m016_fn_80053e68.asm#L177-L179](evidence/m016_fn_80053e68.asm#L177-L179), [m016_fn_80053e68.asm#L181-L191](evidence/m016_fn_80053e68.asm#L181-L191), [m016_fn_80053e68.asm#L212-L223](evidence/m016_fn_80053e68.asm#L212-L223)

```c
#include <stdint.h>
// Подготовить обе карты | m016_fn_1e178.asm#L189-L191
void prepare_mask(uint32_t);
// Получить первое поле ответа | m016_fn_1e178.asm#L192-L202
uint16_t query_port(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, volatile uint32_t *);
// Передать проверку значения из r13 | m016_fn_1e178.asm#L205-L214
void event76(uint32_t trigger, uint32_t code, uint32_t count, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
// Вход с r19 = 255, выход в точке сравнения r19
uint8_t query_byte_path(volatile uint32_t *aux) {
    prepare_mask(1);
    *(volatile uint32_t *)0x10000ca4 = 0x801ba440;
    uint8_t v = query_port(0, 0, 0xfe, 0, 1, 1, 0, aux);
    if (v == 0xff) return 0xff;
    event76(0, 0x5c, 0, 0, 0, 0, 0);
    volatile uint8_t *saved = (volatile uint8_t *)0x100008be;
    *saved = v;
    uint16_t i = *(volatile uint16_t *)0x50000268;
    *(volatile uint16_t *)0x1000095c = i;
    uint8_t b = ((volatile uint8_t *)0x80171000)[i >> 3];
    uint8_t mask = ((volatile uint8_t *)0x800220a0)[i & 7];
    *(volatile uint8_t *)0x10000cbc = (b & mask) && *saved == 0xfe ? 9 : 4;
    return v;
}
// Обновить окно маски | m016_fn_80053e68.asm#L177-L179
void prepare_mask(uint32_t);
// Запустить запрос и вернуть поле по r4 | m016_fn_80053e68.asm#L181-L191
uint16_t query_port(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, volatile uint32_t *);
// Передать индекс и две половины слова | m016_fn_80053e68.asm#L212-L223
void pass7944(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
uint16_t query_index_path(volatile uint32_t *aux) {
    volatile uint8_t *flags = (volatile uint8_t *)0x10000862;
    prepare_mask(0);
    *(volatile uint32_t *)0x10000ca4 = 0x801cc440;
    uint16_t i = query_port(0, 8, 0xffffffe, 0, 0, 1, 0, aux);
    if (i == 0xffff) {
        uint8_t f = *flags;
        if (!(f & 0x20)) {
            *flags = f | 0x20;
            i = query_port(0, 8, 0xffffffe, 0, 0, 1, 0, aux);
            *flags &= 0xdf;
        }
    }
    if (i != 0xffff) *(volatile uint8_t *)0x802f6aae = 0;
    uint32_t w = ((volatile uint32_t *)0x801cc440)[i];
    pass7944(0x22, 4, 3, i, w >> 16, (uint16_t)w, 0, 0);
    return i;
}
```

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
- Байт старого индекса переносится до его замены на literal(0xfe). На пути через m016:0xfd58 потребитель снова проверяет бит.

### Логика

ASM объявлений: [m016_fn_8004aa94.asm#L316-L324](evidence/m016_fn_8004aa94.asm#L316-L324)

```c
#include <stdint.h>
// Прямая пара с установкой по старому и снятием по новому индексу | m016_fn_8004aa94.asm#L316-L324
void edit_bit(uint32_t, uint32_t, uint32_t, uint32_t);
// Участок после записи результата выбора в слот
void move_bit_byte(uint32_t old, volatile uint16_t *slot, volatile uint32_t *saved) {
    edit_bit(0x80171000, old, 1, 0);
    uint16_t next = *slot;
    *saved = next;
    edit_bit(0x80171000, next, 0, 0);
    volatile uint8_t *score = (volatile uint8_t *)0x801ba440;
    uint8_t prior = score[old];
    score[*saved] = prior;
    score[old] = 0xfe;
}
```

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
