// module: m016; entry: 0x800853d8; function: FUN_ram_800853d8
0x800853d8: e1c5  push_s r13
0x800853da: eb75  mov_s r13,blink
0x800853dc: 001600700a80a0be  ld r0,[0x800abea0]
0x800853e4: 04e0  add_s r0,r0,0x4
0x800853e6: ccff  bl_s 0x80085314
0x800853e8: 001681700a8044bf  ldb r1,[0x800abf44]
0x800853f0: 8c21838f  cmp r1,0xfe
0x800853f4: 01d8  mov_s r0,0x1
0x800853f6: c078  sub_s.ne r0,r0,r0
0x800853f8: fb75  mov_s blink,r13
0x800853fa: c1c5  pop_s r13
0x800853fc: e07e  j_s [blink]
