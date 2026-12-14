// module: m016; entry: 0x80042d50; function: FUN_ram_80042d50
0x80042d50: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80042d54: 0a230037  mov fp,sp
0x80042d58: 0871  mov_s r1,r0
0x80042d5a: ffe0  cmp_s r0,0x7f
0x80042d5c: 00d8  mov_s r0,0x0
0x80042d5e: 44f6  bge_s 0x80042d64
0x80042d60: 0169  add_s r0,r1,0x1
0x80042d62: 0f78  extb_s r0,r0
0x80042d64: 0a24c036  mov sp,fp
0x80042d68: 04141b34  ld.ab fp,[sp,0x4]
0x80042d6c: e07e  j_s [blink]
