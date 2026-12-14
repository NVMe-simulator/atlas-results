// module: m016; entry: 0xd688; function: FUN_ram_0000d688
0xd688: fc1cc8b6  st.aw fp,[sp,-0x4]
0xd68c: 0a230037  mov fp,sp
0xd690: a2c1  sub_s sp,sp,0x8
0xd692: cf7100500000  mov_s r1,0x50000000
0xd698: 84110208  ld.di r2,[r1,0x84]
0xd69c: 84110008  ld.di r0,[r1,0x84]
0xd6a0: f90a0180  brne r2,r0,0x0000d698
0xd6a4: fc1b00b0  st r0,[fp,-0x4]
0xd6a8: f81b80b0  st r2,[fp,-0x8]
0xd6ac: 0a24c036  mov sp,fp
0xd6b0: 04141b34  ld.ab fp,[sp,0x4]
0xd6b4: e07e  j_s [blink]
