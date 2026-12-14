// module: m016; entry: 0x8007f0ec; function: FUN_ram_8007f0ec
0x8007f0ec: e1c5  push_s r13
0x8007f0ee: f1c0  push_s blink
0x8007f0f0: fc1cc8b6  st.aw fp,[sp,-0x4]
0x8007f0f4: 0a230037  mov fp,sp
0x8007f0f8: 0875  mov_s r13,r0
0x8007f0fa: 2220800f038038c9  jl 0x8003c938
0x8007f102: 0a24c036  mov sp,fp
0x8007f106: 04141b34  ld.ab fp,[sp,0x4]
0x8007f10a: d1c0  pop_s blink
0x8007f10c: c1c5  pop_s r13
0x8007f10e: e07e  j_s [blink]
