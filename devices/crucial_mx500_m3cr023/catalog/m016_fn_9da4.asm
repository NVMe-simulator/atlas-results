// module: m016; entry: 0x9da4; function: FUN_ram_00009da4
0x9da4: fc1cc8b6  st.aw fp,[sp,-0x4]
0x9da8: 0a230037  mov fp,sp
0x9dac: 0871  mov_s r1,r0
0x9dae: a0e0  cmp_s r0,0x20
0x9db0: 00d8  mov_s r0,0x0
0x9db2: 44f6  bge_s 0x00009db8
0x9db4: 0169  add_s r0,r1,0x1
0x9db6: 0f78  extb_s r0,r0
0x9db8: 0a24c036  mov sp,fp
0x9dbc: 04141b34  ld.ab fp,[sp,0x4]
0x9dc0: e07e  j_s [blink]
