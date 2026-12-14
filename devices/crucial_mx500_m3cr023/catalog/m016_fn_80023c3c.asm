// module: m016; entry: 0x80023c3c; function: FUN_ram_80023c3c
0x80023c3c: e1c5  push_s r13
0x80023c3e: e1c6  push_s r14
0x80023c40: eb76  mov_s r14,blink
0x80023c42: 0016017800100412  ld.di r1,[0x10001204]
0x80023c4a: 1d218d0f0000100e  mpyu r13,r1,0xe10
0x80023c52: 0016007800100c12  ld.di r0,[0x1000120c]
0x80023c5a: 1578  add2_s r0,r0,r0
0x80023c5c: 1d65  add_s r13,r13,r0
0x80023c5e: 6a204008  lr r0,[count0]
0x80023c62: e9ff  bl_s 0x80023c04
0x80023c64: b860  add_s r0,r0,r13
0x80023c66: fb76  mov_s blink,r14
0x80023c68: c1c6  pop_s r14
0x80023c6a: c1c5  pop_s r13
0x80023c6c: e07e  j_s [blink]
