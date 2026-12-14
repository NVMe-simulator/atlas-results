// module: m016; entry: 0x80028c28; function: FUN_ram_80028c28
0x80028c28: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80028c2c: 0a230037  mov fp,sp
0x80028c30: a1c1  sub_s sp,sp,0x4
0x80028c32: 0873  mov_s r3,r0
0x80028c34: 01108208  ldb.di r2,[r0,0x1]
0x80028c38: fc1b82b0  stb r2,[fp,-0x4]
0x80028c3c: 00108108  ldb.di r1,[r0]
0x80028c40: fd1b42b0  stb r1,[fp,-0x3]
0x80028c44: fc1300b1  ldh r0,[fp,-0x4]
0x80028c48: 0a24c036  mov sp,fp
0x80028c4c: 04141b34  ld.ab fp,[sp,0x4]
0x80028c50: e07e  j_s [blink]
