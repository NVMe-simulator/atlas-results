**Статус:** inferred — Предоставленные байты m016 M3CR023, ARCompact LE32. Проверены приоритет в m016:0x19a0c и пути m016:0xfd58 → m016:0x80070194 → m016:0x8006fc60, m016:0xae30, m016:0x18128, m016:0xfa60, m016:0x1e178 и m016:0x80057864 до развилок m016:0x80057afc, передача в m016:0x80055254 и замена в m016:0x1d050. Интерпретация как регулирование износа выведена из связи команд, повторов, приведённых к общей базе байтов и выбора ID. Локальные действия проверены по ASM. Низкие адреса зависят от предполагаемого алиаса первых 128 КиБ. Внешних данных об исполнении нет. C моделирует отдельные участки на карте LE32, B, H, W означают отдельные обращения 8, 16 и 32 бит. Входы аппаратуры и эффекты внешних вызовов задаются окружением.

[Локальные механизмы](../mechanisms.json) — `erase_tail`, `retry_id`, `wear_limits`, `wear_enqueue`, `defer_id`, `wear_device`, `wear_class`, `rebase_wear`, `pool_peak`, `wear_route`, `replace_slot`, `inherit_wear`, `sample_attempt`, `wear_priority`. C-фрагмент раздела — `wear_route`.

## Суть

- Общий хвост обработки пары команд literal(0x60) и literal(0xd0) учитывает попытку с нижней границы включительно. Удерживается ровно literal(0xfe). Бит результата читается после прибавки, повтор может увеличить счёт снова.
- Порог постановки и порог задержки выдачи раздельны. На равенстве с первым ID идёт в начало кольца, при превышении второго возможен обмен с менее изношенным ID и повтор выдачи.
- Первый непустой из двух списков даёт назначение с конца. Программные сравнения и ответ аппаратуры определяют класс источника. Заключительный проход по маскам уменьшает сдвиг, оставляя выбранный ID неизменным.
- Сдвиг прибавляется к одному из двух базовых слов и вычитается у неотмеченных ID с ограничением снизу. Возвращённый максимум приоритетной очереди сохраняется отдельно от значения, сравниваемого с порогом.
- После пересчёта достижение порога для классов 4 и 5 открывает путь в GC с режимом 8. Класс 1 при совпадении ID допускает прямую замену в слоте с переносом старого ID в другой список.
- На отдельной ветви обработки замены нулевого элемента счётчик переходит новому ID, а старому выставляется маркер literal(0xfe) и бит исключения.

## Логика

ASM объявлений: [m016_fn_80057afc.asm#L62-L63](../evidence/m016_fn_80057afc.asm#L62-L63), [m016_fn_80057afc.asm#L64-L66](../evidence/m016_fn_80057afc.asm#L64-L66), [m016_fn_80057afc.asm#L67-L70](../evidence/m016_fn_80057afc.asm#L67-L70), [m016_fn_80057afc.asm#L83-L86](../evidence/m016_fn_80057afc.asm#L83-L86), [m016_fn_80057afc.asm#L97-L98](../evidence/m016_fn_80057afc.asm#L97-L98), [m016_fn_80057afc.asm#L99-L111](../evidence/m016_fn_80057afc.asm#L99-L111), [m016_fn_80057afc.asm#L118-L119](../evidence/m016_fn_80057afc.asm#L118-L119), [m016_fn_80057afc.asm#L155-L157](../evidence/m016_fn_80057afc.asm#L155-L157), [m016_fn_80057afc.asm#L172-L174](../evidence/m016_fn_80057afc.asm#L172-L174), [m016_fn_80057afc.asm#L175-L176](../evidence/m016_fn_80057afc.asm#L175-L176), [m016_fn_80057afc.asm#L177-L180](../evidence/m016_fn_80057afc.asm#L177-L180), [m016_fn_80057afc.asm#L183-L186](../evidence/m016_fn_80057afc.asm#L183-L186), [m016_fn_80057afc.asm#L199-L203](../evidence/m016_fn_80057afc.asm#L199-L203), [m016_fn_80057afc.asm#L248-L256](../evidence/m016_fn_80057afc.asm#L248-L256)

```c
#include <stdint.h>
#define B(a) (*(volatile uint8_t *)(uintptr_t)(a))
#define H(a) (*(volatile uint16_t *)(uintptr_t)(a))
#define W(a) (*(volatile uint32_t *)(uintptr_t)(a))
#define E(i) B(0x801ba440u+(uint32_t)(i))
#define C B(0x10000cbc)
#define DST H(0x1000095e)
#define SRC H(0x1000095c)
#define MODE B(0x10000862)
// Вычисление сдвига и запись источника и класса | m016_fn_80057afc.asm#L62-L63
extern uint8_t wear_class(void);
// Снятие бита ID | m016_fn_80057afc.asm#L64-L66
extern void unmark_dst(uint32_t,uint32_t);
// Пересчёт и максимум. В r23 сохраняется ответ | m016_fn_80057afc.asm#L67-L70
extern uint8_t f57864(uint32_t);
// Передача ID в m016:0xf6fc | m016_fn_80057afc.asm#L83-L86
extern void recycle(uint32_t,uint32_t,uint32_t);
// Условная очистка очереди | m016_fn_80057afc.asm#L97-L98
extern void f542e8(void);
// Проверки через m016:0x76c4 | m016_fn_80057afc.asm#L99-L111
extern void verify_route(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
// Передан номер режима | m016_fn_80057afc.asm#L118-L119
extern void f55254(uint32_t);
// Обработчик с парой аргументов | m016_fn_80057afc.asm#L155-L157
extern void f1df90(uint32_t,uint32_t);
// Передана пара нулей | m016_fn_80057afc.asm#L172-L174
extern void f1c7a8(uint32_t,uint32_t);
// Передан ноль | m016_fn_80057afc.asm#L175-L176
extern void f1c17c(uint32_t);
// Передача прежнего ID | m016_fn_80057afc.asm#L177-L180
extern uint8_t retry_id(uint32_t,uint32_t,uint32_t);
// Вызов перед новой записью ID | m016_fn_80057afc.asm#L183-L186
extern void f55f54(void);
// Передача номера, младшего байта индекса и единицы | m016_fn_80057afc.asm#L199-L203
extern void f56a44(uint32_t,uint32_t,uint32_t);
// Передача статистики | m016_fn_80057afc.asm#L248-L256
extern void f7944_route(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
void wear_route(void) {
    if(B(0x10000d11)!=255) return;
    B(0x100009a6)=0;
    uint8_t n=B(0x10000d91), t;
    if(n) {
        B(0x10000d91)=--n;
        DST=H(0x10000d94+2*n);
        MODE&=0xdf;
        t=B(0x100008b6);
    } else {
        n=B(0x10000da4);
        /* Предусловие этой ветви n > 0 */
        MODE|=32;
        B(0x10000da4)=--n;
        DST=H(0x10000da8+2*n);
        t=B(0x100008b7);
    }
    uint8_t delta=wear_class();
    unmark_dst(0x801b9800u,DST);
    if(delta) {
        (void)f57864(delta);
        uint8_t s=B(0x100008be);
        if(s) B(0x100008be)=(uint8_t)(s-delta);
    }
    uint16_t k=DST;
    uint8_t x=E(k), c;
    uint32_t total;
    if((int)t-1>=x || (c=C)==9) {
        recycle(k,0,1);
        c=C;
        total=W(0x10000c24);
        if(c!=9) {
            c=10;
            C=c;
        }
    } else {
        if(c==4 || c==5) {
            if(c==5) f542e8();
            verify_route(W(0x801cc440u+4u*SRC)==UINT32_MAX,0x68,0,0,0,0,0);
            if(MODE&32) recycle(DST,0,1);
            f55254(8);
        } else if(c==1) {
            uint8_t i=0,last=B(0x10000de0);
            while(i<=last) {
                uint16_t a=H(0x10000690+2*i);
                if(a==SRC) break;
                ++i;
            }
            verify_route(i==last+1,0x69,0,0,0,0,0);
            H(0x100006d4+2*i)=H(0x10000964);
            if(i!=B(0x10000de0)) B(0x10001c14+i)=1;
            f1df90(11,0);
        } else if(c==6) {
            f1df90(13,0);
            recycle(DST,0,1);
        } else if(c==2) {
            uint16_t old=H(0x10000ce0);
            H(0x10000ce0)=k;
            H(0x10000ce8)=0;
            f1c7a8(0,0);
            f1c17c(0);
            (void)retry_id(old,4,0xd0);
        } else if(c==0) {
            (void)H(0x1000079e);
            f55f54();
            H(0x1000079e)=DST;
            for(unsigned i=0;i<2;++i) {
                uint32_t val=W(0x10000e0c+4*i);
                if(val && val!=W(0x10000e48+4*i)) {
                    unsigned sh=12+(B(0x10000e58)==1);
                    f56a44(i,(uint8_t)((val-1)>>sh),1);
                }
            }
        } else {
            verify_route(1,0x6a,0,0,0,0,0);
            recycle(DST,0,1);
        }
        total=W(0x10000c24)+1u;
        W(0x10000c24)=total;
        c=C;
    }
    H(0x80322d08u+2*c)++;
    C=255;
    B(0x100009a6)=1;
    f7944_route(0x22,0x17,4,255,H(0x80322d08u+2*255),total>>16,(uint16_t)total,0);
    MODE&=0xdf;
    B(0x1000007f)&=0xfd;
}
```

## Пруфы

| Что | Адрес + функция | Пруф |
|---|---|---|
| Проверка допуска, порядок извлечения из двух списков, сдвиг, байтовая поправка, сравнение порога и обработчики классов. После возврата через m016:0xf6fc на m016:0x80057c3e класс загружается в r2. При значении 9 переход сразу на m016:0x80057e52. Иначе mov_s на m016:0x80057c4e присваивает r2 значение literal(0xa), которое сохраняется в классе. Переход на m016:0x80057e52 обходит повторную загрузку r2. add1 выбирает полуслово по базе m016 literal(0x80322d08) плюс удвоенный r2. После инкремента класс сбрасывается. | `m016:0x80057afc` `FUN_ram_80057afc` | [m016_fn_80057afc.c](../evidence/m016_fn_80057afc.c), [m016_fn_80057afc.asm#L15-L19](../evidence/m016_fn_80057afc.asm#L15-L19), [m016_fn_80057afc.asm#L26-L62](../evidence/m016_fn_80057afc.asm#L26-L62), [m016_fn_80057afc.asm#L63-L93](../evidence/m016_fn_80057afc.asm#L63-L93), [m016_fn_80057afc.asm#L94-L122](../evidence/m016_fn_80057afc.asm#L94-L122), [m016_fn_80057afc.asm#L123-L158](../evidence/m016_fn_80057afc.asm#L123-L158), [m016_fn_80057afc.asm#L159-L182](../evidence/m016_fn_80057afc.asm#L159-L182), [m016_fn_80057afc.asm#L183-L221](../evidence/m016_fn_80057afc.asm#L183-L221), [m016_fn_80057afc.asm#L222-L263](../evidence/m016_fn_80057afc.asm#L222-L263) |
| Допуск только при literal(0xff). | `m016:0x80054254` `FUN_ram_80054254` | [m016_fn_80054254.c](../evidence/m016_fn_80054254.c), [m016_fn_80054254.asm#L2-L6](../evidence/m016_fn_80054254.asm#L2-L6) |
| После проверки и вызова m016:0x76c4 повторно читает байт и применяет AND с инверсной маской из m016:0x80022148. | `m016:0x94a4` `FUN_ram_000094a4` | [m016_fn_94a4.c](../evidence/m016_fn_94a4.c), [m016_fn_94a4.asm#L8-L26](../evidence/m016_fn_94a4.asm#L8-L26) |
| Проверка байта с индексом ID >> 3 по младшим трём битам ID. Прочитанные байты m016:0x800220a0 по порядку равны степеням двух от 1 до 128. | `m016:0x93c0` `FUN_ram_000093c0` | [m016_fn_93c0.c](../evidence/m016_fn_93c0.c), [m016_fn_93c0.asm#L4-L9](../evidence/m016_fn_93c0.asm#L4-L9) |
| Связь полей с результатом выбора. | `m016:0x1e178` `FUN_ram_0001e178` | [m016_fn_1e178.c](../evidence/m016_fn_1e178.c), [m016_fn_1e178.asm#L18-L28](../evidence/m016_fn_1e178.asm#L18-L28), [m016_fn_1e178.asm#L215-L232](../evidence/m016_fn_1e178.asm#L215-L232) |
| Пересчёт использует переданный сдвиг и возвращает максимум. | `m016:0x80057864` `FUN_ram_80057864` | [m016_fn_80057864.c](../evidence/m016_fn_80057864.c), [m016_fn_80057864.asm#L19-L34](../evidence/m016_fn_80057864.asm#L19-L34), [m016_fn_80057864.asm#L45-L73](../evidence/m016_fn_80057864.asm#L45-L73), [m016_fn_80057864.asm#L146-L156](../evidence/m016_fn_80057864.asm#L146-L156) |
| Снятие битов для элементов очереди с уменьшением длины и вызовом m016:0x119e8. | `m016:0x800542e8` `FUN_ram_800542e8` | [m016_fn_800542e8.c](../evidence/m016_fn_800542e8.c), [m016_fn_800542e8.asm#L18-L46](../evidence/m016_fn_800542e8.asm#L18-L46) |
| Приём ID, установка маски пула, передача в m016:0xf63c. | `m016:0xf6fc` `FUN_ram_0000f6fc` | [m016_fn_f6fc.c](../evidence/m016_fn_f6fc.c), [m016_fn_f6fc.asm#L27-L35](../evidence/m016_fn_f6fc.asm#L27-L35), [m016_fn_f6fc.asm#L51-L63](../evidence/m016_fn_f6fc.asm#L51-L63) |
| Обработчик режима 8 проверяет существующий слот, при свободном слоте и нулевом бите 5 использует m016 literal(0x10000d94) по текущей длине. Путь нового поиска r17 через m016:0x80053e68. | `m016:0x80055254` `FUN_ram_80055254` | [m016_fn_80055254.c](../evidence/m016_fn_80055254.c), [m016_fn_80055254.asm#L19-L31](../evidence/m016_fn_80055254.asm#L19-L31), [m016_fn_80055254.asm#L68-L69](../evidence/m016_fn_80055254.asm#L68-L69), [m016_fn_80055254.asm#L84-L98](../evidence/m016_fn_80055254.asm#L84-L98), [m016_fn_80055254.asm#L109-L111](../evidence/m016_fn_80055254.asm#L109-L111), [m016_fn_80055254.asm#L124-L150](../evidence/m016_fn_80055254.asm#L124-L150), [m016_fn_80055254.asm#L183-L202](../evidence/m016_fn_80055254.asm#L183-L202) |
| В режиме 8 есть самостоятельный поиск строгого минимума E среди ID без бита маски. | `m016:0x80053e68` `FUN_ram_80053e68` | [m016_fn_80053e68.c](../evidence/m016_fn_80053e68.c), [m016_fn_80053e68.asm#L17-L18](../evidence/m016_fn_80053e68.asm#L17-L18), [m016_fn_80053e68.asm#L33-L37](../evidence/m016_fn_80053e68.asm#L33-L37), [m016_fn_80053e68.asm#L98-L101](../evidence/m016_fn_80053e68.asm#L98-L101), [m016_fn_80053e68.asm#L126-L149](../evidence/m016_fn_80053e68.asm#L126-L149) |
