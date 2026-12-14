// module: m016; entry: 0x8007e184; function: FUN_ram_8007e184
0x8007e184: e1c5  push_s r13
0x8007e186: eb75  mov_s r13,blink
0x8007e188: 2220800f000088d6  jl 0x0000d688
0x8007e190: 25b8  lsr_s r0,r0,0x5
0x8007e192: fb75  mov_s blink,r13
0x8007e194: c1c5  pop_s r13
0x8007e196: e07e  j_s [blink]
