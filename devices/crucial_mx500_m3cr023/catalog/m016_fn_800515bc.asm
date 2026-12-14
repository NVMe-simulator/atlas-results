// module: m016; entry: 0x800515bc; function: FUN_ram_800515bc
0x800515bc: fc1cc8b6  st.aw fp,[sp,-0x4]
0x800515c0: 0a230037  mov fp,sp
0x800515c4: 9870  mov_s r4,r0
0x800515c6: cf721c804084  mov_s r2,0x801c8440
0x800515cc: 147a  add1_s r2,r2,r0
0x800515ce: 0092  ldw_s r0,[r2,0x0]
0x800515d0: 1d08810f0000ffff  brne r0,0xffff,0x800515ec
0x800515d8: cf711c804044  mov_s r1,0x801c4440
0x800515de: 14210101  add1 r1,r1,r4
0x800515e2: 6091  ldw_s r3,[r1,0x0]
0x800515e4: 0d0b800f0000ffff  breq r3,0xffff,0x800515f0
0x800515ec: 01d8  mov_s r0,0x1
0x800515ee: 03f0  b_s 0x800515f2
0x800515f0: 00d8  mov_s r0,0x0
0x800515f2: 0a24c036  mov sp,fp
0x800515f6: 04141b34  ld.ab fp,[sp,0x4]
0x800515fa: e07e  j_s [blink]
