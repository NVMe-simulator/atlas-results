// module: m016; entry: 0x8005b8e4; function: FUN_ram_8005b8e4
0x8005b8e4: f1c0  push_s blink
0x8005b8e6: 00168378005094a0  ldb.di r3,[0x5000a094]
0x8005b8ee: cf700010b50c  mov_s r0,0x10000cb5
0x8005b8f4: 84eb  brne_s r3,0,0x8005b8fc
0x8005b8f6: 00da  mov_s r2,0x0
0x8005b8f8: 40a8  stb_s r2,[r0,0x0]
0x8005b8fa: 04f0  b_s 0x8005b900
0x8005b8fc: 01d9  mov_s r1,0x1
0x8005b8fe: 20a8  stb_s r1,[r0,0x0]
0x8005b900: 2220800f0000407d  jl 0x00007d40
0x8005b908: d1c0  pop_s blink
0x8005b90a: e07e  j_s [blink]
