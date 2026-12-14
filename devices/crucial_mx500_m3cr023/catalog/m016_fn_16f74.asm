// module: m016; entry: 0x16f74; function: FUN_ram_00016f74
0x16f74: 0a25800f005080a5  mov r5,0x5000a580
0x16f7c: 21158308  ldb.di r3,[r5,0x21]
0x16f80: 4b0bdf01  bbit1 r3,0x7,0x00016fca
0x16f84: 0a24800f0010a60e  mov r4,0x10000ea6
0x16f8c: 21158008  ldb.di r0,[r5,0x21]
0x16f90: 86b8  bset_s r0,r0,0x6
0x16f92: 211d2200  stb.di r0,[r5,0x21]
0x16f96: 21158208  ldb.di r2,[r5,0x21]
0x16f9a: c4ba  bmsk_s r2,r2,0x4
0x16f9c: cf710010d41d  mov_s r1,0x10001dd4
0x16fa2: f4218600  ldh.as r6,[r1, r2]
0x16fa6: 402e0001  asl r0,r6,0x4
0x16faa: c77000103c56  add_s r0,r0,0x1000563c
0x16fb0: 2790  ldw_s r1,[r0,0xe]
0x16fb2: 84b9  bset_s r1,r1,0x4
0x16fb4: 27b0  stw_s r1,[r0,0xe]
0x16fb6: 00140301  ldh r3,[r4]
0x16fba: 01eb  breq_s r3,0,0x00016fba
0x16fbc: 61bb  sub_s r3,r3,0x1
0x16fbe: 001cc400  sth r3,[r4]
0x16fc2: 21158208  ldb.di r2,[r5,0x21]
0x16fc6: c10ade81  bbit0 r2,0x7,0x00016f84
0x16fca: e07e  j_s [blink]
