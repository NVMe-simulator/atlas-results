**Статус:** inferred — Модуль m016 в предоставленной карте адресов ARCompact LE32. Проверены пути от MMIO в m016:0x185e0 через буфер к основной таблице, обновление в m016:0x19bd0 и m016:0x80045128, перенос, инвалидирование, список групп и выдача записей восстановления. Локальные операции подтверждены ASM. Назначение совокупности как FTL выведено из связи ключа запроса, обратного массива, ссылок и адресов передачи. Результат зависит от предоставленных байтов и гипотезы карты с низким алиасом. C использует адреса контроллера как модель памяти с раздельными чтениями и записями LE. Срезы внутри обработчиков предполагают достижение указанной точки и допустимые индексы. Вызовы с внешним эффектом требуют реализации окружения. Выражения M8, M16 и M32 обозначают отдельные обращения к памяти контроллера нужной ширины. Для инструкций .di адаптер симулятора должен поддерживать некэшируемые обращения. Примеры независимы, при отсутствии особого указания остальные массивы не пересекаются и не меняются конкурентно. Для диапазонов раздельно описаны выделение краевых фрагментов, снятие одной ссылки и замена уже выбранного отрезка в m016:0x1e794. Длина этого отрезка является входом модели замены.

[Локальные механизмы](../mechanisms.json) — `mapping_geometry`, `request_key`, `resolve_key`, `link_buffer`, `publish_position`, `drain_buffer`, `filter_reverse`, `relocate_entries`, `invalidate_range`, `drop_reference`, `replace_segment`, `mark_group`, `stage_group`, `issue_group_tags`, `restore_group`, `prepare_bank`, `requeue_bank`, `rotate_bank_index`. C-фрагмент раздела — `publish_position`.

## Суть

- На исследованном пути начало из регистра делится на группы по восемь исходных единиц. Ключ индексирует 32-битное слово через базу из m016 literal(0x10001088). Декодер выделяет прямой адрес и три класса специальных слов.
- Буфер добавляет версии к цепочке. Верхняя часть вторичного слова ведёт к предыдущей версии. Снятие последней версии восстанавливает прямой адрес, а перенос бита 31 зависит от пути и маски буфера.
- Публикация позиции пишет обратный ключ и увеличивает ссылки нового индекса до снятия старых. Переход старого счётчика в ноль при снятом бите ведёт к передаче индекса и единицы в m016:0x18128.
- При переносе по обратным ключам бит 31 пропускает ключ. Бит 30 слова карты выбирает между заменой главного и вторичного слова с разным порядком изменения счётчиков.
- Обработка диапазона отделяет края и временно раскрывает цепочки. Снятие ссылки показано для одного ключа. При замене уже выбранного отрезка режим определяет шаблон и порог перехода к аппаратной операции.
- Для групп по 512 либо 2048 слов повторы отсекаются по последнему номеру и битовой карте. При достижении оставшейся ёмкости после m016:0x1d808 проверяется бит 6 флага остановки. Установленный бит прерывает обход до смены индекса и дополнения списка. При продолжении элементы снимаются с конца, каталог обновляется до команды.
- Восстановление группы допускает совпадение с сохранённой позицией или первую запись в пустом элементе в зависимости от режима. Прослежена передача адресов и размера аппаратуре.

## Логика

ASM объявлений: [m016_fn_80045128.asm#L245-L252](../evidence/m016_fn_80045128.asm#L245-L252), [m016_fn_80045128.asm#L313-L315](../evidence/m016_fn_80045128.asm#L313-L315)

```c
#include <stdint.h>
#define M8(a) (*(volatile uint8_t *)(uintptr_t)(uint32_t)(a))
#define M16(a) (*(volatile uint16_t *)(uintptr_t)(uint32_t)(a))
#define M32(a) (*(volatile uint32_t *)(uintptr_t)(uint32_t)(a))
// Передать индекс и единицу в m016:0x18128 | m016_fn_80045128.asm#L245-L252
void queue_index(uint32_t id, uint32_t set_bit);
// Передать номер группы в m016:0x99f4 | m016_fn_80045128.asm#L313-L315
void mark_group(uint32_t group);
static uint16_t next_slot(uint16_t i) {
    return (int32_t)i >= (int32_t)M16(0x1000105c) - 1 ? 0 : (uint16_t)(i + 1u);
}
static uint32_t marked(uint32_t base, uint32_t id) {
    uint8_t x = M8(base + (id >> 3));
    return x & M8(0x800220a0u + (id & 7u));
}

static uint32_t primary_addr(uint32_t key) {
    return M32(0x10001088) + 4u*key;
}
static uint32_t secondary_addr(uint32_t i) {
    return 0x8020af1cu + 4u*i;
}
static uint32_t packed(uint32_t keep) {
    uint32_t id = M16(0x10000954);
    uint32_t pos = M32(0x100008f4);
    return (id << M8(0x10001085)) | keep | pos;
}
static void release_old(uint16_t old) {
    uint32_t a = 0x801cc440u + 4u*old;
    uint32_t n = M32(a)-1u;
    M32(a) = n;
    if (old < M16(0x10000038)) M32(0x10000818)--;
    if (!n && !marked(0x801b9800u, old)) queue_index(old,1);
}
void publish_position(uint32_t cursor, uint8_t row, uint8_t col,
                      uint8_t span, uint8_t skip) {
    uint32_t key = UINT32_MAX;
    if (!skip) key = M32(0x801fef1cu + 4u*M16(cursor));
    uint32_t empty = 1;
    if (key != UINT32_MAX)
        empty = (M32(primary_addr(key)) & 0x7fffffffu) == 0x7fffffffu;
    uint32_t pos, rec;
    if (key == UINT32_MAX) {
        pos = M32(0x100008f4);
        rec = M32(0x1000407c);
    } else {
        rec = M32(0x1000407c);
        span = M8(0x100008ee);
        pos = M32(0x100008f4);
    }
    uint32_t dst = rec + 4u*(span*row + col);
    if (empty) {
        M32(dst) = UINT32_MAX;
    } else {
        M32(dst) = key;
        uint32_t lane = M8(0x10000cfa);
        uint32_t rev = M32(0x10001040u + 4u*lane);
        M32(rev + 4u*pos) = key;
        uint32_t id = M16(0x10000954);
        M32(0x801cc440u + 4u*id)++;
        if (id < M16(0x10000038)) M32(0x10000818)++;
        if ((M32(primary_addr(key)) & 0x60000000u) != 0x40000000u) {
            uint32_t w = M32(primary_addr(key));
            uint16_t old = (w & 0x3fffffffu) >> M8(0x10001085);
            uint32_t keep = M32(primary_addr(key)) & 0x80000000u;
            release_old(old);
            uint32_t v = packed(keep);
            M32(primary_addr(key)) = v;
        } else {
            uint32_t head = (M32(primary_addr(key)) & 0x3fff0000u) >> 16;
            uint32_t tail = M16(primary_addr(key));
            uint32_t selected;
            if ((M32(secondary_addr(tail)) & 0x7fffffffu) == 0x7fffffffu) {
                M32(0x100007a8)++;
                selected = M16(cursor);
            } else {
                uint32_t w = M32(secondary_addr(tail));
                release_old((uint16_t)(w >> M8(0x10001085)));
                selected = M16(cursor);
                if (tail != selected) {
                    M32(secondary_addr(tail)) = packed(0);
                    selected = M16(cursor);
                }
            }
            if (tail == selected) {
                if (head == tail) {
                    uint32_t v = packed(0);
                    M32(primary_addr(key)) = v;
                } else {
                    while ((M32(secondary_addr(head)) >> 16) != tail)
                        head = M32(secondary_addr(head)) >> 16;
                    uint32_t a = primary_addr(key);
                    M32(a) = (M32(a) & 0xffff0000u) | head;
                    M32(secondary_addr(head)) = packed(0);
                }
            }
        }
        mark_group(key >> M8(0x10000e06));
        pos = M32(0x100008f4);
    }
    M32(0x100008f4) = pos+1u;
    if (!skip) M16(cursor) = next_slot(M16(cursor));
}
```

## Пруфы

| Что | Адрес + функция | Пруф |
|---|---|---|
| Сравнение обеих компонент с обратными данными и передача адреса курсора в r2 при последующем вызове. | `m016:0x800457a4` `FUN_ram_800457a4` | [m016_fn_800457a4.c](../evidence/m016_fn_800457a4.c), [m016_fn_800457a4.asm#L55-L60](../evidence/m016_fn_800457a4.asm#L55-L60), [m016_fn_800457a4.asm#L122-L126](../evidence/m016_fn_800457a4.asm#L122-L126), [m016_fn_800457a4.asm#L139-L176](../evidence/m016_fn_800457a4.asm#L139-L176), [m016_fn_800457a4.asm#L591-L628](../evidence/m016_fn_800457a4.asm#L591-L628) |
| По байту селектора загружаются u16 индекса и u32 строки, публикация в общие поля. | `m016:0x1c0e8` `FUN_ram_0001c0e8` | [m016_fn_1c0e8.c](../evidence/m016_fn_1c0e8.c), [m016_fn_1c0e8.asm#L9-L16](../evidence/m016_fn_1c0e8.asm#L9-L16) |
| Курсор из r2, запись размером 88, начальная позиция, условие пропуска, фильтр и обратные ключи. | `m016:0x80045128` `FUN_ram_80045128` | [m016_fn_80045128.c](../evidence/m016_fn_80045128.c), [m016_fn_80045128.asm#L19-L21](../evidence/m016_fn_80045128.asm#L19-L21), [m016_fn_80045128.asm#L102-L116](../evidence/m016_fn_80045128.asm#L102-L116), [m016_fn_80045128.asm#L130-L156](../evidence/m016_fn_80045128.asm#L130-L156), [m016_fn_80045128.asm#L157-L183](../evidence/m016_fn_80045128.asm#L157-L183), [m016_fn_80045128.asm#L184-L207](../evidence/m016_fn_80045128.asm#L184-L207) |
| Инкремент, классификация, вычитание, очередь, повторные чтения курсора и переход по звеньям. | `m016:0x80045128` `FUN_ram_80045128` | [m016_fn_80045128.c](../evidence/m016_fn_80045128.c), [m016_fn_80045128.asm#L208-L231](../evidence/m016_fn_80045128.asm#L208-L231), [m016_fn_80045128.asm#L232-L259](../evidence/m016_fn_80045128.asm#L232-L259), [m016_fn_80045128.asm#L260-L281](../evidence/m016_fn_80045128.asm#L260-L281) |
| Прямая ветвь, условный вызов очереди, публикация, отметка группы, шаг позиции, слота и счётчика ряда. | `m016:0x80045128` `FUN_ram_80045128` | [m016_fn_80045128.c](../evidence/m016_fn_80045128.c), [m016_fn_80045128.asm#L282-L312](../evidence/m016_fn_80045128.asm#L282-L312), [m016_fn_80045128.asm#L313-L343](../evidence/m016_fn_80045128.asm#L313-L343) |
| Сравниваются все младшие 31 бита. | `m016:0x5c20` `FUN_ram_00005c20` | [m016_fn_5c20.c](../evidence/m016_fn_5c20.c), [m016_fn_5c20.asm#L4-L14](../evidence/m016_fn_5c20.asm#L4-L14) |
| Проверка точного класса 10. | `m016:0x5bc4` `FUN_ram_00005bc4` | [m016_fn_5bc4.c](../evidence/m016_fn_5bc4.c), [m016_fn_5bc4.asm#L5-L14](../evidence/m016_fn_5bc4.asm#L5-L14) |
| Прямой индекс с маской до сдвига. | `m016:0x5cdc` `FUN_ram_00005cdc` | [m016_fn_5cdc.c](../evidence/m016_fn_5cdc.c), [m016_fn_5cdc.asm#L5-L14](../evidence/m016_fn_5cdc.asm#L5-L14) |
| Публикация одного слова P через два OR. | `m016:0x5ca4` `FUN_ram_00005ca4` | [m016_fn_5ca4.c](../evidence/m016_fn_5ca4.c), [m016_fn_5ca4.asm#L4-L13](../evidence/m016_fn_5ca4.asm#L4-L13) |
| Верхний индекс P. | `m016:0x5d40` `FUN_ram_00005d40` | [m016_fn_5d40.c](../evidence/m016_fn_5d40.c), [m016_fn_5d40.asm#L5-L12](../evidence/m016_fn_5d40.asm#L5-L12) |
| Нижний индекс P загрузкой ldw_s. | `m016:0x5d6c` `FUN_ram_00005d6c` | [m016_fn_5d6c.c](../evidence/m016_fn_5d6c.c), [m016_fn_5d6c.asm#L5-L10](../evidence/m016_fn_5d6c.asm#L5-L10) |
| Проверка пустоты S. | `m016:0x5db8` `FUN_ram_00005db8` | [m016_fn_5db8.c](../evidence/m016_fn_5db8.c), [m016_fn_5db8.asm#L5-L14](../evidence/m016_fn_5db8.asm#L5-L14) |
| Повторная загрузка S, сдвиг и extw. | `m016:0x5e14` `FUN_ram_00005e14` | [m016_fn_5e14.c](../evidence/m016_fn_5e14.c), [m016_fn_5e14.asm#L5-L13](../evidence/m016_fn_5e14.asm#L5-L13) |
| Связь в верхних 16 битах S. | `m016:0x5e74` `FUN_ram_00005e74` | [m016_fn_5e74.c](../evidence/m016_fn_5e74.c), [m016_fn_5e74.asm#L5-L11](../evidence/m016_fn_5e74.asm#L5-L11) |
| Изменение младшего индекса одной записью u32. | `m016:0x5d8c` `FUN_ram_00005d8c` | [m016_fn_5d8c.c](../evidence/m016_fn_5d8c.c), [m016_fn_5d8c.asm#L4-L12](../evidence/m016_fn_5d8c.asm#L4-L12) |
| Публикация S без флага. | `m016:0x5de4` `FUN_ram_00005de4` | [m016_fn_5de4.c](../evidence/m016_fn_5de4.c), [m016_fn_5de4.asm#L4-L12](../evidence/m016_fn_5de4.asm#L4-L12) |
| Проверка бита по индексу. Прочитанные через read_memory восемь байтов m016:0x800220a0 дают единицу, сдвинутую на младшие три бита индекса. | `m016:0x93c0` `FUN_ram_000093c0` | [m016_fn_93c0.c](../evidence/m016_fn_93c0.c), [m016_fn_93c0.asm#L4-L12](../evidence/m016_fn_93c0.asm#L4-L12) |
| Индекс используется для установки бита и записи в одну из двух очередей. | `m016:0x18128` `FUN_ram_00018128` | [m016_fn_18128.c](../evidence/m016_fn_18128.c), [m016_fn_18128.asm#L14-L38](../evidence/m016_fn_18128.asm#L14-L38), [m016_fn_18128.asm#L55-L79](../evidence/m016_fn_18128.asm#L55-L79) |
| Сравнение с размером минус один, по signed GE сброс, иначе инкремент с extw. | `m016:0x9d0c` `FUN_ram_00009d0c` | [m016_fn_9d0c.c](../evidence/m016_fn_9d0c.c), [m016_fn_9d0c.asm#L4-L14](../evidence/m016_fn_9d0c.asm#L4-L14) |
| EXT07 с r0 и r1, возвращается AUX literal(0xb3). При результате не меньше r1 переход на саму проверку без повторного LR. | `m016:0x62dc` `FUN_ram_000062dc` | [m016_fn_62dc.c](../evidence/m016_fn_62dc.c), [m016_fn_62dc.asm#L4-L10](../evidence/m016_fn_62dc.asm#L4-L10) |
| Аргумент группы проходит фильтр последнего значения и битового массива перед записью в список. | `m016:0x99f4` `FUN_ram_000099f4` | [m016_fn_99f4.c](../evidence/m016_fn_99f4.c), [m016_fn_99f4.asm#L8-L21](../evidence/m016_fn_99f4.asm#L8-L21), [m016_fn_99f4.asm#L33-L59](../evidence/m016_fn_99f4.asm#L33-L59) |
| Снятие элемента из того же списка групп. | `m016:0x1cd50` `FUN_ram_0001cd50` | [m016_fn_1cd50.c](../evidence/m016_fn_1cd50.c), [m016_fn_1cd50.asm#L48-L72](../evidence/m016_fn_1cd50.asm#L48-L72) |
