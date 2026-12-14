// module: m016; entry: 0x8003eac8; function: FUN_ram_8003eac8
0x8003eac8: fc1cc8b6  st.aw fp,[sp,-0x4]
0x8003eacc: 0a230037  mov fp,sp
0x8003ead0: cf7300500000  mov_s r3,0x50000000
0x8003ead6: 0e138108  ldb.di r1,[r3,0xe]
0x8003eada: 86217f8a  bic.f r1,r1,-0x17
0x8003eade: 0bf2  beq_s 0x8003eaf2
0x8003eae0: 0e138208  ldb.di r2,[r3,0xe]
0x8003eae4: 8622bc05  bic r2,r2,-0xea
0x8003eae8: 0e1ba200  stb.di r2,[r3,0xe]
0x8003eaec: 2088  ldb_s r1,[r0,0x0]
0x8003eaee: 84b9  bset_s r1,r1,0x4
0x8003eaf0: 20a8  stb_s r1,[r0,0x0]
0x8003eaf2: 0a24c036  mov sp,fp
0x8003eaf6: 04141b34  ld.ab fp,[sp,0x4]
0x8003eafa: e07e  j_s [blink]
