// module: m016; entry: 0x8006f140; function: FUN_ram_8006f140
0x8006f140: e1c5  push_s r13
0x8006f142: eb75  mov_s r13,blink
0x8006f144: 01d8  mov_s r0,0x1
0x8006f146: 2220800f00001006  jl 0x00000610
0x8006f14e: 06e8  breq_s r0,0,0x8006f158
0x8006f150: f1ff  bl_s 0x8006f114
0x8006f152: 80e0  cmp_s r0,0x0
0x8006f154: 00d8  mov_s r0,0x0
0x8006f156: 03f2  beq_s 0x8006f15a
0x8006f158: 01d8  mov_s r0,0x1
0x8006f15a: fb75  mov_s blink,r13
0x8006f15c: c1c5  pop_s r13
0x8006f15e: e07e  j_s [blink]
