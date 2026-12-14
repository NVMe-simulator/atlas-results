// module: m016; entry: 0x993c; function: FUN_ram_0000993c
0x993c: fc1cc8b6  st.aw fp,[sp,-0x4]
0x9940: 0a230037  mov fp,sp
0x9944: 9870  mov_s r4,r0
0x9946: 0021820f00106005  add r2,r1,0x10000560
0x994e: 608a  ldb_s r3,[r2,0x0]
0x9950: 3223820f0010cc05  ldb r2,[r3, 0x100005cc]
0x9958: c77000105c05  add_s r0,r0,0x1000055c
0x995e: 6088  ldb_s r3,[r0,0x0]
0x9960: 3223800f0280a020  ldb r0,[r3, 0x800220a0]
0x9968: 4478  and_s r0,r0,r2
0x996a: 0a24c036  mov sp,fp
0x996e: 04141b34  ld.ab fp,[sp,0x4]
0x9972: e07e  j_s [blink]
