// module: m016; entry: 0x8003fecc; function: FUN_ram_8003fecc
0x8003fecc: f1c0  push_s blink
0x8003fece: cf7200500000  mov_s r2,0x50000000
0x8003fed4: f1128308  ldb.di r3,[r2,0xf1]
0x8003fed8: feeb  brne_s r3,0,0x8003fed4
0x8003feda: 2220800f0000fcd4  jl 0x0000d4fc
0x8003fee2: 0016017000104005  ld r1,[0x10000540]
0x8003feea: 8c118008  ldb.di r0,[r1,0x8c]
0x8003feee: c6b8  bmsk_s r0,r0,0x6
0x8003fef0: 8c192200  stb.di r0,[r1,0x8c]
0x8003fef4: 2220800f000058d5  jl 0x0000d558
0x8003fefc: d1c0  pop_s blink
0x8003fefe: e07e  j_s [blink]
