// module: m016; entry: 0x8000d558; function: FUN_ram_8000d558
0x8000d558: f1c0  push_s blink
0x8000d55a: 00d8  mov_s r0,0x0
0x8000d55c: 001e227000500300  stb.di r0,[0x50000003]
0x8000d564: 8e0b0ffd  bl 0x800078f0
0x8000d568: d1c0  pop_s blink
0x8000d56a: e07e  j_s [blink]
