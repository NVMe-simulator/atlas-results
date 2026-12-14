// module: m016; entry: 0x800680cc; function: FUN_ram_800680cc
0x800680cc: cf7100104e0b  mov_s r1,0x10000b4e
0x800680d2: 0089  ldb_s r0,[r1,0x0]
0x800680d4: 0b08de00  bbit0 r0,0x3,0x800680de
0x800680d8: 87b8  bset_s r0,r0,0x7
0x800680da: 00a9  stb_s r0,[r1,0x0]
0x800680dc: 03f0  b_s 0x800680e2
0x800680de: 80b8  bset_s r0,r0,0x0
0x800680e0: 00a9  stb_s r0,[r1,0x0]
0x800680e2: e07e  j_s [blink]
