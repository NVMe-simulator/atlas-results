// module: m016; entry: 0xe454; function: FUN_ram_0000e454
0xe454: fc1cc8b6  st.aw fp,[sp,-0x4]
0xe458: 0a230037  mov fp,sp
0xe45c: 0871  mov_s r1,r0
0xe45e: 00d8  mov_s r0,0x0
0xe460: 2f214280  lsr.f r1,r1
0xe464: 06f2  beq_s 0x0000e470
0xe466: 01e0  add_s r0,r0,0x1
0xe468: 0f78  extb_s r0,r0
0xe46a: 2f214280  lsr.f r1,r1
0xe46e: fdf5  bne_s 0x0000e466
0xe470: 0a24c036  mov sp,fp
0xe474: 04141b34  ld.ab fp,[sp,0x4]
0xe478: e07e  j_s [blink]
