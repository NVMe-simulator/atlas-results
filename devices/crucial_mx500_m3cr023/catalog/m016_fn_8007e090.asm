// module: m016; entry: 0x8007e090; function: FUN_ram_8007e090
0x8007e090: f1c0  push_s blink
0x8007e092: cf7008802c00  mov_s r0,0x8008002c
0x8007e098: 2080  ld_s r1,[r0,0x0]
0x8007e09a: 4079  jl_s [r1]
0x8007e09c: d1c0  pop_s blink
0x8007e09e: e07e  j_s [blink]
