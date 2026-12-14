// module: m016; entry: 0x80051e78; function: FUN_ram_80051e78
0x80051e78: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80051e7c: 0a230037  mov fp,sp
0x80051e80: b870  mov_s r5,r0
0x80051e82: 4a240000  mov r4,0x0
0x80051e86: 1f0a5400  brlo r2,0x1,0x80051ea2
0x80051e8a: 32250381  ldb.di r3,[r5, r4]
0x80051e8e: 32210001  ldb r0,[r1, r4]
0x80051e92: 1073  cmp_s r3,r0
0x80051e94: ca202200  mov.ne r0,0x0
0x80051e98: 06f4  bne_s 0x80051ea4
0x80051e9a: 40244400  add r4,r4,0x1
0x80051e9e: ef0c8480  brlo r4,r2,0x80051e8a
0x80051ea2: 01d8  mov_s r0,0x1
0x80051ea4: 0a24c036  mov sp,fp
0x80051ea8: 04141b34  ld.ab fp,[sp,0x4]
0x80051eac: e07e  j_s [blink]
