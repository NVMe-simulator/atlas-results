// module: m016; entry: 0x62fc; function: FUN_ram_000062fc
0x62fc: fc1cc8b6  st.aw fp,[sp,-0x4]
0x6300: 0a230037  mov fp,sp
0x6304: 00d9  mov_s r1,0x0
0x6306: 0f085400  brlo r0,0x1,0x00006312
0x630a: e078  nop_s
0x630c: 01e1  add_s r1,r1,0x1
0x630e: ff090480  brlo r1,r0,0x0000630a
0x6312: 0a24c036  mov sp,fp
0x6316: 04141b34  ld.ab fp,[sp,0x4]
0x631a: e07e  j_s [blink]
