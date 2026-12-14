// module: m016; entry: 0x1f808; function: FUN_ram_0001f808
0x1f808: 53224281  bmsk.f r2,r2,0x5
0x1f80c: e07c  jeq_s [blink]
0x1f80e: 4e220388  rsub.f r3,r2,0x20
0x1f812: 16000c00  ble 0x0001f826
0x1f816: 0128cc00  lsr r12,r0,r3
0x1f81a: 00298100  asl r1,r1,r2
0x1f81e: 00288000  asl r0,r0,r2
0x1f822: e07f  j_s.d [blink]
0x1f824: 8579  _or_s r1,r1,r12
0x1f826: 4e230300  neg r3,r3
0x1f82a: 0028c100  asl r1,r0,r3
0x1f82e: e07f  j_s.d [blink]
0x1f830: 0278  _sub_s r0,r0,r0
