// module: m016; entry: 0x80043d54; function: FUN_ram_80043d54
0x80043d54: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80043d58: 0a230037  mov fp,sp
0x80043d5c: cf7300500000  mov_s r3,0x50000000
0x80043d62: 09138108  ldb.di r1,[r3,0x9]
0x80043d66: 5321c180  bmsk.f r1,r1,0x3
0x80043d6a: 0bf2  beq_s 0x80043d7e
0x80043d6c: 09138208  ldb.di r2,[r3,0x9]
0x80043d70: 8622fc03  bic r2,r2,-0xf1
0x80043d74: 091ba200  stb.di r2,[r3,0x9]
0x80043d78: 2088  ldb_s r1,[r0,0x0]
0x80043d7a: 83b9  bset_s r1,r1,0x3
0x80043d7c: 20a8  stb_s r1,[r0,0x0]
0x80043d7e: 0a24c036  mov sp,fp
0x80043d82: 04141b34  ld.ab fp,[sp,0x4]
0x80043d86: e07e  j_s [blink]
