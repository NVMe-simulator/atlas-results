// module: m016; entry: 0xdd8c; function: FUN_ram_0000dd8c
0xdd8c: f1c0  push_s blink
0xdd8e: 720f8fff  bl 0x0000d4fc
0xdd92: 0016037000104005  ld r3,[0x10000540]
0xdd9a: 87138208  ldb.di r2,[r3,0x87]
0xdd9e: 80ba  bset_s r2,r2,0x0
0xdda0: 871ba200  stb.di r2,[r3,0x87]
0xdda4: 89138008  ldb.di r0,[r3,0x89]
0xdda8: 81b8  bset_s r0,r0,0x1
0xddaa: 891b2200  stb.di r0,[r3,0x89]
0xddae: 87138108  ldb.di r1,[r3,0x87]
0xddb2: 81b9  bset_s r1,r1,0x1
0xddb4: 871b6200  stb.di r1,[r3,0x87]
0xddb8: a20f8fff  bl 0x0000d558
0xddbc: d1c0  pop_s blink
0xddbe: e07e  j_s [blink]
