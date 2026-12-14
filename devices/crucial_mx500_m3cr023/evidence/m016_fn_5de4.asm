// module: m016; entry: 0x5de4; function: FUN_ram_00005de4
0x5de4: fc1cc8b6  st.aw fp,[sp,-0x4]
0x5de8: 0a230037  mov fp,sp
0x5dec: 0016837000108510  ldb r3,[0x10001085]
0x5df4: 0029c400  asl r4,r1,r3
0x5df8: 05248400  or r4,r4,r2
0x5dfc: cf7320801caf  mov_s r3,0x8020af1c
0x5e02: 157b  add2_s r3,r3,r0
0x5e04: 001b0001  st r4,[r3]
0x5e08: 0a24c036  mov sp,fp
0x5e0c: 04141b34  ld.ab fp,[sp,0x4]
0x5e10: e07e  j_s [blink]
