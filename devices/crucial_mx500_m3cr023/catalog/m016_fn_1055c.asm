// module: m016; entry: 0x1055c; function: FUN_ram_0001055c
0x1055c: fc1cc8b6  st.aw fp,[sp,-0x4]
0x10560: 0a230037  mov fp,sp
0x10564: 4a250000  mov r5,0x0
0x10568: 3f085200  brlt r0,0x1,0x000105a6
0x1056c: 01da  mov_s r2,0x1
0x1056e: 0016047000104005  ld r4,[0x10000540]
0x10576: 3224818f00000401  ldb.di r1,[r4, 0x104]
0x1057e: e6b9  btst_s r1,0x6
0x10580: ca250200  mov.ne r5,r0
0x10584: 48148108  ldb.di r1,[r4,0x48]
0x10588: 86217c00  bic r1,r1,-0xff
0x1058c: 481c6200  stb.di r1,[r4,0x48]
0x10590: 181ca200  stb.di r2,[r4,0x18]
0x10594: e3148308  ldb.di r3,[r4,0xe3]
0x10598: feeb  brne_s r3,0,0x00010594
0x1059a: 40254500  add r5,r5,0x1
0x1059e: 2f254801  extw r5,r5
0x105a2: cd0d0280  brlt r5,r0,0x0001056c
0x105a6: 0a24c036  mov sp,fp
0x105aa: 04141b34  ld.ab fp,[sp,0x4]
0x105ae: e07e  j_s [blink]
