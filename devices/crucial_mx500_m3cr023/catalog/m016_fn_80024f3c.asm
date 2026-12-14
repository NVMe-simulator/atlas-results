// module: m016; entry: 0x80024f3c; function: FUN_ram_80024f3c
0x80024f3c: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80024f40: 0a230037  mov fp,sp
0x80024f44: b870  mov_s r5,r0
0x80024f46: 4a240000  mov r4,0x0
0x80024f4a: 1f0a5400  brlo r2,0x1,0x80024f66
0x80024f4e: 32250301  ldb r3,[r5, r4]
0x80024f52: 32210081  ldb.di r0,[r1, r4]
0x80024f56: 1073  cmp_s r3,r0
0x80024f58: ca202200  mov.ne r0,0x0
0x80024f5c: 06f4  bne_s 0x80024f68
0x80024f5e: 40244400  add r4,r4,0x1
0x80024f62: ef0c8480  brlo r4,r2,0x80024f4e
0x80024f66: 01d8  mov_s r0,0x1
0x80024f68: 0a24c036  mov sp,fp
0x80024f6c: 04141b34  ld.ab fp,[sp,0x4]
0x80024f70: e07e  j_s [blink]
