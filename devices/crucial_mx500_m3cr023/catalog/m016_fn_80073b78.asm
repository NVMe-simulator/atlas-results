// module: m016; entry: 0x80073b78; function: FUN_ram_80073b78
0x80073b78: e1c5  push_s r13
0x80073b7a: e1c6  push_s r14
0x80073b7c: eb76  mov_s r14,blink
0x80073b7e: 0016017800100412  ld.di r1,[0x10001204]
0x80073b86: 1d218d0f360080ee  mpyu r13,r1,0x36ee80
0x80073b8e: 0016007800100c12  ld.di r0,[0x1000120c]
0x80073b96: 1d20800f00008813  mpyu r0,r0,0x1388
0x80073b9e: 1d65  add_s r13,r13,r0
0x80073ba0: 6a204008  lr r0,[count0]
0x80073ba4: d9ff  bl_s 0x80073b08
0x80073ba6: b860  add_s r0,r0,r13
0x80073ba8: fb76  mov_s blink,r14
0x80073baa: c1c6  pop_s r14
0x80073bac: c1c5  pop_s r13
0x80073bae: e07e  j_s [blink]
