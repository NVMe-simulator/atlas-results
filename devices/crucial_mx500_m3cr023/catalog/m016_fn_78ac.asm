// module: m016; entry: 0x78ac; function: FUN_ram_000078ac
0x78ac: fc1cc8b6  st.aw fp,[sp,-0x4]
0x78b0: 0a230037  mov fp,sp
0x78b4: 0a25800f00500000  mov r5,0x50000000
0x78bc: 0020820f0280a020  add r2,r0,0x800220a0
0x78c4: 00128400  ldb r4,[r2]
0x78c8: 08e9  breq_s r1,0,0x000078d8
0x78ca: 71158308  ldb.di r3,[r5,0x71]
0x78ce: 05230301  or r3,r3,r4
0x78d2: 711de200  stb.di r3,[r5,0x71]
0x78d6: 08f0  b_s 0x000078e4
0x78d8: 71158208  ldb.di r2,[r5,0x71]
0x78dc: 06220201  bic r2,r2,r4
0x78e0: 711da200  stb.di r2,[r5,0x71]
0x78e4: 0a24c036  mov sp,fp
0x78e8: 04141b34  ld.ab fp,[sp,0x4]
0x78ec: e07e  j_s [blink]
