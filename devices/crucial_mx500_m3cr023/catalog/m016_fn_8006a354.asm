// module: m016; entry: 0x8006a354; function: FUN_ram_8006a354
0x8006a354: e1c5  push_s r13
0x8006a356: e1c6  push_s r14
0x8006a358: e1c7  push_s r15
0x8006a35a: eb77  mov_s r15,blink
0x8006a35c: 01de  mov_s r14,0x1
0x8006a35e: cf7500500003  mov_s r13,0x50000300
0x8006a364: 011da213  stb.di r14,[r13,0x1]
0x8006a368: 8a20040b  mov r0,0x12c
0x8006a36c: 00d9  mov_s r1,0x0
0x8006a36e: d1ff  bl_s 0x8006a2b0
0x8006a370: 0a1da213  stb.di r14,[r13,0xa]
0x8006a374: fb77  mov_s blink,r15
0x8006a376: c1c7  pop_s r15
0x8006a378: c1c6  pop_s r14
0x8006a37a: c1c5  pop_s r13
0x8006a37c: e07e  j_s [blink]
