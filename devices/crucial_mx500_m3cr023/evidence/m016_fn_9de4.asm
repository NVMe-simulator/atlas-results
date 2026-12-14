// module: m016; entry: 0x9de4; function: FUN_ram_00009de4
0x9de4: 0016817000103c09  ldb r1,[0x1000093c]
0x9dec: c7710010f40e  add_s r1,r1,0x10000ef4
0x9df2: 0089  ldb_s r0,[r1,0x0]
0x9df4: 52200000  bxor r0,r0,0x0
0x9df8: 001e02700010100f  stb r0,[0x10000f10]
0x9e00: 00a9  stb_s r0,[r1,0x0]
0x9e02: e07e  j_s [blink]
