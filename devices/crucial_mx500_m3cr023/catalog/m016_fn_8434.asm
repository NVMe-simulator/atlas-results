// module: m016; entry: 0x8434; function: FUN_ram_00008434
0x8434: f1c0  push_s blink
0x8436: f9ff  bl_s 0x00008418
0x8438: 00d8  mov_s r0,0x0
0x843a: 001e04700010c605  sth r0,[0x100005c6]
0x8442: 2cfd  bl_s 0x000078f0
0x8444: d1c0  pop_s blink
0x8446: e07e  j_s [blink]
