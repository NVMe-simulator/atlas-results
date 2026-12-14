// module: m016; entry: 0x80024bb4; function: FUN_ram_80024bb4
0x80024bb4: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80024bb8: 0a230037  mov fp,sp
0x80024bbc: 0871  mov_s r1,r0
0x80024bbe: 8c20cf8f  cmp r0,0x3ff
0x80024bc2: 01d8  mov_s r0,0x1
0x80024bc4: 43f6  bge_s 0x80024bca
0x80024bc6: 0169  add_s r0,r1,0x1
0x80024bc8: 1078  extw_s r0,r0
0x80024bca: 0a24c036  mov sp,fp
0x80024bce: 04141b34  ld.ab fp,[sp,0x4]
0x80024bd2: e07e  j_s [blink]
