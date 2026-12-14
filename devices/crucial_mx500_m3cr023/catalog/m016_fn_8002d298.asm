// module: m016; entry: 0x8002d298; function: FUN_ram_8002d298
0x8002d298: fc1cc8b6  st.aw fp,[sp,-0x4]
0x8002d29c: 0a230037  mov fp,sp
0x8002d2a0: 001684700010d809  ldb r4,[0x100009d8]
0x8002d2a8: 0b0c1000  breq r4,0x0,0x8002d2b2
0x8002d2ac: 4080  ld_s r2,[r0,0x0]
0x8002d2ae: 257a  or_s r2,r2,r1
0x8002d2b0: 40a0  st_s r2,[r0,0x0]
0x8002d2b2: 001683700010ac08  ldb r3,[0x100008ac]
0x8002d2ba: 84eb  brne_s r3,0,0x8002d2c0
0x8002d2bc: 070c1100  brne r4,0x0,0x8002d2c2
0x8002d2c0: 00f0  b_s 0x8002d2c0
0x8002d2c2: 0a24c036  mov sp,fp
0x8002d2c6: 04141b34  ld.ab fp,[sp,0x4]
0x8002d2ca: e07e  j_s [blink]
