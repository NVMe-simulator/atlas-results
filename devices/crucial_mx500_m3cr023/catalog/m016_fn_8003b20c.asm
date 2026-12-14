// module: m016; entry: 0x8003b20c; function: FUN_ram_8003b20c
0x8003b20c: fc1cc8b6  st.aw fp,[sp,-0x4]
0x8003b210: 0a230037  mov fp,sp
0x8003b214: a1c1  sub_s sp,sp,0x4
0x8003b216: 9870  mov_s r4,r0
0x8003b218: 03108308  ldb.di r3,[r0,0x3]
0x8003b21c: fc1bc2b0  stb r3,[fp,-0x4]
0x8003b220: 02108208  ldb.di r2,[r0,0x2]
0x8003b224: fd1b82b0  stb r2,[fp,-0x3]
0x8003b228: 01108008  ldb.di r0,[r0,0x1]
0x8003b22c: fe1b02b0  stb r0,[fp,-0x2]
0x8003b230: 00148108  ldb.di r1,[r4]
0x8003b234: ff1b42b0  stb r1,[fp,-0x1]
0x8003b238: fc1300b0  ld r0,[fp,-0x4]
0x8003b23c: 0a24c036  mov sp,fp
0x8003b240: 04141b34  ld.ab fp,[sp,0x4]
0x8003b244: e07e  j_s [blink]
