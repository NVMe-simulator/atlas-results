// module: m016; entry: 0x8007e0a0; function: FUN_ram_8007e0a0
0x8007e0a0: e1c5  push_s r13
0x8007e0a2: e1c6  push_s r14
0x8007e0a4: f1c0  push_s blink
0x8007e0a6: fc1cc8b6  st.aw fp,[sp,-0x4]
0x8007e0aa: 0a230037  mov fp,sp
0x8007e0ae: 0876  mov_s r14,r0
0x8007e0b0: 2875  mov_s r13,r1
0x8007e0b2: cf7308802400  mov_s r3,0x80080024
0x8007e0b8: 4083  ld_s r2,[r3,0x0]
0x8007e0ba: 407a  jl_s [r2]
0x8007e0bc: 0a24c036  mov sp,fp
0x8007e0c0: 04141b34  ld.ab fp,[sp,0x4]
0x8007e0c4: d1c0  pop_s blink
0x8007e0c6: c1c6  pop_s r14
0x8007e0c8: c1c5  pop_s r13
0x8007e0ca: e07e  j_s [blink]
