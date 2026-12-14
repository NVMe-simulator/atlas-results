// module: m016; entry: 0xe4dc; function: FUN_ram_0000e4dc
0xe4dc: f1c0  push_s blink
0xe4de: cf7000500000  mov_s r0,0x50000000
0xe4e4: f1108108  ldb.di r1,[r0,0xf1]
0xe4e8: fee9  brne_s r1,0,0x0000e4e4
0xe4ea: 16088fff  bl 0x0000d4fc
0xe4ee: ecff  bl_s 0x0000e49c
0xe4f0: 6a088fff  bl 0x0000d558
0xe4f4: d1c0  pop_s blink
0xe4f6: e07e  j_s [blink]
