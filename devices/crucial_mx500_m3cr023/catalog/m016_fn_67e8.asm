// module: m016; entry: 0x67e8; function: FUN_ram_000067e8
0x67e8: 0a24c007  mov r4,blink
0x67ec: dbfd  bl_s 0x00005f58
0x67ee: aa210102  lr r1,[0x48]
0x67f2: 80b9  bset_s r1,r1,0x0
0x67f4: ab210102  sr r1,[0x48]
0x67f8: 6a204004  lr r0,[che_mode]
0x67fc: 80b8  bset_s r0,r0,0x0
0x67fe: 6b204004  sr r0,[che_mode]
0x6802: 0a270031  mov blink,r4
0x6806: e07e  j_s [blink]
