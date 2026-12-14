// module: m016; entry: 0x800823ac; function: FUN_ram_800823ac
0x800823ac: 00db  mov_s r3,0x0
0x800823ae: 001ec2700a8060be  stb r3,[0x800abe60]
0x800823b6: 001ec2700a8062be  stb r3,[0x800abe62]
0x800823be: 001ec0700a8064be  st r3,[0x800abe64]
0x800823c6: 001ec2700a8063be  stb r3,[0x800abe63]
0x800823ce: cf700a8061be  mov_s r0,0x800abe61
0x800823d4: 4088  ldb_s r2,[r0,0x0]
0x800823d6: 0b0a9000  breq r2,0x2,0x800823de
0x800823da: 60a8  stb_s r3,[r0,0x0]
0x800823dc: 03f0  b_s 0x800823e2
0x800823de: 04d9  mov_s r1,0x4
0x800823e0: 20a8  stb_s r1,[r0,0x0]
0x800823e2: e07e  j_s [blink]
