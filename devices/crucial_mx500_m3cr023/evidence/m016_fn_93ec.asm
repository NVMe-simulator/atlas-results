// module: m016; entry: 0x93ec; function: FUN_ram_000093ec
0x93ec: fc1cc8b6  st.aw fp,[sp,-0x4]
0x93f0: 0a230037  mov fp,sp
0x93f4: 4129c400  lsr r4,r1,0x3
0x93f8: 32200301  ldb r3,[r0, r4]
0x93fc: 00240400  add r4,r4,r0
0x9400: 53218200  bmsk r2,r1,0x2
0x9404: 3222820f0280a020  ldb r2,[r2, 0x800220a0]
0x940c: 657a  or_s r2,r2,r3
0x940e: 001c8200  stb r2,[r4]
0x9412: 0a24c036  mov sp,fp
0x9416: 04141b34  ld.ab fp,[sp,0x4]
0x941a: e07e  j_s [blink]
