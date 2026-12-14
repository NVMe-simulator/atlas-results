// module: m016; entry: 0x8007e068; function: FUN_ram_8007e068
0x8007e068: e1c5  push_s r13
0x8007e06a: f1c0  push_s blink
0x8007e06c: fc1cc8b6  st.aw fp,[sp,-0x4]
0x8007e070: 0a230037  mov fp,sp
0x8007e074: 0875  mov_s r13,r0
0x8007e076: cf7008802800  mov_s r0,0x80080028
0x8007e07c: 2080  ld_s r1,[r0,0x0]
0x8007e07e: a970  mov_s r0,r13
0x8007e080: 4079  jl_s [r1]
0x8007e082: 0a24c036  mov sp,fp
0x8007e086: 04141b34  ld.ab fp,[sp,0x4]
0x8007e08a: d1c0  pop_s blink
0x8007e08c: c1c5  pop_s r13
0x8007e08e: e07e  j_s [blink]
