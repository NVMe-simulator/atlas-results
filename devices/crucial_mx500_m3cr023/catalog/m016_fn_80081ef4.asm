// module: m016; entry: 0x80081ef4; function: FUN_ram_80081ef4
0x80081ef4: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80081ef8: 0a230037  mov fp,sp
0x80081efc: 41280206  lsr r2,r0,0x18
0x80081f00: 40a9  stb_s r2,[r1,0x0]
0x80081f02: 41280304  lsr r3,r0,0x10
0x80081f06: 61a9  stb_s r3,[r1,0x1]
0x80081f08: 41280202  lsr r2,r0,0x8
0x80081f0c: 42a9  stb_s r2,[r1,0x2]
0x80081f0e: 03a9  stb_s r0,[r1,0x3]
0x80081f10: 0a24c036  mov sp,fp
0x80081f14: 04141b34  ld.ab fp,[sp,0x4]
0x80081f18: e07e  j_s [blink]
