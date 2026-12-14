// module: m016; entry: 0x80023bc4; function: FUN_ram_80023bc4
0x80023bc4: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80023bc8: 0a230037  mov fp,sp
0x80023bcc: b870  mov_s r5,r0
0x80023bce: 00da  mov_s r2,0x0
0x80023bd0: 9872  mov_s r4,r2
0x80023bd2: 402d4102  asl r1,r5,0x9
0x80023bd6: 8071  add_s r1,r1,r4
0x80023bd8: 3221838f00400000  ldb.di r3,[r1, 0x40000000]
0x80023be0: 7a62  add_s r2,r2,r3
0x80023be2: 4f7a  extb_s r2,r2
0x80023be4: 40244400  add r4,r4,0x1
0x80023be8: 2f240801  extw r4,r4
0x80023bec: 8c240880  cmp r4,0x200
0x80023bf0: b1f6  blt_s 0x80023bd2
0x80023bf2: 0a208080  mov.f r0,r2
0x80023bf6: ca206200  mov.ne r0,0x1
0x80023bfa: 0a24c036  mov sp,fp
0x80023bfe: 04141b34  ld.ab fp,[sp,0x4]
0x80023c02: e07e  j_s [blink]
