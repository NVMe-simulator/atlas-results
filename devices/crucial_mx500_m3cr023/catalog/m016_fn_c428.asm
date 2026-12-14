// module: m016; entry: 0xc428; function: FUN_ram_0000c428
0xc428: fc1cc8b6  st.aw fp,[sp,-0x4]
0xc42c: 0a230037  mov fp,sp
0xc430: b870  mov_s r5,r0
0xc432: 4a240000  mov r4,0x0
0xc436: 402d4102  asl r1,r5,0x9
0xc43a: 8071  add_s r1,r1,r4
0xc43c: 3221808f00400000  ldb.di r0,[r1, 0x40000000]
0xc444: 0024830f02803402  add r3,r4,0x80020234
0xc44c: 408b  ldb_s r2,[r3,0x0]
0xc44e: 5070  cmp_s r0,r2
0xc450: ca202200  mov.ne r0,0x0
0xc454: 08f4  bne_s 0x0000c464
0xc456: 40244400  add r4,r4,0x1
0xc45a: 2f240701  extb r4,r4
0xc45e: db0c9282  brlt r4,0xa,0x0000c436
0xc462: 01d8  mov_s r0,0x1
0xc464: 0a24c036  mov sp,fp
0xc468: 04141b34  ld.ab fp,[sp,0x4]
0xc46c: e07e  j_s [blink]
