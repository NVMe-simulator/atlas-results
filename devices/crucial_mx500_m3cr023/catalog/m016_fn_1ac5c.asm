// module: m016; entry: 0x1ac5c; function: FUN_ram_0001ac5c
0x1ac5c: cf7200500000  mov_s r2,0x50000000
0x1ac62: 66128008  ldb.di r0,[r2,0x66]
0x1ac66: 86207c00  bic r0,r0,-0xff
0x1ac6a: 661a2200  stb.di r0,[r2,0x66]
0x1ac6e: e078  nop_s
0x1ac70: e078  nop_s
0x1ac72: e078  nop_s
0x1ac74: e078  nop_s
0x1ac76: e078  nop_s
0x1ac78: 00d9  mov_s r1,0x0
0x1ac7a: 001e627000101e12  stb.di r1,[0x1000121e]
0x1ac82: e07e  j_s [blink]
