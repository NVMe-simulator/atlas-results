// module: m016; entry: 0xe534; function: FUN_ram_0000e534
0xe534: f1c0  push_s blink
0xe536: cf7200500000  mov_s r2,0x50000000
0xe53c: f1128308  ldb.di r3,[r2,0xf1]
0xe540: feeb  brne_s r3,0,0x0000e53c
0xe542: be0f4fff  bl 0x0000d4fc
0xe546: 0016017000104005  ld r1,[0x10000540]
0xe54e: 86118008  ldb.di r0,[r1,0x86]
0xe552: c6b8  bmsk_s r0,r0,0x6
0xe554: 86192200  stb.di r0,[r1,0x86]
0xe558: 02088fff  bl 0x0000d558
0xe55c: d1c0  pop_s blink
0xe55e: e07e  j_s [blink]
