// module: m016; entry: 0x800683c0; function: FUN_ram_800683c0
0x800683c0: e1c5  push_s r13
0x800683c2: e1c6  push_s r14
0x800683c4: f1c0  push_s blink
0x800683c6: fc1cc8b6  st.aw fp,[sp,-0x4]
0x800683ca: 0a230037  mov fp,sp
0x800683ce: 0876  mov_s r14,r0
0x800683d0: 2875  mov_s r13,r1
0x800683d2: 2220800f0780f036  jl 0x800736f0
0x800683da: 0a24c036  mov sp,fp
0x800683de: 04141b34  ld.ab fp,[sp,0x4]
0x800683e2: d1c0  pop_s blink
0x800683e4: c1c6  pop_s r14
0x800683e6: c1c5  pop_s r13
0x800683e8: e07e  j_s [blink]
