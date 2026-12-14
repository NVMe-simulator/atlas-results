// module: m016; entry: 0x109fc; function: FUN_ram_000109fc
0x109fc: fc1cc8b6  st.aw fp,[sp,-0x4]
0x10a00: 0a230037  mov fp,sp
0x10a04: 4a250000  mov r5,0x0
0x10a08: 190a5400  brlo r2,0x1,0x00010a20
0x10a0c: 32214481  ldb.di r4,[r1, r5]
0x10a10: 00204301  add r3,r0,r5
0x10a14: 001b0201  stb r4,[r3]
0x10a18: 40254500  add r5,r5,0x1
0x10a1c: f10d8480  brlo r5,r2,0x00010a0c
0x10a20: 0a24c036  mov sp,fp
0x10a24: 04141b34  ld.ab fp,[sp,0x4]
0x10a28: e07e  j_s [blink]
