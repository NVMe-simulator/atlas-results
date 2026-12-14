// module: m016; entry: 0xdd04; function: FUN_ram_0000dd04
0xdd04: 4a250000  mov r5,0x0
0xdd08: 0a244001  mov r4,r5
0xdd0c: 0024800f0280a020  add r0,r4,0x800220a0
0xdd14: 6088  ldb_s r3,[r0,0x0]
0xdd16: 0016817000101800  ldb r1,[0x10000018]
0xdd1e: 0b21c080  tst r1,r3
0xdd22: 0cf2  beq_s 0x0000dd38
0xdd24: 0025820f00105c05  add r2,r5,0x1000055c
0xdd2c: 001a0201  stb r4,[r2]
0xdd30: 40254500  add r5,r5,0x1
0xdd34: 2f254701  extb r5,r5
0xdd38: 40244400  add r4,r4,0x1
0xdd3c: 2f240701  extb r4,r4
0xdd40: cd0c1281  brlt r4,0x4,0x0000dd0c
0xdd44: e07e  j_s [blink]
