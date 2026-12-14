#pragma once
#include <stdint.h>
#include <stddef.h>

#pragma pack(push, 1)

// unknown, status: inferred, size: 16 bytes
// R: m016:0x1b01c, m016:0x1997c; W: m016:0x185e0
// m016:0x185e0 FUN_ram_000185e0; evidence/m016_fn_185e0.c evidence/m016_fn_185e0.asm#L77-L93 evidence/m016_fn_185e0.asm#L333-L348
// m016:0x1b01c FUN_ram_0001b01c; evidence/m016_fn_1b01c.c evidence/m016_fn_1b01c.asm#L43-L56 evidence/m016_fn_1b01c.asm#L70-L74
// m016:0x1997c FUN_ram_0001997c; evidence/m016_fn_1997c.c evidence/m016_fn_1997c.asm#L4-L10 evidence/m016_fn_1997c.asm#L15-L24
typedef struct {
    uint32_t start; // offset: 0; evidence/m016_fn_185e0.c evidence/m016_fn_185e0.asm#L333-L337
    uint32_t count; // offset: 4; evidence/m016_fn_185e0.c evidence/m016_fn_185e0.asm#L333-L337
    uint8_t unk_0x8[2]; // offset: 8
    uint16_t buffer_pos; // offset: 10; evidence/m016_fn_185e0.c evidence/m016_fn_185e0.asm#L333-L341
    uint8_t tag; // offset: 12; evidence/m016_fn_185e0.c evidence/m016_fn_185e0.asm#L333-L339
    uint8_t selector; // offset: 13; evidence/m016_fn_185e0.c evidence/m016_fn_185e0.asm#L333-L348
    uint16_t flags; // offset: 14; evidence/m016_fn_185e0.c evidence/m016_fn_185e0.asm#L333-L346
} MapRequest;
_Static_assert(sizeof(MapRequest) == 16, "size");
_Static_assert(offsetof(MapRequest, start) == 0, "offset");
_Static_assert(offsetof(MapRequest, count) == 4, "offset");
_Static_assert(offsetof(MapRequest, unk_0x8) == 8, "offset");
_Static_assert(offsetof(MapRequest, buffer_pos) == 10, "offset");
_Static_assert(offsetof(MapRequest, tag) == 12, "offset");
_Static_assert(offsetof(MapRequest, selector) == 13, "offset");
_Static_assert(offsetof(MapRequest, flags) == 14, "offset");

// unknown, status: inferred, size: 6 bytes
// R: m016:0x170ec, m016:0x18128; W: m016:0x18128, m016:0x170ec
// m016:0x18128 FUN_ram_00018128; evidence/m016_fn_18128.c evidence/m016_fn_18128.asm#L39-L50 evidence/m016_fn_18128.asm#L59-L79
// m016:0x170ec FUN_ram_000170ec; evidence/m016_fn_170ec.c evidence/m016_fn_170ec.asm#L26-L39 evidence/m016_fn_170ec.asm#L59-L73
typedef struct {
    uint16_t count; // offset: 0; evidence/m016_fn_18128.c evidence/m016_fn_18128.asm#L77-L79
    uint16_t tail; // offset: 2; evidence/m016_fn_18128.c evidence/m016_fn_18128.asm#L59-L66
    uint16_t head; // offset: 4; evidence/m016_fn_18128.c evidence/m016_fn_18128.asm#L68-L76
} WearReleaseRing;
_Static_assert(sizeof(WearReleaseRing) == 6, "size");
_Static_assert(offsetof(WearReleaseRing, count) == 0, "offset");
_Static_assert(offsetof(WearReleaseRing, tail) == 2, "offset");
_Static_assert(offsetof(WearReleaseRing, head) == 4, "offset");

// unknown, status: inferred, size: 16 bytes
// R: m016:0x141c4, m016:0x18344; W: m016:0x8003d6d4, m016:0x15444
// m016:0x8003d6d4 FUN_ram_8003d6d4; evidence/m016_fn_8003d6d4.c evidence/m016_fn_8003d6d4.asm#L11-L24 evidence/m016_fn_8003d6d4.asm#L25-L38 evidence/m016_fn_8003d6d4.asm#L39-L49
// m016:0x15444 FUN_ram_00015444; evidence/m016_fn_15444.c evidence/m016_fn_15444.asm#L11-L24 evidence/m016_fn_15444.asm#L25-L38 evidence/m016_fn_15444.asm#L39-L46
// m016:0x141c4 FUN_ram_000141c4; evidence/m016_fn_141c4.c evidence/m016_fn_141c4.asm#L16-L29 evidence/m016_fn_141c4.asm#L30-L43 evidence/m016_fn_141c4.asm#L44-L46
// m016:0x141c4 FUN_ram_000141c4; evidence/m016_fn_141c4.c evidence/m016_fn_141c4.asm#L83-L85 evidence/m016_fn_141c4.asm#L147-L149 evidence/m016_fn_141c4.asm#L194-L207 evidence/m016_fn_141c4.asm#L208-L213
// m016:0x141c4 FUN_ram_000141c4; evidence/m016_fn_141c4.c evidence/m016_fn_141c4.asm#L388-L397 evidence/m016_fn_141c4.asm#L416-L425
// m016:0x18344 FUN_ram_00018344; evidence/m016_fn_18344.c evidence/m016_fn_18344.asm#L12-L25 evidence/m016_fn_18344.asm#L26-L37
typedef struct {
    uint16_t index_x; // offset: 0; evidence/m016_fn_8003d6d4.c evidence/m016_fn_8003d6d4.asm#L11-L24
    uint16_t index_y; // offset: 2; evidence/m016_fn_8003d6d4.c evidence/m016_fn_8003d6d4.asm#L11-L24
    uint16_t count; // offset: 4; evidence/m016_fn_8003d6d4.c evidence/m016_fn_8003d6d4.asm#L11-L24
    uint16_t code; // offset: 6; evidence/m016_fn_8003d6d4.c evidence/m016_fn_8003d6d4.asm#L25-L38
    uint8_t item_id; // offset: 8; evidence/m016_fn_8003d6d4.c evidence/m016_fn_8003d6d4.asm#L11-L24
    uint8_t unk_0x9[1]; // offset: 9
    uint16_t aux; // offset: 10; evidence/m016_fn_8003d6d4.c evidence/m016_fn_8003d6d4.asm#L11-L24
    uint8_t unk_0xc[4]; // offset: 12
} TransferDescriptor;
_Static_assert(sizeof(TransferDescriptor) == 16, "size");
_Static_assert(offsetof(TransferDescriptor, index_x) == 0, "offset");
_Static_assert(offsetof(TransferDescriptor, index_y) == 2, "offset");
_Static_assert(offsetof(TransferDescriptor, count) == 4, "offset");
_Static_assert(offsetof(TransferDescriptor, code) == 6, "offset");
_Static_assert(offsetof(TransferDescriptor, item_id) == 8, "offset");
_Static_assert(offsetof(TransferDescriptor, unk_0x9) == 9, "offset");
_Static_assert(offsetof(TransferDescriptor, aux) == 10, "offset");
_Static_assert(offsetof(TransferDescriptor, unk_0xc) == 12, "offset");

// unknown, status: inferred, size: 44 bytes
// R: m016:0x80044110, m016:0xfc4c, m016:0x8004aa94, m016:0x800441ac, m016:0x80044494; W: m016:0x800441ac, m016:0x800440e0, m016:0x80044494
// m016:0x800441ac FUN_ram_800441ac; evidence/m016_fn_800441ac.c evidence/m016_fn_800441ac.asm#L89-L101 evidence/m016_fn_800441ac.asm#L112-L122 evidence/m016_fn_800441ac.asm#L138-L141 evidence/m016_fn_800441ac.asm#L161-L168 evidence/m016_fn_800441ac.asm#L176-L184
// m016:0x80044110 FUN_ram_80044110; evidence/m016_fn_80044110.c evidence/m016_fn_80044110.asm#L11-L19
// m016:0xfc4c FUN_ram_0000fc4c; evidence/m016_fn_fc4c.c evidence/m016_fn_fc4c.asm#L20-L39 evidence/m016_fn_fc4c.asm#L48-L55
// m016:0x800440e0 FUN_ram_800440e0; evidence/m016_fn_800440e0.c evidence/m016_fn_800440e0.asm#L4-L13
// m016:0x80044494 FUN_ram_80044494; evidence/m016_fn_80044494.c evidence/m016_fn_80044494.asm#L11-L36
// m016:0x8004aa94 FUN_ram_8004aa94; evidence/m016_fn_8004aa94.c evidence/m016_fn_8004aa94.asm#L234-L242 evidence/m016_fn_8004aa94.asm#L249-L260 evidence/m016_fn_8004aa94.asm#L261-L267
typedef struct {
    uint32_t masks[8]; // offset: 0; evidence/m016_fn_800441ac.c evidence/m016_fn_fc4c.c evidence/m016_fn_800441ac.asm#L138-L141 evidence/m016_fn_fc4c.asm#L48-L55
    uint16_t key; // offset: 32; evidence/m016_fn_800441ac.c evidence/m016_fn_800441ac.asm#L89-L101
    uint16_t second; // offset: 34; evidence/m016_fn_800441ac.c evidence/m016_fn_8004aa94.c evidence/m016_fn_800441ac.asm#L112-L122 evidence/m016_fn_8004aa94.asm#L234-L242
    uint8_t events; // offset: 36; evidence/m016_fn_800441ac.c evidence/m016_fn_8004aa94.c evidence/m016_fn_800441ac.asm#L161-L168 evidence/m016_fn_8004aa94.asm#L260-L267
    uint8_t kind; // offset: 37; evidence/m016_fn_800441ac.c evidence/m016_fn_800441ac.asm#L89-L101
    uint16_t aux; // offset: 38; evidence/m016_fn_800441ac.c evidence/m016_fn_800441ac.asm#L176-L184
    uint8_t level; // offset: 40; evidence/m016_fn_800441ac.c evidence/m016_fn_8004aa94.c evidence/m016_fn_800441ac.asm#L89-L101 evidence/m016_fn_8004aa94.asm#L234-L242
    uint8_t unk_0x29[3]; // offset: 41
} FaultEntry;
_Static_assert(sizeof(FaultEntry) == 44, "size");
_Static_assert(offsetof(FaultEntry, masks) == 0, "offset");
_Static_assert(offsetof(FaultEntry, key) == 32, "offset");
_Static_assert(offsetof(FaultEntry, second) == 34, "offset");
_Static_assert(offsetof(FaultEntry, events) == 36, "offset");
_Static_assert(offsetof(FaultEntry, kind) == 37, "offset");
_Static_assert(offsetof(FaultEntry, aux) == 38, "offset");
_Static_assert(offsetof(FaultEntry, level) == 40, "offset");
_Static_assert(offsetof(FaultEntry, unk_0x29) == 41, "offset");
#pragma pack(pop)
