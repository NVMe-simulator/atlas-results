// module: m016; entry: 0x8005e16c; function: FUN_ram_8005e16c
0x8005e16c: f1c0  push_s blink
0x8005e16e: 00168278005094a0  ldb.di r2,[0x5000a094]
0x8005e176: cf7100100c11  mov_s r1,0x1000110c
0x8005e17c: 0089  ldb_s r0,[r1,0x0]
0x8005e17e: a7b8  bclr_s r0,r0,0x7
0x8005e180: 84ea  brne_s r2,0,0x8005e188
0x8005e182: 87b8  bset_s r0,r0,0x7
0x8005e184: 00a9  stb_s r0,[r1,0x0]
0x8005e186: 03f0  b_s 0x8005e18a
0x8005e188: 00a9  stb_s r0,[r1,0x0]
0x8005e18a: 2220800f0000407d  jl 0x00007d40
0x8005e192: d1c0  pop_s blink
0x8005e194: e07e  j_s [blink]
