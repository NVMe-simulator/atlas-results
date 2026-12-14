// module: m016; entry: 0xdd48; function: FUN_ram_0000dd48
0xdd48: 4a250000  mov r5,0x0
0xdd4c: 0a244001  mov r4,r5
0xdd50: 0024800f0280a020  add r0,r4,0x800220a0
0xdd58: 6088  ldb_s r3,[r0,0x0]
0xdd5a: 0016817000101900  ldb r1,[0x10000019]
0xdd62: 0b21c080  tst r1,r3
0xdd66: 0cf2  beq_s 0x0000dd7c
0xdd68: 0025820f00106005  add r2,r5,0x10000560
0xdd70: 001a0201  stb r4,[r2]
0xdd74: 40254500  add r5,r5,0x1
0xdd78: 2f254701  extb r5,r5
0xdd7c: 40244400  add r4,r4,0x1
0xdd80: 2f240701  extb r4,r4
0xdd84: cd0c1282  brlt r4,0x8,0x0000dd50
0xdd88: e07e  j_s [blink]
