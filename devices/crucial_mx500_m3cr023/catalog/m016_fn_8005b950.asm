// module: m016; entry: 0x8005b950; function: FUN_ram_8005b950
0x8005b950: f1c0  push_s blink
0x8005b952: cf7300100c11  mov_s r3,0x1000110c
0x8005b958: 228b  ldb_s r1,[r3,0x2]
0x8005b95a: a0b9  bclr_s r1,r1,0x0
0x8005b95c: 22ab  stb_s r1,[r3,0x2]
0x8005b95e: cf72005000a0  mov_s r2,0x5000a000
0x8005b964: bd128008  ldb.di r0,[r2,0xbd]
0x8005b968: 86207d00  bic r0,r0,-0xbf
0x8005b96c: bd1a2200  stb.di r0,[r2,0xbd]
0x8005b970: 04d8  mov_s r0,0x4
0x8005b972: 2220800f02805c3f  jl 0x80023f5c
0x8005b97a: d1c0  pop_s blink
0x8005b97c: e07e  j_s [blink]
