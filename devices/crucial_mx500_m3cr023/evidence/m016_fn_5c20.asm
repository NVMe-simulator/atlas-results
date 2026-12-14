// module: m016; entry: 0x5c20; function: FUN_ram_00005c20
0x5c20: fc1cc8b6  st.aw fp,[sp,-0x4]
0x5c24: 0a230037  mov fp,sp
0x5c28: 0872  mov_s r2,r0
0x5c2a: 0016017000108810  ld r1,[0x10001088]
0x5c32: 1579  add2_s r1,r1,r0
0x5c34: 0081  ld_s r0,[r1,0x0]
0x5c36: bfb8  bclr_s r0,r0,0x1f
0x5c38: d770ff7fffff  cmp_s r0,0x7fffffff
0x5c3e: 01d8  mov_s r0,0x1
0x5c40: c078  sub_s.ne r0,r0,r0
0x5c42: 0a24c036  mov sp,fp
0x5c46: 04141b34  ld.ab fp,[sp,0x4]
0x5c4a: e07e  j_s [blink]
