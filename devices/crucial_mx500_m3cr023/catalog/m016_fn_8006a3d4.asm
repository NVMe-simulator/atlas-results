// module: m016; entry: 0x8006a3d4; function: FUN_ram_8006a3d4
0x8006a3d4: e1c5  push_s r13
0x8006a3d6: e1c6  push_s r14
0x8006a3d8: e1c7  push_s r15
0x8006a3da: eb77  mov_s r15,blink
0x8006a3dc: 01de  mov_s r14,0x1
0x8006a3de: cf7500500003  mov_s r13,0x50000300
0x8006a3e4: 031da213  stb.di r14,[r13,0x3]
0x8006a3e8: 8a20040b  mov r0,0x12c
0x8006a3ec: 00d9  mov_s r1,0x0
0x8006a3ee: b1ff  bl_s 0x8006a2b0
0x8006a3f0: 0a1da213  stb.di r14,[r13,0xa]
0x8006a3f4: 28158018  ldb.di r0,[r13,0x28]
0x8006a3f8: fb77  mov_s blink,r15
0x8006a3fa: c1c7  pop_s r15
0x8006a3fc: c1c6  pop_s r14
0x8006a3fe: c1c5  pop_s r13
0x8006a400: e07e  j_s [blink]
