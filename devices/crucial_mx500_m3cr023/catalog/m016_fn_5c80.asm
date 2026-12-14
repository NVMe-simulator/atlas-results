// module: m016; entry: 0x5c80; function: FUN_ram_00005c80
0x5c80: fc1cc8b6  st.aw fp,[sp,-0x4]
0x5c84: 0a230037  mov fp,sp
0x5c88: 0871  mov_s r1,r0
0x5c8a: 0016037000108810  ld r3,[0x10001088]
0x5c92: 157b  add2_s r3,r3,r0
0x5c94: 0083  ld_s r0,[r3,0x0]
0x5c96: 3fb8  lsr_s r0,r0,0x1f
0x5c98: 0a24c036  mov sp,fp
0x5c9c: 04141b34  ld.ab fp,[sp,0x4]
0x5ca0: e07e  j_s [blink]
