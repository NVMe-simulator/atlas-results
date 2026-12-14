// module: m016; entry: 0xe4f8; function: FUN_ram_0000e4f8
0xe4f8: e1c5  push_s r13
0xe4fa: eb75  mov_s r13,blink
0xe4fc: 0016807000106108  ldb r0,[0x10000861]
0xe504: 2b081e01  bbit0 r0,0x4,0x0000e52e
0xe508: cf7100500000  mov_s r1,0x50000000
0xe50e: f1118308  ldb.di r3,[r1,0xf1]
0xe512: ffeb  brne_s r3,0,0x0000e50e
0xe514: ea0f4fff  bl 0x0000d4fc
0xe518: 0016027000104005  ld r2,[0x10000540]
0xe520: 86128008  ldb.di r0,[r2,0x86]
0xe524: 87b8  bset_s r0,r0,0x7
0xe526: 861a2200  stb.di r0,[r2,0x86]
0xe52a: 32088fff  bl 0x0000d558
0xe52e: fb75  mov_s blink,r13
0xe530: c1c5  pop_s r13
0xe532: e07e  j_s [blink]
