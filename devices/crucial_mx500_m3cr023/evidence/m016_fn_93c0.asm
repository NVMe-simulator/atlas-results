// module: m016; entry: 0x93c0; function: FUN_ram_000093c0
0x93c0: fc1cc8b6  st.aw fp,[sp,-0x4]
0x93c4: 0a230037  mov fp,sp
0x93c8: 9870  mov_s r4,r0
0x93ca: 4129c000  lsr r0,r1,0x3
0x93ce: 32240200  ldb r2,[r4, r0]
0x93d2: 53218300  bmsk r3,r1,0x2
0x93d6: 3223800f0280a020  ldb r0,[r3, 0x800220a0]
0x93de: 4478  and_s r0,r0,r2
0x93e0: 0a24c036  mov sp,fp
0x93e4: 04141b34  ld.ab fp,[sp,0x4]
0x93e8: e07e  j_s [blink]
