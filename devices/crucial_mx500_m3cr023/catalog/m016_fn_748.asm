// module: m016; entry: 0x748; function: FUN_ram_00000748
0x748: 001682700010cb0f  ldb r2,[0x10000fcb]
0x750: 2f0a5e00  bbit0 r2,0x1,0x0000077e
0x754: 001681700a8001e0  ldb r1,[0x800ae001]
0x75c: 9be9  brne_s r1,0,0x00000792
0x75e: 001680700a8002e0  ldb r0,[0x800ae002]
0x766: 2f089f00  bbit1 r0,0x2,0x00000792
0x76a: cf72005000a0  mov_s r2,0x5000a000
0x770: bd128108  ldb.di r1,[r2,0xbd]
0x774: 86217d00  bic r1,r1,-0xbf
0x778: bd1a6200  stb.di r1,[r2,0xbd]
0x77c: e07e  j_s [blink]
0x77e: cf73005000a0  mov_s r3,0x5000a000
0x784: bd138008  ldb.di r0,[r3,0xbd]
0x788: 86207d00  bic r0,r0,-0xbf
0x78c: bd1b2200  stb.di r0,[r3,0xbd]
0x790: e07e  j_s [blink]
0x792: e07e  j_s [blink]
