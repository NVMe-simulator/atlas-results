// module: m016; entry: 0x8004f3bc; function: FUN_ram_8004f3bc
0x8004f3bc: fc1cc8b6  st.aw fp,[sp,-0x4]
0x8004f3c0: 0a230037  mov fp,sp
0x8004f3c4: b870  mov_s r5,r0
0x8004f3c6: 4a240000  mov r4,0x0
0x8004f3ca: 1f0a5400  brlo r2,0x1,0x8004f3e6
0x8004f3ce: 32250381  ldb.di r3,[r5, r4]
0x8004f3d2: 32210001  ldb r0,[r1, r4]
0x8004f3d6: 1073  cmp_s r3,r0
0x8004f3d8: ca202200  mov.ne r0,0x0
0x8004f3dc: 06f4  bne_s 0x8004f3e8
0x8004f3de: 40244400  add r4,r4,0x1
0x8004f3e2: ef0c8480  brlo r4,r2,0x8004f3ce
0x8004f3e6: 01d8  mov_s r0,0x1
0x8004f3e8: 0a24c036  mov sp,fp
0x8004f3ec: 04141b34  ld.ab fp,[sp,0x4]
0x8004f3f0: e07e  j_s [blink]
