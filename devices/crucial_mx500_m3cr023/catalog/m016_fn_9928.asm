// module: m016; entry: 0x9928; function: FUN_ram_00009928
0x9928: f1c0  push_s blink
0x992a: cf7000101821  mov_s r0,0x10002118
0x9930: 80d9  mov_s r1,0x80
0x9932: ffda  mov_s r2,0xff
0x9934: ba0e8003  bl 0x00010fec
0x9938: d1c0  pop_s blink
0x993a: e07e  j_s [blink]
