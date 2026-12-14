// module: m016; entry: 0x8003eafc; function: FUN_ram_8003eafc
0x8003eafc: fc1cc8b6  st.aw fp,[sp,-0x4]
0x8003eb00: 0a230037  mov fp,sp
0x8003eb04: 17081e01  bbit0 r0,0x4,0x8003eb1a
0x8003eb08: cf7200500000  mov_s r2,0x50000000
0x8003eb0e: 0e128108  ldb.di r1,[r2,0xe]
0x8003eb12: 45218105  or r1,r1,0x16
0x8003eb16: 0e1a6200  stb.di r1,[r2,0xe]
0x8003eb1a: 0a24c036  mov sp,fp
0x8003eb1e: 04141b34  ld.ab fp,[sp,0x4]
0x8003eb22: e07e  j_s [blink]
