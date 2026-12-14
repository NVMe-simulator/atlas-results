// module: m016; entry: 0x8006a9cc; function: FUN_ram_8006a9cc
0x8006a9cc: e1c5  push_s r13
0x8006a9ce: eb75  mov_s r13,blink
0x8006a9d0: 0016827800501600  ldb.di r2,[0x50000016]
0x8006a9d8: 1a22810f0000e803  mpy r1,r2,0x3e8
0x8006a9e0: 001600700010c40b  ld r0,[0x10000bc4]
0x8006a9e8: 2278  sub_s r0,r0,r1
0x8006a9ea: 001601700010c00b  ld r1,[0x10000bc0]
0x8006a9f2: 2220800f0000c062  jl 0x000062c0
0x8006a9fa: 0f78  extb_s r0,r0
0x8006a9fc: fb75  mov_s blink,r13
0x8006a9fe: c1c5  pop_s r13
0x8006aa00: e07e  j_s [blink]
