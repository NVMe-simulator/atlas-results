// module: m016; entry: 0x5db8; function: FUN_ram_00005db8
0x5db8: fc1cc8b6  st.aw fp,[sp,-0x4]
0x5dbc: 0a230037  mov fp,sp
0x5dc0: 0871  mov_s r1,r0
0x5dc2: cf7020801caf  mov_s r0,0x8020af1c
0x5dc8: 3578  add2_s r0,r0,r1
0x5dca: 0080  ld_s r0,[r0,0x0]
0x5dcc: bfb8  bclr_s r0,r0,0x1f
0x5dce: d770ff7fffff  cmp_s r0,0x7fffffff
0x5dd4: 01d8  mov_s r0,0x1
0x5dd6: c078  sub_s.ne r0,r0,r0
0x5dd8: 0a24c036  mov sp,fp
0x5ddc: 04141b34  ld.ab fp,[sp,0x4]
0x5de0: e07e  j_s [blink]
