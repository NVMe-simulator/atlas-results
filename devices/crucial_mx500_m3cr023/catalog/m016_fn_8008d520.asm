// module: m016; entry: 0x8008d520; function: FUN_ram_8008d520
0x8008d520: 001683700a800380  ldb r3,[0x800a8003]
0x8008d528: cf700a8055bf  mov_s r0,0x800abf55
0x8008d52e: 05eb  breq_s r3,0,0x8008d536
0x8008d530: 01da  mov_s r2,0x1
0x8008d532: 40a8  stb_s r2,[r0,0x0]
0x8008d534: 03f0  b_s 0x8008d53a
0x8008d536: 09d9  mov_s r1,0x9
0x8008d538: 20a8  stb_s r1,[r0,0x0]
0x8008d53a: e07e  j_s [blink]
