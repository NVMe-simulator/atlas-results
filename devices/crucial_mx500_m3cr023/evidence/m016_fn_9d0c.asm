// module: m016; entry: 0x9d0c; function: FUN_ram_00009d0c
0x9d0c: fc1cc8b6  st.aw fp,[sp,-0x4]
0x9d10: 0a230037  mov fp,sp
0x9d14: 0872  mov_s r2,r0
0x9d16: 0016017100105c10  ldh r1,[0x1000105c]
0x9d1e: 61b9  sub_s r1,r1,0x1
0x9d20: 3070  cmp_s r0,r1
0x9d22: 00d8  mov_s r0,0x0
0x9d24: 43f6  bge_s 0x00009d2a
0x9d26: 016a  add_s r0,r2,0x1
0x9d28: 1078  extw_s r0,r0
0x9d2a: 0a24c036  mov sp,fp
0x9d2e: 04141b34  ld.ab fp,[sp,0x4]
0x9d32: e07e  j_s [blink]
