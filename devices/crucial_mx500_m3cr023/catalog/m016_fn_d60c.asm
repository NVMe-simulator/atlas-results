// module: m016; entry: 0xd60c; function: FUN_ram_0000d60c
0xd60c: f1c0  push_s blink
0xd60e: cf7200101e00  mov_s r2,0x1000001e
0xd614: 208a  ldb_s r1,[r2,0x0]
0xd616: a1b9  bclr_s r1,r1,0x1
0xd618: 20aa  stb_s r1,[r2,0x0]
0xd61a: ffd8  mov_s r0,0xff
0xd61c: 001e227000500300  stb.di r0,[0x50000003]
0xd624: cf731750e0ff  mov_s r3,0x5017ffe0
0xd62a: 40230208  add r2,r3,0x20
0xd62e: 001e807000104005  st r2,[0x10000540]
0xd636: a4138008  ldb.di r0,[r3,0xa4]
0xd63a: c4b8  bmsk_s r0,r0,0x4
0xd63c: 85b8  bset_s r0,r0,0x5
0xd63e: a41b2200  stb.di r0,[r3,0xa4]
0xd642: c6ff  bl_s 0x0000d558
0xd644: d1c0  pop_s blink
0xd646: e07e  j_s [blink]
