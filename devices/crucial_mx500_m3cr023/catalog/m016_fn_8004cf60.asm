// module: m016; entry: 0x8004cf60; function: FUN_ram_8004cf60
0x8004cf60: fc1cc8b6  st.aw fp,[sp,-0x4]
0x8004cf64: 0a230037  mov fp,sp
0x8004cf68: b870  mov_s r5,r0
0x8004cf6a: 4a240000  mov r4,0x0
0x8004cf6e: 1f0a5400  brlo r2,0x1,0x8004cf8a
0x8004cf72: 32250381  ldb.di r3,[r5, r4]
0x8004cf76: 32210001  ldb r0,[r1, r4]
0x8004cf7a: 1073  cmp_s r3,r0
0x8004cf7c: ca202200  mov.ne r0,0x0
0x8004cf80: 06f4  bne_s 0x8004cf8c
0x8004cf82: 40244400  add r4,r4,0x1
0x8004cf86: ef0c8480  brlo r4,r2,0x8004cf72
0x8004cf8a: 01d8  mov_s r0,0x1
0x8004cf8c: 0a24c036  mov sp,fp
0x8004cf90: 04141b34  ld.ab fp,[sp,0x4]
0x8004cf94: e07e  j_s [blink]
