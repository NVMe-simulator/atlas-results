// module: m016; entry: 0x80028a90; function: FUN_ram_80028a90
0x80028a90: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80028a94: 0a230037  mov fp,sp
0x80028a98: 0872  mov_s r2,r0
0x80028a9a: 3070  cmp_s r0,r1
0x80028a9c: 00d8  mov_s r0,0x0
0x80028a9e: 44f6  bge_s 0x80028aa4
0x80028aa0: 016a  add_s r0,r2,0x1
0x80028aa2: 0f78  extb_s r0,r0
0x80028aa4: 0a24c036  mov sp,fp
0x80028aa8: 04141b34  ld.ab fp,[sp,0x4]
0x80028aac: e07e  j_s [blink]
