// module: m016; entry: 0x7d00; function: FUN_ram_00007d00
0x7d00: fc1cc8b6  st.aw fp,[sp,-0x4]
0x7d04: 0a230037  mov fp,sp
0x7d08: 40288400  asl r4,r0,0x2
0x7d0c: 14240401  add1 r4,r4,r4
0x7d10: 0024840f005000a4  add r4,r4,0x5000a400
0x7d18: 07eb  breq_s r3,0,0x00007d26
0x7d1a: 0016857000106808  ldb r5,[0x10000868]
0x7d22: 0f0dde00  bbit0 r5,0x3,0x00007d2e
0x7d26: 041c6000  st.di r1,[r4,0x4]
0x7d2a: 001c6000  st.di r1,[r4]
0x7d2e: 4f22c507  bset r5,r2,0x1f
0x7d32: 081c6001  st.di r5,[r4,0x8]
0x7d36: 0a24c036  mov sp,fp
0x7d3a: 04141b34  ld.ab fp,[sp,0x4]
0x7d3e: e07e  j_s [blink]
