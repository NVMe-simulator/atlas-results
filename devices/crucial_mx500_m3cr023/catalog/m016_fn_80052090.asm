// module: m016; entry: 0x80052090; function: FUN_ram_80052090
0x80052090: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80052094: 0a230037  mov fp,sp
0x80052098: 9870  mov_s r4,r0
0x8005209a: 6870  mov_s r0,r3
0x8005209c: cf7331808425  mov_s r3,0x80312584
0x800520a2: 15230301  add2 r3,r3,r4
0x800520a6: 00a3  st_s r0,[r3,0x0]
0x800520a8: 0a24c036  mov sp,fp
0x800520ac: 04141b34  ld.ab fp,[sp,0x4]
0x800520b0: e07e  j_s [blink]
