// module: m016; entry: 0x8008f018; function: FUN_ram_8008f018
0x8008f018: fc1cc8b6  st.aw fp,[sp,-0x4]
0x8008f01c: 0a230037  mov fp,sp
0x8008f020: 0a220080  mov.f r2,r0
0x8008f024: cc226280  cmp.ne r2,0x1
0x8008f028: cc22a280  cmp.ne r2,0x2
0x8008f02c: 09f2  beq_s 0x8008f03e
0x8008f02e: 001681700a800180  ldb r1,[0x800a8001]
0x8008f036: 07e9  breq_s r1,0,0x8008f042
0x8008f038: 8c22838b  cmp r2,0xee
0x8008f03c: 03f4  bne_s 0x8008f042
0x8008f03e: 01d8  mov_s r0,0x1
0x8008f040: 02f0  b_s 0x8008f044
0x8008f042: 00d8  mov_s r0,0x0
0x8008f044: 0a24c036  mov sp,fp
0x8008f048: 04141b34  ld.ab fp,[sp,0x4]
0x8008f04c: e07e  j_s [blink]
