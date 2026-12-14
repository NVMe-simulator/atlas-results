// module: m016; entry: 0x80051f90; function: FUN_ram_80051f90
0x80051f90: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80051f94: 0a230037  mov fp,sp
0x80051f98: 00db  mov_s r3,0x0
0x80051f9a: cf7131808425  mov_s r1,0x80312584
0x80051fa0: 1579  add2_s r1,r1,r0
0x80051fa2: 60a1  st_s r3,[r1,0x0]
0x80051fa4: 0020820f31804445  add r2,r0,0x80314544
0x80051fac: 401ac200  stb r3,[r2,0x40]
0x80051fb0: 0a24c036  mov sp,fp
0x80051fb4: 04141b34  ld.ab fp,[sp,0x4]
0x80051fb8: e07e  j_s [blink]
