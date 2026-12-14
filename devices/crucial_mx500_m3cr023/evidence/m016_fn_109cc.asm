// module: m016; entry: 0x109cc; function: FUN_ram_000109cc
0x109cc: fc1cc8b6  st.aw fp,[sp,-0x4]
0x109d0: 0a230037  mov fp,sp
0x109d4: 4a250000  mov r5,0x0
0x109d8: 190a5400  brlo r2,0x1,0x000109f0
0x109dc: 32214401  ldb r4,[r1, r5]
0x109e0: 00204301  add r3,r0,r5
0x109e4: 001b2201  stb.di r4,[r3]
0x109e8: 40254500  add r5,r5,0x1
0x109ec: f10d8480  brlo r5,r2,0x000109dc
0x109f0: 0a24c036  mov sp,fp
0x109f4: 04141b34  ld.ab fp,[sp,0x4]
0x109f8: e07e  j_s [blink]
