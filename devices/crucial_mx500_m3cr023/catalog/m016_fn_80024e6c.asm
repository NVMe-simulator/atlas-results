// module: m016; entry: 0x80024e6c; function: FUN_ram_80024e6c
0x80024e6c: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80024e70: 0a230037  mov fp,sp
0x80024e74: cf72005000a0  mov_s r2,0x5000a000
0x80024e7a: 8b128308  ldb.di r3,[r2,0x8b]
0x80024e7e: 057b  or_s r3,r3,r0
0x80024e80: 8b1ae200  stb.di r3,[r2,0x8b]
0x80024e84: cf7300106c08  mov_s r3,0x1000086c
0x80024e8a: 408b  ldb_s r2,[r3,0x0]
0x80024e8c: 81ba  bset_s r2,r2,0x1
0x80024e8e: 40ab  stb_s r2,[r3,0x0]
0x80024e90: 001e027000103c08  stb r0,[0x1000083c]
0x80024e98: 0a24c036  mov sp,fp
0x80024e9c: 04141b34  ld.ab fp,[sp,0x4]
0x80024ea0: e07e  j_s [blink]
