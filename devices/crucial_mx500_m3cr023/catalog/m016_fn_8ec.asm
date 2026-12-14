// module: m016; entry: 0x8ec; function: FUN_ram_000008ec
0x8ec: e1c5  push_s r13
0x8ee: eb75  mov_s r13,blink
0x8f0: ca0d4006  bl 0x0000d6b8
0x8f4: 001e00700010680e  st r0,[0x10000e68]
0x8fc: fb75  mov_s blink,r13
0x8fe: c1c5  pop_s r13
0x900: e07e  j_s [blink]
