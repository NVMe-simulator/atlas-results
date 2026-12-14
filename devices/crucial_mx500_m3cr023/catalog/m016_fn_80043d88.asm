// module: m016; entry: 0x80043d88; function: FUN_ram_80043d88
0x80043d88: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80043d8c: 0a230037  mov fp,sp
0x80043d90: 1708de00  bbit0 r0,0x3,0x80043da6
0x80043d94: cf7200500000  mov_s r2,0x50000000
0x80043d9a: 09128108  ldb.di r1,[r2,0x9]
0x80043d9e: 4521c103  or r1,r1,0xf
0x80043da2: 091a6200  stb.di r1,[r2,0x9]
0x80043da6: 0a24c036  mov sp,fp
0x80043daa: 04141b34  ld.ab fp,[sp,0x4]
0x80043dae: e07e  j_s [blink]
