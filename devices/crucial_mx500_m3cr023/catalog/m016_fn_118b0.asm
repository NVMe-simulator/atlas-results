// module: m016; entry: 0x118b0; function: FUN_ram_000118b0
0x118b0: fc1cc8b6  st.aw fp,[sp,-0x4]
0x118b4: 0a230037  mov fp,sp
0x118b8: 4129c400  lsr r4,r1,0x3
0x118bc: 32200381  ldb.di r3,[r0, r4]
0x118c0: 00240400  add r4,r4,r0
0x118c4: 53218200  bmsk r2,r1,0x2
0x118c8: 3222820f0280a020  ldb r2,[r2, 0x800220a0]
0x118d0: 657a  or_s r2,r2,r3
0x118d2: 001ca200  stb.di r2,[r4]
0x118d6: 0a24c036  mov sp,fp
0x118da: 04141b34  ld.ab fp,[sp,0x4]
0x118de: e07e  j_s [blink]
