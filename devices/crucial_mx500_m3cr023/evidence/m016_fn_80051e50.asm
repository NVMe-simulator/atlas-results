// module: m016; entry: 0x80051e50; function: FUN_ram_80051e50
0x80051e50: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80051e54: 0a230037  mov fp,sp
0x80051e58: cf7331808425  mov_s r3,0x80312584
0x80051e5e: 157b  add2_s r3,r3,r0
0x80051e60: 00130400  ld r4,[r3]
0x80051e64: 40244400  add r4,r4,0x1
0x80051e68: 001b0001  st r4,[r3]
0x80051e6c: 0a24c036  mov sp,fp
0x80051e70: 04141b34  ld.ab fp,[sp,0x4]
0x80051e74: e07e  j_s [blink]
