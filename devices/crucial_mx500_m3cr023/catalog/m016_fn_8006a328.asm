// module: m016; entry: 0x8006a328; function: FUN_ram_8006a328
0x8006a328: e1c5  push_s r13
0x8006a32a: e1c6  push_s r14
0x8006a32c: e1c7  push_s r15
0x8006a32e: eb77  mov_s r15,blink
0x8006a330: 01de  mov_s r14,0x1
0x8006a332: cf7500500003  mov_s r13,0x50000300
0x8006a338: 001da213  stb.di r14,[r13]
0x8006a33c: 8a20040b  mov r0,0x12c
0x8006a340: 00d9  mov_s r1,0x0
0x8006a342: dcff  bl_s 0x8006a2b0
0x8006a344: 0a1da213  stb.di r14,[r13,0xa]
0x8006a348: fb77  mov_s blink,r15
0x8006a34a: c1c7  pop_s r15
0x8006a34c: c1c6  pop_s r14
0x8006a34e: c1c5  pop_s r13
0x8006a350: e07e  j_s [blink]
