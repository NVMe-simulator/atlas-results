// module: m016; entry: 0x7d40; function: FUN_ram_00007d40
0x7d40: 0a24800f005000a0  mov r4,0x5000a000
0x7d48: 881ca00f50003440  st.di 0x504034,[r4,0x88]
0x7d50: 0016807000106308  ldb r0,[0x10000863]
0x7d58: 1f089e00  bbit0 r0,0x2,0x00007d76
0x7d5c: 001682700010da0c  ldb r2,[0x10000cda]
0x7d64: 09ea  breq_s r2,0,0x00007d76
0x7d66: cf73005000a0  mov_s r3,0x5000a000
0x7d6c: 8a138108  ldb.di r1,[r3,0x8a]
0x7d70: 81b9  bset_s r1,r1,0x1
0x7d72: 8a1b6200  stb.di r1,[r3,0x8a]
0x7d76: 5c140008  ld.di r0,[r4,0x5c]
0x7d7a: 0420800ff8ffef1f  and r0,r0,0xfff81fef
0x7d82: 90b8  bset_s r0,r0,0x10
0x7d84: 5c1c2000  st.di r0,[r4,0x5c]
0x7d88: e07e  j_s [blink]
