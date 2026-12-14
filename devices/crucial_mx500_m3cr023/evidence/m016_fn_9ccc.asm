// module: m016; entry: 0x9ccc; function: FUN_ram_00009ccc
0x9ccc: fc1cc8b6  st.aw fp,[sp,-0x4]
0x9cd0: 0a230037  mov fp,sp
0x9cd4: 0871  mov_s r1,r0
0x9cd6: cfe0  cmp_s r0,0x4f
0x9cd8: 00d8  mov_s r0,0x0
0x9cda: 44f6  bge_s 0x00009ce0
0x9cdc: 0169  add_s r0,r1,0x1
0x9cde: 0f78  extb_s r0,r0
0x9ce0: 0a24c036  mov sp,fp
0x9ce4: 04141b34  ld.ab fp,[sp,0x4]
0x9ce8: e07e  j_s [blink]
