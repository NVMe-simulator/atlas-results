// module: m016; entry: 0x1096c; function: FUN_ram_0001096c
0x1096c: fc1cc8b6  st.aw fp,[sp,-0x4]
0x10970: 0a230037  mov fp,sp
0x10974: 4a250000  mov r5,0x0
0x10978: 190a5400  brlo r2,0x1,0x00010990
0x1097c: 32214481  ldb.di r4,[r1, r5]
0x10980: 00204301  add r3,r0,r5
0x10984: 001b2201  stb.di r4,[r3]
0x10988: 40254500  add r5,r5,0x1
0x1098c: f10d8480  brlo r5,r2,0x0001097c
0x10990: 0a24c036  mov sp,fp
0x10994: 04141b34  ld.ab fp,[sp,0x4]
0x10998: e07e  j_s [blink]
