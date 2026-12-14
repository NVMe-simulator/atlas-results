// module: m016; entry: 0x8007e10c; function: FUN_ram_8007e10c
0x8007e10c: f1c0  push_s blink
0x8007e10e: cf7008805c00  mov_s r0,0x8008005c
0x8007e114: 2080  ld_s r1,[r0,0x0]
0x8007e116: 4079  jl_s [r1]
0x8007e118: d1c0  pop_s blink
0x8007e11a: e07e  j_s [blink]
