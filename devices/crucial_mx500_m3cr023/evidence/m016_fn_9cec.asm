// module: m016; entry: 0x9cec; function: FUN_ram_00009cec
0x9cec: fc1cc8b6  st.aw fp,[sp,-0x4]
0x9cf0: 0a230037  mov fp,sp
0x9cf4: 0871  mov_s r1,r0
0x9cf6: c0e0  cmp_s r0,0x40
0x9cf8: 00d8  mov_s r0,0x0
0x9cfa: 44f6  bge_s 0x00009d00
0x9cfc: 0169  add_s r0,r1,0x1
0x9cfe: 0f78  extb_s r0,r0
0x9d00: 0a24c036  mov sp,fp
0x9d04: 04141b34  ld.ab fp,[sp,0x4]
0x9d08: e07e  j_s [blink]
