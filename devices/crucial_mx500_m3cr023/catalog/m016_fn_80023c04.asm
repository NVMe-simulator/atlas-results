// module: m016; entry: 0x80023c04; function: FUN_ram_80023c04
0x80023c04: e1c5  push_s r13
0x80023c06: f1c0  push_s blink
0x80023c08: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80023c0c: 0a230037  mov fp,sp
0x80023c10: 0875  mov_s r13,r0
0x80023c12: 001602700010840c  ld r2,[0x10000c84]
0x80023c1a: 1c268170cccccdcc  mpyhu r1,0xcccccccd,r2
0x80023c22: 22b9  lsr_s r1,r1,0x2
0x80023c24: 2220800f0000c062  jl 0x000062c0
0x80023c2c: 0a24c036  mov sp,fp
0x80023c30: 04141b34  ld.ab fp,[sp,0x4]
0x80023c34: d1c0  pop_s blink
0x80023c36: c1c5  pop_s r13
0x80023c38: e07e  j_s [blink]
