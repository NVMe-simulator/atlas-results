// module: m016; entry: 0x80089a2a; function: FUN_ram_80089a2a
0x80089a2a: 4a240000  mov r4,0x0
0x80089a2e: f1d8  mov_s r0,0xf1
0x80089a30: ce0a8ffc  bl 0x80082cfc
0x80089a34: 8870  mov_s r0,r4
0x80089a36: 0a27c034  mov blink,r19
0x80089a3a: 04141334  ld.ab r19,[sp,0x4]
0x80089a3e: 04141234  ld.ab r18,[sp,0x4]
0x80089a42: 04141134  ld.ab r17,[sp,0x4]
0x80089a46: 04141034  ld.ab r16,[sp,0x4]
0x80089a4a: c1c7  pop_s r15
0x80089a4c: c1c6  pop_s r14
0x80089a4e: c1c5  pop_s r13
0x80089a50: e07e  j_s [blink]
