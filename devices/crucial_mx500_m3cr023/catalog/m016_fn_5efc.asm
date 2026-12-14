// module: m016; entry: 0x5efc; function: FUN_ram_00005efc
0x5efc: fc1cc8b6  st.aw fp,[sp,-0x4]
0x5f00: 0a230037  mov fp,sp
0x5f04: 0a24800f00500000  mov r4,0x50000000
0x5f0c: 71148208  ldb.di r2,[r4,0x71]
0x5f10: c6ba  bmsk_s r2,r2,0x6
0x5f12: 0020830f0280a020  add r3,r0,0x800220a0
0x5f1a: 208b  ldb_s r1,[r3,0x0]
0x5f1c: 4779  xor_s r1,r1,r2
0x5f1e: 711c6200  stb.di r1,[r4,0x71]
0x5f22: 0a24c036  mov sp,fp
0x5f26: 04141b34  ld.ab fp,[sp,0x4]
0x5f2a: e07e  j_s [blink]
