// module: m016; entry: 0xd558; function: FUN_ram_0000d558
0xd558: f1c0  push_s blink
0xd55a: 00d8  mov_s r0,0x0
0xd55c: 001e227000500300  stb.di r0,[0x50000003]
0xd564: 8e0b0ffd  bl 0x000078f0
0xd568: d1c0  pop_s blink
0xd56a: e07e  j_s [blink]
