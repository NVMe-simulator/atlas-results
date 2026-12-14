// module: m016; entry: 0xa6dc; function: FUN_ram_0000a6dc
0xa6dc: f1c0  push_s blink
0xa6de: cf7200106f06  mov_s r2,0x1000066f
0xa6e4: 008a  ldb_s r0,[r2,0x0]
0xa6e6: 8620fc0f  bic r0,r0,-0xc1
0xa6ea: 00aa  stb_s r0,[r2,0x0]
0xa6ec: 00d9  mov_s r1,0x0
0xa6ee: 001e427000101106  stb r1,[0x10000611]
0xa6f6: fefe  bl_s 0x0000a2ec
0xa6f8: d1c0  pop_s blink
0xa6fa: e07e  j_s [blink]
