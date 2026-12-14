// module: m016; entry: 0x18f60; function: FUN_ram_00018f60
0x18f60: e1c5  push_s r13
0x18f62: e1c6  push_s r14
0x18f64: e1c7  push_s r15
0x18f66: fc1cc8b6  st.aw fp,[sp,-0x4]
0x18f6a: 0a230037  mov fp,sp
0x18f6e: eb77  mov_s r15,blink
0x18f70: 0876  mov_s r14,r0
0x18f72: 2875  mov_s r13,r1
0x18f74: 03b8  asl_s r0,r0,0x3
0x18f76: 3860  add_s r0,r0,r1
0x18f78: 3220830f0010bc20  ldb r3,[r0, 0x100020bc]
0x18f80: 04eb  breq_s r3,0,0x00018f88
0x18f82: c970  mov_s r0,r14
0x18f84: 3eff  bl_s 0x00018c7c
0x18f86: 08f0  b_s 0x00018f94
0x18f88: 00d9  mov_s r1,0x0
0x18f8a: 0020820f0010141e  add r2,r0,0x10001e14
0x18f92: 20aa  stb_s r1,[r2,0x0]
0x18f94: fb77  mov_s blink,r15
0x18f96: 0a24c036  mov sp,fp
0x18f9a: 04141b34  ld.ab fp,[sp,0x4]
0x18f9e: c1c7  pop_s r15
0x18fa0: c1c6  pop_s r14
0x18fa2: c1c5  pop_s r13
0x18fa4: e07e  j_s [blink]
