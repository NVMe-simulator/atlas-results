// module: m016; entry: 0x800732b4; function: FUN_ram_800732b4
0x800732b4: f1c0  push_s blink
0x800732b6: cf7300104e0b  mov_s r3,0x10000b4e
0x800732bc: 208b  ldb_s r1,[r3,0x0]
0x800732be: 8621fe0f  bic r1,r1,-0x41
0x800732c2: 20ab  stb_s r1,[r3,0x0]
0x800732c4: cf7200104f0b  mov_s r2,0x10000b4f
0x800732ca: 008a  ldb_s r0,[r2,0x0]
0x800732cc: a0b8  bclr_s r0,r0,0x0
0x800732ce: 00aa  stb_s r0,[r2,0x0]
0x800732d0: 2220800f0680607b  jl 0x80067b60
0x800732d8: 00d8  mov_s r0,0x0
0x800732da: 2220800f038038c9  jl 0x8003c938
0x800732e2: 2220800f06807c7c  jl 0x80067c7c
0x800732ea: d1c0  pop_s blink
0x800732ec: e07e  j_s [blink]
