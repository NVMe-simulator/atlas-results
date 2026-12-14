// module: m016; entry: 0x2678; function: FUN_ram_00002678
0x2678: cf7300102406  mov_s r3,0x10000624
0x267e: 00130008  ld.di r0,[r3]
0x2682: a0b8  bclr_s r0,r0,0x0
0x2684: 001b2000  st.di r0,[r3]
0x2688: 00da  mov_s r2,0x0
0x268a: 001ea27000100012  stb.di r2,[0x10001200]
0x2692: 001ea27000100112  stb.di r2,[0x10001201]
0x269a: 20d9  mov_s r1,0x20
0x269c: 001e62700050f9a0  stb.di r1,[0x5000a0f9]
0x26a4: e07e  j_s [blink]
