// module: m016; entry: 0x8002b6b8; function: FUN_ram_8002b6b8
0x8002b6b8: 0a24800f0010da0b  mov r4,0x10000bda
0x8002b6c0: 00148100  ldb r1,[r4]
0x8002b6c4: cf730010db0b  mov_s r3,0x10000bdb
0x8002b6ca: 008b  ldb_s r0,[r3,0x0]
0x8002b6cc: e4b9  btst_s r1,0x4
0x8002b6ce: d120e181  btst.eq r0,0x7
0x8002b6d2: 08f4  bne_s 0x8002b6e0
0x8002b6d4: 0016827000104e0b  ldb r2,[0x10000b4e]
0x8002b6dc: 0b0a9e00  bbit0 r2,0x2,0x8002b6e6
0x8002b6e0: 87b8  bset_s r0,r0,0x7
0x8002b6e2: 00ab  stb_s r0,[r3,0x0]
0x8002b6e4: 04f0  b_s 0x8002b6ec
0x8002b6e6: 84b9  bset_s r1,r1,0x4
0x8002b6e8: 001c4200  stb r1,[r4]
0x8002b6ec: e07e  j_s [blink]
