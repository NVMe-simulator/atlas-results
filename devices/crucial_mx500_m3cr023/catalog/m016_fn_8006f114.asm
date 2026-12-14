// module: m016; entry: 0x8006f114; function: FUN_ram_8006f114
0x8006f114: e1c5  push_s r13
0x8006f116: e1c6  push_s r14
0x8006f118: eb76  mov_s r14,blink
0x8006f11a: f0ff  bl_s 0x8006f0d8
0x8006f11c: 00160d710010fc0a  ldh r13,[0x10000afc]
0x8006f124: 1d65  add_s r13,r13,r0
0x8006f126: 2220800f02803c3c  jl 0x80023c3c
0x8006f12e: 1075  cmp_s r13,r0
0x8006f130: 01d8  mov_s r0,0x1
0x8006f132: c2200d00  sub.hi r0,r0,r0
0x8006f136: fb76  mov_s blink,r14
0x8006f138: c1c6  pop_s r14
0x8006f13a: c1c5  pop_s r13
0x8006f13c: e07e  j_s [blink]
