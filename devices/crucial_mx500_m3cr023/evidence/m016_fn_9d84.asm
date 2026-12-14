// module: m016; entry: 0x9d84; function: FUN_ram_00009d84
0x9d84: fc1cc8b6  st.aw fp,[sp,-0x4]
0x9d88: 0a230037  mov fp,sp
0x9d8c: 0871  mov_s r1,r0
0x9d8e: 8c208287  cmp r0,0x9e
0x9d92: 00d8  mov_s r0,0x0
0x9d94: 43f6  bge_s 0x00009d9a
0x9d96: 0169  add_s r0,r1,0x1
0x9d98: 0f78  extb_s r0,r0
0x9d9a: 0a24c036  mov sp,fp
0x9d9e: 04141b34  ld.ab fp,[sp,0x4]
0x9da2: e07e  j_s [blink]
