// module: m016; entry: 0xd6b8; function: FUN_ram_0000d6b8
0xd6b8: fc1cc8b6  st.aw fp,[sp,-0x4]
0xd6bc: 0a230037  mov fp,sp
0xd6c0: a2c1  sub_s sp,sp,0x8
0xd6c2: cf7100500000  mov_s r1,0x50000000
0xd6c8: 80110208  ld.di r2,[r1,0x80]
0xd6cc: 80110008  ld.di r0,[r1,0x80]
0xd6d0: f90a0180  brne r2,r0,0x0000d6c8
0xd6d4: fc1b00b0  st r0,[fp,-0x4]
0xd6d8: f81b80b0  st r2,[fp,-0x8]
0xd6dc: 0a24c036  mov sp,fp
0xd6e0: 04141b34  ld.ab fp,[sp,0x4]
0xd6e4: e07e  j_s [blink]
