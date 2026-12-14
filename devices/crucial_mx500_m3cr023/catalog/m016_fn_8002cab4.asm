// module: m016; entry: 0x8002cab4; function: FUN_ram_8002cab4
0x8002cab4: 00d8  mov_s r0,0x0
0x8002cab6: 9870  mov_s r4,r0
0x8002cab8: 0024830f0010cc05  add r3,r4,0x100005cc
0x8002cac0: 608b  ldb_s r3,[r3,0x0]
0x8002cac2: 0024820f0010b800  add r2,r4,0x100000b8
0x8002caca: 208a  ldb_s r1,[r2,0x0]
0x8002cacc: 3073  cmp_s r3,r1
0x8002cace: ca206200  mov.ne r0,0x1
0x8002cad2: 08f4  bne_s 0x8002cae0
0x8002cad4: 40244400  add r4,r4,0x1
0x8002cad8: 2f240701  extb r4,r4
0x8002cadc: dd0c1282  brlt r4,0x8,0x8002cab8
0x8002cae0: e07e  j_s [blink]
