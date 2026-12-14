// module: m016; entry: 0x7b00; function: FUN_ram_00007b00
0x7b00: fc1cc8b6  st.aw fp,[sp,-0x4]
0x7b04: 0a230037  mov fp,sp
0x7b08: 9870  mov_s r4,r0
0x7b0a: 4129c200  lsr r2,r1,0x3
0x7b0e: 4860  ldb_s r0,[r0,r2]
0x7b10: 53218200  bmsk r2,r1,0x2
0x7b14: 3222830f0280a020  ldb r3,[r2, 0x800220a0]
0x7b1c: 0b230080  tst r3,r0
0x7b20: 01d8  mov_s r0,0x1
0x7b22: c2200100  sub.eq r0,r0,r0
0x7b26: 0a24c036  mov sp,fp
0x7b2a: 04141b34  ld.ab fp,[sp,0x4]
0x7b2e: e07e  j_s [blink]
