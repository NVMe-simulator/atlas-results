**Статус:** inferred — По предоставленным байтам m016, ARCompact LE32, предполагаемая карта с низким алиасом первых 128 КиБ. Проверены пути настройки, формирования записей, переключения и восстановления от m016:0x80043348 через m016:0x8003ebe4 до статуса. Назначение резервной позиции как паритета выведено из совместного использования предела и обработки ошибок. C моделирует локальные решения в указанных точках. B, H, W означают одиночные доступы к адресному пространству контроллера с учётом MMIO.

[Локальные механизмы](../mechanisms.json) — `stripe_plan`, `stripe_queue`, `switch_partial`, `recovery_walk`, `recovery_result`. C-фрагмент раздела — `recovery_walk`.

## Суть

- Прошивка получает предел из числа разрешённых пар и рядов. На границе группа теряет один ряд обычных ключей.
- Объём накапливается по контексту. При точном равенстве пределу и включённом бите 3 отдельная запись переносит объём в очередь и сбрасывает его.
- При переключении частичная группа сохраняется с битом наличия и может быть возвращена в очередь.
- При ошибке контроллер перебирает разрешённые позиции. Вторая оставшаяся ошибка останавливает обход и выставляет отказ.
- Успешная проверка цели может снять отказ после пропуска команды. Итог зависит также от пересечения двух масок.

## Логика

ASM объявлений: [m016_fn_8003ebe4.asm#L394-L397](../evidence/m016_fn_8003ebe4.asm#L394-L397), [m016_fn_8003ebe4.asm#L650-L661](../evidence/m016_fn_8003ebe4.asm#L650-L661)

```c
#include <stdint.h>
#define B(a) (*(volatile uint8_t *)(uintptr_t)(a))
#define H(a) (*(volatile uint16_t *)(uintptr_t)(a))
#define W(a) (*(volatile uint32_t *)(uintptr_t)(a))
// Установка выбранного окна регистров | m016_fn_8003ebe4.asm#L394-L397
extern void choose_window(uint32_t column);
// Передача числа участников и аргументов | m016_fn_8003ebe4.asm#L650-L661
extern void call_e6f8(uint32_t n,uint32_t page,uint32_t mode,uint32_t low,uint32_t arg);
typedef struct {
    uint8_t first_error, unresolved;
    uint16_t first_mask, target_mask;
} Sample;
uint16_t recovery_walk(uint8_t alt,uint16_t page,uint16_t q16,uint16_t saved,
                       uint32_t arg,const Sample *samples) {
    uint32_t target=B(0x802f48fd)&3;
    B(0x1000062a)=target;
    uint32_t outer=B(0x802f48fc), cols=B(0x10000556);
    uint8_t rows=B(0x10000636);
    target+=(cols*outer+B(0x1000093c))*rows;
    H(0x802f0d20)=target; B(0x802f44ec)=target;
    B(0x50001c55)=B(0x802f48f8); H(0x50001c56)=target;
    H(0x50001c58)=H(0x802f491c);
    uint16_t limit=B(0x802f44e1), n=0;
    uint8_t mode=0;
    uint16_t cur=H(0x10000942), id=H(0x802f48f4);
    if(H(0x10000cec)==id) {
        mode=0x11;
        if(cur==q16 && saved<B(0x802f44e1)) { mode=0x13; limit=saved; }
    } else if(alt && H(0x10000c04)==id) {
        mode=0x28;
        if(page==B(0x10000c0e) && limit!=H(0x50001390)) {
            mode=0x2a; limit=H(0x50001390);
        }
    }
    if(mode&2) { B(0x802f4914)=1; return 0; }
    H(0x5000138a)=limit;
    B(0x50001389)=(B(0x50001389)&0x9f)|0x20;
    uint8_t size=B(0x802f48f9)+1;
    size+=B(0x802f48f8)&1;
    B(0x50001389)=(B(0x50001389)&0xe0)|((size>>1)-1);
    B(0x50001385)|=2;
    while(!(B(0x50001385)&0x40)) {}
    B(0x100005c9)=0; B(0x802f2db1)=0;
    for(uint8_t i=0;i<B(0x10000554);i++) {
        B(0x10000576)=i; H(0x10000942)=H(0x802f48f6);
        for(uint8_t j=0;j<B(0x10000556);j++) {
            uint8_t mask=B(0x100005cc+B(0x10000560+i));
            if(!(mask&B(0x800220a0+B(0x1000055c+j)))) continue;
            for(uint8_t k=0;k<B(0x10000636);k++) {
                choose_window(j);
                H(W(0x10000544)+0x5c)=n;
                B(0x1000062a)=k;
                const Sample *s=samples++;
                if(s->first_error && s->unresolved) {
                    uint8_t count=B(0x802f4915)+1;
                    B(0x802f4915)=count;
                    if(count>=2) { B(0x802f4917)=1; B(0x802f4914)=1; }
                } else if(n==B(0x802f44ec)) B(0x802f4916)=1;
                H(0x802f491a)=s->first_mask;
                if(n==B(0x802f44ec)) {
                    H(0x802f4918)=s->target_mask;
                    if(!(s->target_mask&H(0x802f491c))) B(0x802f4916)=1;
                }
                if(++n==limit) B(0x802f4917)=1;
                if(B(0x802f4917)) goto done;
            }
        }
    }
done:
    if(!B(0x802f4914)) {
        B(W(0x802d072c)+10)++;
        call_e6f8(n,page,mode,B(0x802f4913),arg);
    }
    return n;
}
```

## Пруфы

| Что | Адрес + функция | Пруф |
|---|---|---|
| Базы, индекс записи, двойное условие, аргументы вызова и чтение ответа. | `m016:0x80043348` `FUN_ram_80043348` | [m016_fn_80043348.c](../evidence/m016_fn_80043348.c), [m016_fn_80043348.asm#L36-L37](../evidence/m016_fn_80043348.asm#L36-L37), [m016_fn_80043348.asm#L109-L112](../evidence/m016_fn_80043348.asm#L109-L112), [m016_fn_80043348.asm#L128-L130](../evidence/m016_fn_80043348.asm#L128-L130), [m016_fn_80043348.asm#L153-L168](../evidence/m016_fn_80043348.asm#L153-L168), [m016_fn_80043348.asm#L360-L394](../evidence/m016_fn_80043348.asm#L360-L394), [m016_fn_80043348.asm#L395-L407](../evidence/m016_fn_80043348.asm#L395-L407) |
| Сохраняет поля и сбрасывает байты состояния. | `m016:0x8003eb24` `FUN_ram_8003eb24` | [m016_fn_8003eb24.c](../evidence/m016_fn_8003eb24.c), [m016_fn_8003eb24.asm#L2-L20](../evidence/m016_fn_8003eb24.asm#L2-L20) |
| Базы и входные состояния, получение saved, формула номера, два выбора режима, блокировка по биту и подготовка. | `m016:0x8003ebe4` `FUN_ram_8003ebe4` | [m016_fn_8003ebe4.c](../evidence/m016_fn_8003ebe4.c), [m016_fn_8003ebe4.asm#L19-L37](../evidence/m016_fn_8003ebe4.asm#L19-L37), [m016_fn_8003ebe4.asm#L48-L49](../evidence/m016_fn_8003ebe4.asm#L48-L49), [m016_fn_8003ebe4.asm#L74-L76](../evidence/m016_fn_8003ebe4.asm#L74-L76), [m016_fn_8003ebe4.asm#L99-L109](../evidence/m016_fn_8003ebe4.asm#L99-L109), [m016_fn_8003ebe4.asm#L124-L135](../evidence/m016_fn_8003ebe4.asm#L124-L135), [m016_fn_8003ebe4.asm#L148-L173](../evidence/m016_fn_8003ebe4.asm#L148-L173), [m016_fn_8003ebe4.asm#L191-L223](../evidence/m016_fn_8003ebe4.asm#L191-L223), [m016_fn_8003ebe4.asm#L233-L255](../evidence/m016_fn_8003ebe4.asm#L233-L255), [m016_fn_8003ebe4.asm#L265-L280](../evidence/m016_fn_8003ebe4.asm#L265-L280), [m016_fn_8003ebe4.asm#L305-L349](../evidence/m016_fn_8003ebe4.asm#L305-L349) |
| Циклы, позиция в регистре, проверка после операции и повторов, порог, флаг цели, прерывание и передача числа. | `m016:0x8003ebe4` `FUN_ram_8003ebe4` | [m016_fn_8003ebe4.c](../evidence/m016_fn_8003ebe4.c), [m016_fn_8003ebe4.asm#L350-L397](../evidence/m016_fn_8003ebe4.asm#L350-L397), [m016_fn_8003ebe4.asm#L403-L425](../evidence/m016_fn_8003ebe4.asm#L403-L425), [m016_fn_8003ebe4.asm#L435-L462](../evidence/m016_fn_8003ebe4.asm#L435-L462), [m016_fn_8003ebe4.asm#L491-L519](../evidence/m016_fn_8003ebe4.asm#L491-L519), [m016_fn_8003ebe4.asm#L535-L551](../evidence/m016_fn_8003ebe4.asm#L535-L551), [m016_fn_8003ebe4.asm#L562-L570](../evidence/m016_fn_8003ebe4.asm#L562-L570), [m016_fn_8003ebe4.asm#L583-L585](../evidence/m016_fn_8003ebe4.asm#L583-L585), [m016_fn_8003ebe4.asm#L595-L602](../evidence/m016_fn_8003ebe4.asm#L595-L602), [m016_fn_8003ebe4.asm#L609-L635](../evidence/m016_fn_8003ebe4.asm#L609-L635), [m016_fn_8003ebe4.asm#L636-L661](../evidence/m016_fn_8003ebe4.asm#L636-L661), [m016_fn_8003ebe4.asm#L680-L691](../evidence/m016_fn_8003ebe4.asm#L680-L691) |
| Отбор через две перестановки и пересечение масок. Таблица битов m016:0x800220a0 проверена по восьми байтам. | `m016:0x993c` `FUN_ram_0000993c` | [m016_fn_993c.c](../evidence/m016_fn_993c.c), [m016_fn_993c.asm#L4-L12](../evidence/m016_fn_993c.asm#L4-L12) |
| База окна строится из перестановки столбцов, записывается трижды. | `m016:0x78f0` `FUN_ram_000078f0` | [m016_fn_78f0.c](../evidence/m016_fn_78f0.c), [m016_fn_78f0.asm#L4-L13](../evidence/m016_fn_78f0.asm#L4-L13) |
| Публикация параметра в выбранном окне и передача в m016:0xdb14. | `m016:0x8003e4f8` `FUN_ram_8003e4f8` | [m016_fn_8003e4f8.c](../evidence/m016_fn_8003e4f8.c), [m016_fn_8003e4f8.asm#L9-L25](../evidence/m016_fn_8003e4f8.asm#L9-L25) |
| Бит 0 выставляется при ненулевых маскированных чтениях регистра по offset(0x11a), маски literal(0x05) и literal(0xc0). | `m016:0x8630` `FUN_ram_00008630` | [m016_fn_8630.c](../evidence/m016_fn_8630.c), [m016_fn_8630.asm#L2-L21](../evidence/m016_fn_8630.asm#L2-L21) |
| Источник q16 через AUX. | `m016:0x62c0` `FUN_ram_000062c0` | [m016_fn_62c0.c](../evidence/m016_fn_62c0.c), [m016_fn_62c0.asm#L4-L9](../evidence/m016_fn_62c0.asm#L4-L9) |
| Итоговый номер, вызов, проверка статуса и возможность установить отказ после повторов. | `m016:0x8003e6f8` `FUN_ram_8003e6f8` | [m016_fn_8003e6f8.c](../evidence/m016_fn_8003e6f8.c), [m016_fn_8003e6f8.asm#L19-L31](../evidence/m016_fn_8003e6f8.asm#L19-L31), [m016_fn_8003e6f8.asm#L36-L70](../evidence/m016_fn_8003e6f8.asm#L36-L70), [m016_fn_8003e6f8.asm#L74-L105](../evidence/m016_fn_8003e6f8.asm#L74-L105), [m016_fn_8003e6f8.asm#L119-L125](../evidence/m016_fn_8003e6f8.asm#L119-L125), [m016_fn_8003e6f8.asm#L144-L175](../evidence/m016_fn_8003e6f8.asm#L144-L175), [m016_fn_8003e6f8.asm#L192-L197](../evidence/m016_fn_8003e6f8.asm#L192-L197) |
