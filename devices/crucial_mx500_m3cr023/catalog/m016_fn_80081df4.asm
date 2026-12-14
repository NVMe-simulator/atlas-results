// module: m016; entry: 0x80081df4; function: FUN_ram_80081df4
0x80081df4: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80081df8: 0a230037  mov fp,sp
0x80081dfc: b870  mov_s r5,r0
0x80081dfe: 00d8  mov_s r0,0x0
0x80081e00: 9870  mov_s r4,r0
0x80081e02: 00158208  ldb.di r2,[r5]
0x80081e06: 93ea  brne_s r2,0,0x80081e2a
0x80081e08: 01d8  mov_s r0,0x1
0x80081e0a: 23095400  brlo r1,0x1,0x80081e2a
0x80081e0e: 0bf0  b_s 0x80081e22
0x80081e10: 40244400  add r4,r4,0x1
0x80081e14: 2f240701  extb r4,r4
0x80081e18: 130c4500  brhs r4,r1,0x80081e2a
0x80081e1c: 03f0  b_s 0x80081e22
0x80081e1e: 00d8  mov_s r0,0x0
0x80081e20: 05f0  b_s 0x80081e2a
0x80081e22: 32250381  ldb.di r3,[r5, r4]
0x80081e26: 76eb  breq_s r3,0,0x80081e10
0x80081e28: fbf1  b_s 0x80081e1e
0x80081e2a: 0a24c036  mov sp,fp
0x80081e2e: 04141b34  ld.ab fp,[sp,0x4]
0x80081e32: e07e  j_s [blink]
