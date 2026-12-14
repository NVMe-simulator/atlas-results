// module: m016; entry: 0x80081e34; function: FUN_ram_80081e34
0x80081e34: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80081e38: 0a230037  mov fp,sp
0x80081e3c: 0873  mov_s r3,r0
0x80081e3e: 00d8  mov_s r0,0x0
0x80081e40: 408b  ldb_s r2,[r3,0x0]
0x80081e42: 06ea  breq_s r2,0,0x80081e4c
0x80081e44: 01e0  add_s r0,r0,0x1
0x80081e46: 0f78  extb_s r0,r0
0x80081e48: 0963  ldb_s r1,[r3,r0]
0x80081e4a: fee9  brne_s r1,0,0x80081e44
0x80081e4c: 0a24c036  mov sp,fp
0x80081e50: 04141b34  ld.ab fp,[sp,0x4]
0x80081e54: e07e  j_s [blink]
