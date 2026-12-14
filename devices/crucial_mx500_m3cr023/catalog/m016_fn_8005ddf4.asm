// module: m016; entry: 0x8005ddf4; function: FUN_ram_8005ddf4
0x8005ddf4: fc1cc8b6  st.aw fp,[sp,-0x4]
0x8005ddf8: 0a230037  mov fp,sp
0x8005ddfc: b870  mov_s r5,r0
0x8005ddfe: 4a240000  mov r4,0x0
0x8005de02: 0016807000105405  ldb r0,[0x10000554]
0x8005de0a: 2b0c0300  brge r4,r0,0x8005de32
0x8005de0e: 402dc100  asl r1,r5,0x3
0x8005de12: 8071  add_s r1,r1,r4
0x8005de14: cf7317800014  mov_s r3,0x80171400
0x8005de1a: f0234200  ld.as r2,[r3, r1]
0x8005de1e: 80e2  cmp_s r2,0x0
0x8005de20: ca206200  mov.ne r0,0x1
0x8005de24: 08f4  bne_s 0x8005de34
0x8005de26: 40244400  add r4,r4,0x1
0x8005de2a: 2f240701  extb r4,r4
0x8005de2e: e30c0280  brlt r4,r0,0x8005de0e
0x8005de32: 00d8  mov_s r0,0x0
0x8005de34: 0a24c036  mov sp,fp
0x8005de38: 04141b34  ld.ab fp,[sp,0x4]
0x8005de3c: e07e  j_s [blink]
