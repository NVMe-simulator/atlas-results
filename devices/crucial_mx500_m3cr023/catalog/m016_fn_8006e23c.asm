// module: m016; entry: 0x8006e23c; function: FUN_ram_8006e23c
0x8006e23c: cf710010fa0a  mov_s r1,0x10000afa
0x8006e242: 0089  ldb_s r0,[r1,0x0]
0x8006e244: 09081f00  bbit1 r0,0x0,0x8006e24c
0x8006e248: 83b8  bset_s r0,r0,0x3
0x8006e24a: 00a9  stb_s r0,[r1,0x0]
0x8006e24c: e07e  j_s [blink]
