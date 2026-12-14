// module: m016; entry: 0x11334; function: FUN_ram_00011334
0x11334: e1c5  push_s r13
0x11336: f1c0  push_s blink
0x11338: fc1cc8b6  st.aw fp,[sp,-0x4]
0x1133c: 0a230037  mov fp,sp
0x11340: 0875  mov_s r13,r0
0x11342: 75ff  bl_s 0x00011114
0x11344: a970  mov_s r0,r13
0x11346: d2ff  bl_s 0x0001128c
0x11348: 0a24c036  mov sp,fp
0x1134c: 04141b34  ld.ab fp,[sp,0x4]
0x11350: d1c0  pop_s blink
0x11352: c1c5  pop_s r13
0x11354: e07e  j_s [blink]
