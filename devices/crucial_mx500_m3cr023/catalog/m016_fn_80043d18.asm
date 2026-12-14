// module: m016; entry: 0x80043d18; function: FUN_ram_80043d18
0x80043d18: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80043d1c: 0a230037  mov fp,sp
0x80043d20: 15081e00  bbit0 r0,0x0,0x80043d34
0x80043d24: cf7100500000  mov_s r1,0x50000000
0x80043d2a: 0e118208  ldb.di r2,[r1,0xe]
0x80043d2e: 87ba  bset_s r2,r2,0x7
0x80043d30: 0e19a200  stb.di r2,[r1,0xe]
0x80043d34: 15085e00  bbit0 r0,0x1,0x80043d48
0x80043d38: cf7300500000  mov_s r3,0x50000000
0x80043d3e: 0a138108  ldb.di r1,[r3,0xa]
0x80043d42: 83b9  bset_s r1,r1,0x3
0x80043d44: 0a1b6200  stb.di r1,[r3,0xa]
0x80043d48: 0a24c036  mov sp,fp
0x80043d4c: 04141b34  ld.ab fp,[sp,0x4]
0x80043d50: e07e  j_s [blink]
