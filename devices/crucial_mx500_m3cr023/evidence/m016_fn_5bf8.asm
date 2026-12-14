// module: m016; entry: 0x5bf8; function: FUN_ram_00005bf8
0x5bf8: fc1cc8b6  st.aw fp,[sp,-0x4]
0x5bfc: 0a230037  mov fp,sp
0x5c00: 0873  mov_s r3,r0
0x5c02: 0016017000108810  ld r1,[0x10001088]
0x5c0a: 1579  add2_s r1,r1,r0
0x5c0c: 0081  ld_s r0,[r1,0x0]
0x5c0e: 3eb8  lsr_s r0,r0,0x1e
0x5c10: 52200000  bxor r0,r0,0x0
0x5c14: c0b8  bmsk_s r0,r0,0x0
0x5c16: 0a24c036  mov sp,fp
0x5c1a: 04141b34  ld.ab fp,[sp,0x4]
0x5c1e: e07e  j_s [blink]
