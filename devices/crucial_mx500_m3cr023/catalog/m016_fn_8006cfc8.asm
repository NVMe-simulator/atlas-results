// module: m016; entry: 0x8006cfc8; function: FUN_ram_8006cfc8
0x8006cfc8: cf710010080b  mov_s r1,0x10000b08
0x8006cfce: 4091  ldw_s r2,[r1,0x0]
0x8006cfd0: 00d8  mov_s r0,0x0
0x8006cfd2: 001e04700010060b  sth r0,[0x10000b06]
0x8006cfda: 00b1  stw_s r0,[r1,0x0]
0x8006cfdc: 0eea  breq_s r2,0,0x8006cff8
0x8006cfde: e0ba  btst_s r2,0x0
0x8006cfe0: ca20820f00005000  mov.ne r0,0x50
0x8006cfe8: e07d  jne_s [blink]
0x8006cfea: e1ba  btst_s r2,0x1
0x8006cfec: d122a180  btst.eq r2,0x2
0x8006cff0: 80d8  mov_s r0,0x80
0x8006cff2: e07d  jne_s [blink]
0x8006cff4: 70d8  mov_s r0,0x70
0x8006cff6: e07e  j_s [blink]
0x8006cff8: e07e  j_s [blink]
