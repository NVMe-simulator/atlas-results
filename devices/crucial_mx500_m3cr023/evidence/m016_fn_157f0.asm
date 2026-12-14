// module: m016; entry: 0x157f0; function: FUN_ram_000157f0
0x157f0: e1c5  push_s r13
0x157f2: e1c6  push_s r14
0x157f4: eb76  mov_s r14,blink
0x157f6: 74fe  bl_s 0x000151c4
0x157f8: 0875  mov_s r13,r0
0x157fa: 3eff  bl_s 0x000154f0
0x157fc: 80e5  cmp_s r13,0x0
0x157fe: c809c1ff  bleq 0x000151c4
0x15802: fb76  mov_s blink,r14
0x15804: c1c6  pop_s r14
0x15806: c1c5  pop_s r13
0x15808: e07e  j_s [blink]
