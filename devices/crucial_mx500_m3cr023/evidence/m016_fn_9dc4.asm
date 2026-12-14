// module: m016; entry: 0x9dc4; function: FUN_ram_00009dc4
0x9dc4: fc1cc8b6  st.aw fp,[sp,-0x4]
0x9dc8: 0a230037  mov fp,sp
0x9dcc: 0871  mov_s r1,r0
0x9dce: 8fe0  cmp_s r0,0xf
0x9dd0: 00d8  mov_s r0,0x0
0x9dd2: 44f6  bge_s 0x00009dd8
0x9dd4: 0169  add_s r0,r1,0x1
0x9dd6: 0f78  extb_s r0,r0
0x9dd8: 0a24c036  mov sp,fp
0x9ddc: 04141b34  ld.ab fp,[sp,0x4]
0x9de0: e07e  j_s [blink]
