// module: m016; entry: 0x80082cfc; function: FUN_ram_80082cfc
0x80082cfc: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80082d00: 0a230037  mov fp,sp
0x80082d04: cf730a80b2be  mov_s r3,0x800abeb2
0x80082d0a: 2093  ldw_s r1,[r3,0x0]
0x80082d0c: 0021820f0a800000  add r2,r1,0x800a0000
0x80082d14: 00aa  stb_s r0,[r2,0x0]
0x80082d16: 01e1  add_s r1,r1,0x1
0x80082d18: 20b3  stw_s r1,[r3,0x0]
0x80082d1a: 0a24c036  mov sp,fp
0x80082d1e: 04141b34  ld.ab fp,[sp,0x4]
0x80082d22: e07e  j_s [blink]
