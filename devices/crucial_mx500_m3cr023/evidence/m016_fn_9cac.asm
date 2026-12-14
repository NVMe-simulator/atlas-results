// module: m016; entry: 0x9cac; function: FUN_ram_00009cac
0x9cac: fc1cc8b6  st.aw fp,[sp,-0x4]
0x9cb0: 0a230037  mov fp,sp
0x9cb4: 0871  mov_s r1,r0
0x9cb6: 88e0  cmp_s r0,0x8
0x9cb8: 00d8  mov_s r0,0x0
0x9cba: 44f6  bge_s 0x00009cc0
0x9cbc: 0169  add_s r0,r1,0x1
0x9cbe: 0f78  extb_s r0,r0
0x9cc0: 0a24c036  mov sp,fp
0x9cc4: 04141b34  ld.ab fp,[sp,0x4]
0x9cc8: e07e  j_s [blink]
