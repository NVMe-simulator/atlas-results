// module: m016; entry: 0x904; function: FUN_ram_00000904
0x904: e1c5  push_s r13
0x906: eb75  mov_s r13,blink
0x908: b20d4006  bl 0x0000d6b8
0x90c: 001e007000106c0e  st r0,[0x10000e6c]
0x914: fb75  mov_s blink,r13
0x916: c1c5  pop_s r13
0x918: e07e  j_s [blink]
