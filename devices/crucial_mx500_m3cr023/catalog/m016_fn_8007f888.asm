// module: m016; entry: 0x8007f888; function: FUN_ram_8007f888
0x8007f888: 001682700010cb0f  ldb r2,[0x10000fcb]
0x8007f890: 190a5e00  bbit0 r2,0x1,0x8007f8a8
0x8007f894: cf71005000a0  mov_s r1,0x5000a000
0x8007f89a: bd118008  ldb.di r0,[r1,0xbd]
0x8007f89e: 86207c00  bic r0,r0,-0xff
0x8007f8a2: 86b8  bset_s r0,r0,0x6
0x8007f8a4: bd192200  stb.di r0,[r1,0xbd]
0x8007f8a8: e07e  j_s [blink]
