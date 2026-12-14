// module: m016; entry: 0x1f834; function: FUN_ram_0001f834
0x1f834: 53224281  bmsk.f r2,r2,0x5
0x1f838: e07c  jeq_s [blink]
0x1f83a: 4e220388  rsub.f r3,r2,0x20
0x1f83e: 16000c00  ble 0x0001f852
0x1f842: 0029cc00  asl r12,r1,r3
0x1f846: 01298100  lsr r1,r1,r2
0x1f84a: 01288000  lsr r0,r0,r2
0x1f84e: e07f  j_s.d [blink]
0x1f850: 8578  _or_s r0,r0,r12
0x1f852: 4e230300  neg r3,r3
0x1f856: 0129c000  lsr r0,r1,r3
0x1f85a: e07f  j_s.d [blink]
0x1f85c: 2279  _sub_s r1,r1,r1
