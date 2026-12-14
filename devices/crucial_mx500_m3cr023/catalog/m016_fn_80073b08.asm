// module: m016; entry: 0x80073b08; function: FUN_ram_80073b08
0x80073b08: e1c5  push_s r13
0x80073b0a: f1c0  push_s blink
0x80073b0c: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80073b10: 0a230037  mov fp,sp
0x80073b14: 0875  mov_s r13,r0
0x80073b16: 001602700010840c  ld r2,[0x10000c84]
0x80073b1e: 1c268170b7d15917  mpyhu r1,0xd1b71759,r2
0x80073b26: 2cb9  lsr_s r1,r1,0xc
0x80073b28: 2220800f0000c062  jl 0x000062c0
0x80073b30: 0a24c036  mov sp,fp
0x80073b34: 04141b34  ld.ab fp,[sp,0x4]
0x80073b38: d1c0  pop_s blink
0x80073b3a: c1c5  pop_s r13
0x80073b3c: e07e  j_s [blink]
