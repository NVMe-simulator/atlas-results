// module: m016; entry: 0xda10; function: FUN_ram_0000da10
0xda10: e1c5  push_s r13
0xda12: f1c0  push_s blink
0xda14: 00168d7000107705  ldb r13,[0x10000577]
0xda1c: 91d8  mov_s r0,0x91
0xda1e: 02d9  mov_s r1,0x2
0xda20: 01da  mov_s r2,0x1
0xda22: 00db  mov_s r3,0x0
0xda24: 9873  mov_s r4,r3
0xda26: b873  mov_s r5,r3
0xda28: 360e0ffc  bl 0x0000605c
0xda2c: a970  mov_s r0,r13
0xda2e: c60ecffc  bl 0x000078f0
0xda32: d1c0  pop_s blink
0xda34: c1c5  pop_s r13
0xda36: e07e  j_s [blink]
