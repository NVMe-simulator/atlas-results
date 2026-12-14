// module: m016; entry: 0x8008d53c; function: FUN_ram_8008d53c
0x8008d53c: e1c5  push_s r13
0x8008d53e: e1c6  push_s r14
0x8008d540: eb76  mov_s r14,blink
0x8008d542: 00dd  mov_s r13,0x0
0x8008d544: 001e42730a80e0c2  stb r13,[0x800ac2e0]
0x8008d54c: d5fe  bl_s 0x8008d0a0
0x8008d54e: cf710a80f0b4  mov_s r1,0x800ab4f0
0x8008d554: 0081  ld_s r0,[r1,0x0]
0x8008d556: 0520800f07000060  or r0,r0,0x76000
0x8008d55e: 00a1  st_s r0,[r1,0x0]
0x8008d560: 0420800f87ffffff  and r0,r0,0xff87ffff
0x8008d568: 00a1  st_s r0,[r1,0x0]
0x8008d56a: 001e42730a80f5b4  stb r13,[0x800ab4f5]
0x8008d572: fb76  mov_s blink,r14
0x8008d574: c1c6  pop_s r14
0x8008d576: c1c5  pop_s r13
0x8008d578: e07e  j_s [blink]
