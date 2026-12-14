// module: m016; entry: 0x1ac84; function: FUN_ram_0001ac84
0x1ac84: 01db  mov_s r3,0x1
0x1ac86: cf7200500000  mov_s r2,0x50000000
0x1ac8c: 211ae200  stb.di r3,[r2,0x21]
0x1ac90: 10d9  mov_s r1,0x10
0x1ac92: 251a6200  stb.di r1,[r2,0x25]
0x1ac96: 24128008  ldb.di r0,[r2,0x24]
0x1ac9a: e07e  j_s [blink]
