// module: m016; entry: 0x8003fe98; function: FUN_ram_8003fe98
0x8003fe98: f1c0  push_s blink
0x8003fe9a: cf7200500000  mov_s r2,0x50000000
0x8003fea0: f1128308  ldb.di r3,[r2,0xf1]
0x8003fea4: feeb  brne_s r3,0,0x8003fea0
0x8003fea6: 2220800f0000fcd4  jl 0x0000d4fc
0x8003feae: 0016017000104005  ld r1,[0x10000540]
0x8003feb6: 8c118008  ldb.di r0,[r1,0x8c]
0x8003feba: 87b8  bset_s r0,r0,0x7
0x8003febc: 8c192200  stb.di r0,[r1,0x8c]
0x8003fec0: 2220800f000058d5  jl 0x0000d558
0x8003fec8: d1c0  pop_s blink
0x8003feca: e07e  j_s [blink]
