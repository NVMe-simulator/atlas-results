// module: m016; entry: 0x80037598; function: FUN_ram_80037598
0x80037598: fc1cc8b6  st.aw fp,[sp,-0x4]
0x8003759c: 0a230037  mov fp,sp
0x800375a0: 0872  mov_s r2,r0
0x800375a2: 00d8  mov_s r0,0x0
0x800375a4: 001601700010e40d  ld r1,[0x10000de4]
0x800375ac: 0f0a4400  brlo r2,r1,0x800375ba
0x800375b0: 227a  sub_s r2,r2,r1
0x800375b2: 01e0  add_s r0,r0,0x1
0x800375b4: 0f78  extb_s r0,r0
0x800375b6: fd0a4580  brhs r2,r1,0x800375b0
0x800375ba: 0a24c036  mov sp,fp
0x800375be: 04141b34  ld.ab fp,[sp,0x4]
0x800375c2: e07e  j_s [blink]
