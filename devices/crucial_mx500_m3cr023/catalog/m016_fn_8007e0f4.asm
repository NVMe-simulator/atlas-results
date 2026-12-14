// module: m016; entry: 0x8007e0f4; function: FUN_ram_8007e0f4
0x8007e0f4: f1c0  push_s blink
0x8007e0f6: cf700a8048e0  mov_s r0,0x800ae048
0x8007e0fc: cf7108805800  mov_s r1,0x80080058
0x8007e102: 4081  ld_s r2,[r1,0x0]
0x8007e104: 407a  jl_s [r2]
0x8007e106: d1c0  pop_s blink
0x8007e108: e07e  j_s [blink]
