// module: m016; entry: 0x8005c76c; function: FUN_ram_8005c76c
0x8005c76c: f1c0  push_s blink
0x8005c76e: 01d8  mov_s r0,0x1
0x8005c770: 0871  mov_s r1,r0
0x8005c772: 2220800f06801885  jl 0x80068518
0x8005c77a: 2220800f0000407d  jl 0x00007d40
0x8005c782: d1c0  pop_s blink
0x8005c784: e07e  j_s [blink]
