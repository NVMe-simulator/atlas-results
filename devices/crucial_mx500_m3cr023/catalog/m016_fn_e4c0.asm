// module: m016; entry: 0xe4c0; function: FUN_ram_0000e4c0
0xe4c0: f1c0  push_s blink
0xe4c2: cf7000500000  mov_s r0,0x50000000
0xe4c8: f1108108  ldb.di r1,[r0,0xf1]
0xe4cc: fee9  brne_s r1,0,0x0000e4c8
0xe4ce: 32088fff  bl 0x0000d4fc
0xe4d2: ebff  bl_s 0x0000e47c
0xe4d4: 86088fff  bl 0x0000d558
0xe4d8: d1c0  pop_s blink
0xe4da: e07e  j_s [blink]
