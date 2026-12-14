// module: m016; entry: 0x800802d8; function: FUN_ram_800802d8
0x800802d8: f1c0  push_s blink
0x800802da: cf700a8010c0  mov_s r0,0x800ac010
0x800802e0: cf7108807c00  mov_s r1,0x8008007c
0x800802e6: 6081  ld_s r3,[r1,0x0]
0x800802e8: 20d9  mov_s r1,0x20
0x800802ea: 00da  mov_s r2,0x0
0x800802ec: 407b  jl_s [r3]
0x800802ee: d1c0  pop_s blink
0x800802f0: e07e  j_s [blink]
