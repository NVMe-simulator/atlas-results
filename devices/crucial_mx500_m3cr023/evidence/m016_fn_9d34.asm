// module: m016; entry: 0x9d34; function: FUN_ram_00009d34
0x9d34: fc1cc8b6  st.aw fp,[sp,-0x4]
0x9d38: 0a230037  mov fp,sp
0x9d3c: 0872  mov_s r2,r0
0x9d3e: 0016017100105e10  ldh r1,[0x1000105e]
0x9d46: 61b9  sub_s r1,r1,0x1
0x9d48: 3070  cmp_s r0,r1
0x9d4a: 00d8  mov_s r0,0x0
0x9d4c: 43f6  bge_s 0x00009d52
0x9d4e: 016a  add_s r0,r2,0x1
0x9d50: 1078  extw_s r0,r0
0x9d52: 0a24c036  mov sp,fp
0x9d56: 04141b34  ld.ab fp,[sp,0x4]
0x9d5a: e07e  j_s [blink]
