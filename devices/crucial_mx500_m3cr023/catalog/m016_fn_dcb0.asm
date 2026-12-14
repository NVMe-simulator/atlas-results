// module: m016; entry: 0xdcb0; function: FUN_ram_0000dcb0
0xdcb0: cf7100106008  mov_s r1,0x10000860
0xdcb6: 0089  ldb_s r0,[r1,0x0]
0xdcb8: 8620fe01  bic r0,r0,-0x79
0xdcbc: 00a9  stb_s r0,[r1,0x0]
0xdcbe: 0016007000104005  ld r0,[0x10000540]
0xdcc6: 00db  mov_s r3,0x0
0xdcc8: 00208c0f00001d01  add r12,r0,0x11d
0xdcd0: 001ce210  stb.di r3,[r12]
0xdcd4: 001ec27000102806  stb r3,[0x10000628]
0xdcdc: 00208c0f00001501  add r12,r0,0x115
0xdce4: 001ce210  stb.di r3,[r12]
0xdce8: 0016017000104405  ld r1,[0x10000544]
0xdcf0: 9319fc00  sth.di.as r3,[r1,0x93]
0xdcf4: 0016027000104805  ld r2,[0x10000548]
0xdcfc: 461af800  st.di.as r3,[r2,0x46]
0xdd00: e07e  j_s [blink]
