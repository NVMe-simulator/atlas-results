// module: m016; entry: 0x800062fc; function: FUN_ram_800062fc
0x800062fc: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80006300: 0a230037  mov fp,sp
0x80006304: 00d9  mov_s r1,0x0
0x80006306: 0f085400  brlo r0,0x1,0x80006312
0x8000630a: e078  nop_s
0x8000630c: 01e1  add_s r1,r1,0x1
0x8000630e: ff090480  brlo r1,r0,0x8000630a
0x80006312: 0a24c036  mov sp,fp
0x80006316: 04141b34  ld.ab fp,[sp,0x4]
0x8000631a: e07e  j_s [blink]
