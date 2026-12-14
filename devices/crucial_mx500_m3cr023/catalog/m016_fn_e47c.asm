// module: m016; entry: 0xe47c; function: FUN_ram_0000e47c
0xe47c: 0016027000104005  ld r2,[0x10000540]
0xe484: 89128108  ldb.di r1,[r2,0x89]
0xe488: 85b9  bset_s r1,r1,0x5
0xe48a: 891a6200  stb.di r1,[r2,0x89]
0xe48e: 89128008  ldb.di r0,[r2,0x89]
0xe492: 84b8  bset_s r0,r0,0x4
0xe494: 891a2200  stb.di r0,[r2,0x89]
0xe498: e07e  j_s [blink]
