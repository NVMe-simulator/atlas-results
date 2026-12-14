// module: m016; entry: 0x8005f1a0; function: FUN_ram_8005f1a0
0x8005f1a0: e1c5  push_s r13
0x8005f1a2: eb75  mov_s r13,blink
0x8005f1a4: 001680702c80cdff  ldb r0,[0x802cffcd]
0x8005f1ac: 80e0  cmp_s r0,0x0
0x8005f1ae: ca206100  mov.eq r0,0x1
0x8005f1b2: 1c0fc1ff  bleq 0x8005f0cc
0x8005f1b6: fb75  mov_s blink,r13
0x8005f1b8: c1c5  pop_s r13
0x8005f1ba: e07e  j_s [blink]
