// module: m016; entry: 0x182c8; function: FUN_ram_000182c8
0x182c8: fc1cc8b6  st.aw fp,[sp,-0x4]
0x182cc: 0a230037  mov fp,sp
0x182d0: 0871  mov_s r1,r0
0x182d2: 8c20c587  cmp r0,0x15f
0x182d6: 00d8  mov_s r0,0x0
0x182d8: 43f6  bge_s 0x000182de
0x182da: 0169  add_s r0,r1,0x1
0x182dc: 1078  extw_s r0,r0
0x182de: 0a24c036  mov sp,fp
0x182e2: 04141b34  ld.ab fp,[sp,0x4]
0x182e6: e07e  j_s [blink]
