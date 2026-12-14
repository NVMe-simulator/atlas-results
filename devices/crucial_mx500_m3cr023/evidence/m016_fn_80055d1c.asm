// module: m016; entry: 0x80055d1c; function: FUN_ram_80055d1c
0x80055d1c: e1c5  push_s r13
0x80055d1e: eb75  mov_s r13,blink
0x80055d20: 00d9  mov_s r1,0x0
0x80055d22: 001e42702f803870  stb r1,[0x802f7038]
0x80055d2a: 001680700010110d  ldb r0,[0x10000d11]
0x80055d32: 8c20c38f  cmp r0,0xff
0x80055d36: 05f2  beq_s 0x80055d3e
0x80055d38: 47fd  bl_s 0x80055254
0x80055d3a: 01d8  mov_s r0,0x1
0x80055d3c: 02f0  b_s 0x80055d40
0x80055d3e: 2870  mov_s r0,r1
0x80055d40: fb75  mov_s blink,r13
0x80055d42: c1c5  pop_s r13
0x80055d44: e07e  j_s [blink]
