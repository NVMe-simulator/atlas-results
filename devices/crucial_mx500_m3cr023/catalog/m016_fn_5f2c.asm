// module: m016; entry: 0x5f2c; function: FUN_ram_00005f2c
0x5f2c: aa210102  lr r1,[0x48]
0x5f30: a0b9  bclr_s r1,r1,0x0
0x5f32: ab210102  sr r1,[0x48]
0x5f36: 6a204004  lr r0,[che_mode]
0x5f3a: a0b8  bclr_s r0,r0,0x0
0x5f3c: 6b204004  sr r0,[che_mode]
0x5f40: e07e  j_s [blink]
