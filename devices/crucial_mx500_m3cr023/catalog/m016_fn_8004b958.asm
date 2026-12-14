// module: m016; entry: 0x8004b958; function: FUN_ram_8004b958
0x8004b958: 00da  mov_s r2,0x0
0x8004b95a: cf702f808491  mov_s r0,0x802f9184
0x8004b960: 76188280  stb r2,[r0,-0x8a]
0x8004b964: 00d9  mov_s r1,0x0
0x8004b966: 5860  add_s r0,r0,r2
0x8004b968: 79184280  stb r1,[r0,-0x87]
0x8004b96c: 01e2  add_s r2,r2,0x1
0x8004b96e: 4f7a  extb_s r2,r2
0x8004b970: c0e2  cmp_s r2,0x40
0x8004b972: b5f6  blt_s 0x8004b95a
0x8004b974: e07e  j_s [blink]
