// module: m016; entry: 0x800903e8; function: FUN_ram_800903e8
0x800903e8: e1c5  push_s r13
0x800903ea: e1c6  push_s r14
0x800903ec: fc1cc8b6  st.aw fp,[sp,-0x4]
0x800903f0: 0a230037  mov fp,sp
0x800903f4: eb76  mov_s r14,blink
0x800903f6: 0875  mov_s r13,r0
0x800903f8: bcff  bl_s 0x800902e8
0x800903fa: 001680700a800180  ldb r0,[0x800a8001]
0x80090402: 80e0  cmp_s r0,0x0
0x80090404: ca204203  mov.ne r0,r13
0x80090408: 480ec2ff  blne 0x80090250
0x8009040c: fb76  mov_s blink,r14
0x8009040e: 0a24c036  mov sp,fp
0x80090412: 04141b34  ld.ab fp,[sp,0x4]
0x80090416: c1c6  pop_s r14
0x80090418: c1c5  pop_s r13
0x8009041a: e07e  j_s [blink]
