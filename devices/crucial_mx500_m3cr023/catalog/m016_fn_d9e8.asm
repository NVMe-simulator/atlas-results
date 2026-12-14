// module: m016; entry: 0xd9e8; function: FUN_ram_0000d9e8
0xd9e8: e1c5  push_s r13
0xd9ea: f1c0  push_s blink
0xd9ec: 00168d7000107705  ldb r13,[0x10000577]
0xd9f4: 91d8  mov_s r0,0x91
0xd9f6: 00d9  mov_s r1,0x0
0xd9f8: 01da  mov_s r2,0x1
0xd9fa: 2873  mov_s r3,r1
0xd9fc: 9871  mov_s r4,r1
0xd9fe: b871  mov_s r5,r1
0xda00: 5e0e0ffc  bl 0x0000605c
0xda04: a970  mov_s r0,r13
0xda06: ee0ecffc  bl 0x000078f0
0xda0a: d1c0  pop_s blink
0xda0c: c1c5  pop_s r13
0xda0e: e07e  j_s [blink]
