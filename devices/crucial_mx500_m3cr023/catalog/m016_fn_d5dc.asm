// module: m016; entry: 0xd5dc; function: FUN_ram_0000d5dc
0xd5dc: f1c0  push_s blink
0xd5de: ffdb  mov_s r3,0xff
0xd5e0: 001ee27000500300  stb.di r3,[0x50000003]
0xd5e8: cf711750e0ff  mov_s r1,0x5017ffe0
0xd5ee: 40210208  add r2,r1,0x20
0xd5f2: 001e807000104005  st r2,[0x10000540]
0xd5fa: a4118008  ldb.di r0,[r1,0xa4]
0xd5fe: c4b8  bmsk_s r0,r0,0x4
0xd600: 87b8  bset_s r0,r0,0x7
0xd602: a4192200  stb.di r0,[r1,0xa4]
0xd606: d5ff  bl_s 0x0000d558
0xd608: d1c0  pop_s blink
0xd60a: e07e  j_s [blink]
