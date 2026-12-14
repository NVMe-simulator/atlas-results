// module: m016; entry: 0x8006f568; function: FUN_ram_8006f568
0x8006f568: 4a24000a  mov r4,0x28
0x8006f56c: 1fdb  mov_s r3,0x1f
0x8006f56e: 001601700010bc0a  ld r1,[0x10000abc]
0x8006f576: 3961  add_s r1,r1,r1
0x8006f578: 001602700010b80a  ld r2,[0x10000ab8]
0x8006f580: 3fba  lsr_s r2,r2,0x1f
0x8006f582: 4579  or_s r1,r1,r2
0x8006f584: c8e1  cmp_s r1,0x48
0x8006f586: 01d8  mov_s r0,0x1
0x8006f588: c2200d00  sub.hi r0,r0,r0
0x8006f58c: e07e  j_s [blink]
