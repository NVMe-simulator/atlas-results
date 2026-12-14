// module: m016; entry: 0x941c; function: FUN_ram_0000941c
0x941c: fc1cc8b6  st.aw fp,[sp,-0x4]
0x9420: 0a230037  mov fp,sp
0x9424: 4129c400  lsr r4,r1,0x3
0x9428: 32200301  ldb r3,[r0, r4]
0x942c: 00240400  add r4,r4,r0
0x9430: 53218200  bmsk r2,r1,0x2
0x9434: 3222820f02804821  ldb r2,[r2, 0x80022148]
0x943c: 647a  and_s r2,r2,r3
0x943e: 001c8200  stb r2,[r4]
0x9442: 0a24c036  mov sp,fp
0x9446: 04141b34  ld.ab fp,[sp,0x4]
0x944a: e07e  j_s [blink]
