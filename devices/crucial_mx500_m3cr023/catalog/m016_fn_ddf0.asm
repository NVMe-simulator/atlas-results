// module: m016; entry: 0xddf0; function: FUN_ram_0000ddf0
0xddf0: f1c0  push_s blink
0xddf2: cf7000500000  mov_s r0,0x50000000
0xddf8: f1108108  ldb.di r1,[r0,0xf1]
0xddfc: fee9  brne_s r1,0,0x0000ddf8
0xddfe: cf730050001c  mov_s r3,0x50001c00
0xde04: 14138008  ldb.di r0,[r3,0x14]
0xde08: 86203c02  bic r0,r0,-0xf8
0xde0c: 141b2200  stb.di r0,[r3,0x14]
0xde10: ee0e8fff  bl 0x0000d4fc
0xde14: 0016017000104005  ld r1,[0x10000540]
0xde1c: ffda  mov_s r2,0xff
0xde1e: d819a200  stb.di r2,[r1,0xd8]
0xde22: 3a0f8fff  bl 0x0000d558
0xde26: d1c0  pop_s blink
0xde28: e07e  j_s [blink]
