// module: m016; entry: 0x8002ca88; function: FUN_ram_8002ca88
0x8002ca88: 001682700010240b  ldb r2,[0x10000b24]
0x8002ca90: cf730010300f  mov_s r3,0x10000f30
0x8002ca96: cf7000102f0f  mov_s r0,0x10000f2f
0x8002ca9c: 0d0a9100  brne r2,0x2,0x8002caa8
0x8002caa0: 00d9  mov_s r1,0x0
0x8002caa2: 20ab  stb_s r1,[r3,0x0]
0x8002caa4: 20a8  stb_s r1,[r0,0x0]
0x8002caa6: 06f0  b_s 0x8002cab0
0x8002caa8: 01d9  mov_s r1,0x1
0x8002caaa: 20ab  stb_s r1,[r3,0x0]
0x8002caac: feda  mov_s r2,0xfe
0x8002caae: 40a8  stb_s r2,[r0,0x0]
0x8002cab0: e07e  j_s [blink]
