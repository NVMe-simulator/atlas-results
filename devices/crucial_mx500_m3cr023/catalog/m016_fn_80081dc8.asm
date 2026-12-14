// module: m016; entry: 0x80081dc8; function: FUN_ram_80081dc8
0x80081dc8: cf710a80e1c2  mov_s r1,0x800ac2e1
0x80081dce: 4089  ldb_s r2,[r1,0x0]
0x80081dd0: 07ea  breq_s r2,0,0x80081dde
0x80081dd2: 00d8  mov_s r0,0x0
0x80081dd4: 001e02700a80e0c2  stb r0,[0x800ac2e0]
0x80081ddc: 00a9  stb_s r0,[r1,0x0]
0x80081dde: e07e  j_s [blink]
