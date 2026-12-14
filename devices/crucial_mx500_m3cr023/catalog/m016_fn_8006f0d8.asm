// module: m016; entry: 0x8006f0d8; function: FUN_ram_8006f0d8
0x8006f0d8: e1c5  push_s r13
0x8006f0da: e1c6  push_s r14
0x8006f0dc: eb76  mov_s r14,blink
0x8006f0de: 00160170208074f2  ld r1,[0x8020f274]
0x8006f0e6: 1d218d0f0000100e  mpyu r13,r1,0xe10
0x8006f0ee: 00160070208070f2  ld r0,[0x8020f270]
0x8006f0f6: 1578  add2_s r0,r0,r0
0x8006f0f8: 1d65  add_s r13,r13,r0
0x8006f0fa: 0016007020806cf2  ld r0,[0x8020f26c]
0x8006f102: 2220800f0280043c  jl 0x80023c04
0x8006f10a: b860  add_s r0,r0,r13
0x8006f10c: fb76  mov_s blink,r14
0x8006f10e: c1c6  pop_s r14
0x8006f110: c1c5  pop_s r13
0x8006f112: e07e  j_s [blink]
