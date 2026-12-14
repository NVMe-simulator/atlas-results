// module: m016; entry: 0x1099c; function: FUN_ram_0001099c
0x1099c: fc1cc8b6  st.aw fp,[sp,-0x4]
0x109a0: 0a230037  mov fp,sp
0x109a4: 4a250000  mov r5,0x0
0x109a8: 190a5400  brlo r2,0x1,0x000109c0
0x109ac: 32214401  ldb r4,[r1, r5]
0x109b0: 00204301  add r3,r0,r5
0x109b4: 001b0201  stb r4,[r3]
0x109b8: 40254500  add r5,r5,0x1
0x109bc: f10d8480  brlo r5,r2,0x000109ac
0x109c0: 0a24c036  mov sp,fp
0x109c4: 04141b34  ld.ab fp,[sp,0x4]
0x109c8: e07e  j_s [blink]
