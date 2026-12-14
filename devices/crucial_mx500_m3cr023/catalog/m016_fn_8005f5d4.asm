// module: m016; entry: 0x8005f5d4; function: FUN_ram_8005f5d4
0x8005f5d4: e1c5  push_s r13
0x8005f5d6: e1c6  push_s r14
0x8005f5d8: eb76  mov_s r14,blink
0x8005f5da: cf752c80ccff  mov_s r13,0x802cffcc
0x8005f5e0: 218d  ldb_s r1,[r13,0x1]
0x8005f5e2: 87e9  brne_s r1,0,0x8005f5ee
0x8005f5e4: 01d8  mov_s r0,0x1
0x8005f5e6: bafe  bl_s 0x8005f0cc
0x8005f5e8: 00d8  mov_s r0,0x0
0x8005f5ea: 03ad  stb_s r0,[r13,0x3]
0x8005f5ec: 02f0  b_s 0x8005f5f0
0x8005f5ee: 06d8  mov_s r0,0x6
0x8005f5f0: fb76  mov_s blink,r14
0x8005f5f2: c1c6  pop_s r14
0x8005f5f4: c1c5  pop_s r13
0x8005f5f6: e07e  j_s [blink]
