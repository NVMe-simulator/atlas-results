// module: m016; entry: 0xc470; function: FUN_ram_0000c470
0xc470: 4a240000  mov r4,0x0
0xc474: 0024830f08400000  add r3,r4,0x40080000
0xc47c: 00138008  ldb.di r0,[r3]
0xc480: 0024820f02803402  add r2,r4,0x80020234
0xc488: 208a  ldb_s r1,[r2,0x0]
0xc48a: 3070  cmp_s r0,r1
0xc48c: ca202200  mov.ne r0,0x0
0xc490: 08f4  bne_s 0x0000c4a0
0xc492: 40244400  add r4,r4,0x1
0xc496: 2f240701  extb r4,r4
0xc49a: dd0c9282  brlt r4,0xa,0x0000c474
0xc49e: 01d8  mov_s r0,0x1
0xc4a0: e07e  j_s [blink]
