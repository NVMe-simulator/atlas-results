// module: m016; entry: 0x8006e9a0; function: FUN_ram_8006e9a0
0x8006e9a0: 0a24c007  mov r4,blink
0x8006e9a4: cf710010fa0a  mov_s r1,0x10000afa
0x8006e9aa: 0089  ldb_s r0,[r1,0x0]
0x8006e9ac: 0d081e00  bbit0 r0,0x0,0x8006e9b8
0x8006e9b0: 0908df00  bbit1 r0,0x3,0x8006e9b8
0x8006e9b4: e0ff  bl_s 0x8006e934
0x8006e9b6: 04f0  b_s 0x8006e9bc
0x8006e9b8: 83b8  bset_s r0,r0,0x3
0x8006e9ba: 00a9  stb_s r0,[r1,0x0]
0x8006e9bc: 0a270031  mov blink,r4
0x8006e9c0: e07e  j_s [blink]
