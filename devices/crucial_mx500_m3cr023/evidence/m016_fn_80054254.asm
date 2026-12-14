// module: m016; entry: 0x80054254; function: FUN_ram_80054254
0x80054254: 001680700010110d  ldb r0,[0x10000d11]
0x8005425c: 8c20c38f  cmp r0,0xff
0x80054260: 01d8  mov_s r0,0x1
0x80054262: c078  sub_s.ne r0,r0,r0
0x80054264: e07e  j_s [blink]
