// module: m016; entry: 0x1ac28; function: FUN_ram_0001ac28
0x1ac28: fc1cc8b6  st.aw fp,[sp,-0x4]
0x1ac2c: 0a230037  mov fp,sp
0x1ac30: 00db  mov_s r3,0x0
0x1ac32: 001ee27000101e12  stb.di r3,[0x1000121e]
0x1ac3a: 001e247000506400  sth.di r0,[0x50000064]
0x1ac42: cf7200500000  mov_s r2,0x50000000
0x1ac48: 66128108  ldb.di r1,[r2,0x66]
0x1ac4c: 80b9  bset_s r1,r1,0x0
0x1ac4e: 661a6200  stb.di r1,[r2,0x66]
0x1ac52: 0a24c036  mov sp,fp
0x1ac56: 04141b34  ld.ab fp,[sp,0x4]
0x1ac5a: e07e  j_s [blink]
