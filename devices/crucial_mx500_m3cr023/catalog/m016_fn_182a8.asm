// module: m016; entry: 0x182a8; function: FUN_ram_000182a8
0x182a8: fc1cc8b6  st.aw fp,[sp,-0x4]
0x182ac: 0a230037  mov fp,sp
0x182b0: 0871  mov_s r1,r0
0x182b2: 9fe0  cmp_s r0,0x1f
0x182b4: 00d8  mov_s r0,0x0
0x182b6: 44f6  bge_s 0x000182bc
0x182b8: 0169  add_s r0,r1,0x1
0x182ba: 0f78  extb_s r0,r0
0x182bc: 0a24c036  mov sp,fp
0x182c0: 04141b34  ld.ab fp,[sp,0x4]
0x182c4: e07e  j_s [blink]
