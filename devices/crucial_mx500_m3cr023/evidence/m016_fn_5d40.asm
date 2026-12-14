// module: m016; entry: 0x5d40; function: FUN_ram_00005d40
0x5d40: fc1cc8b6  st.aw fp,[sp,-0x4]
0x5d44: 0a230037  mov fp,sp
0x5d48: 0871  mov_s r1,r0
0x5d4a: 0016037000108810  ld r3,[0x10001088]
0x5d52: 157b  add2_s r3,r3,r0
0x5d54: 0083  ld_s r0,[r3,0x0]
0x5d56: 0420800fff3f0000  and r0,r0,0x3fff0000
0x5d5e: 30b8  lsr_s r0,r0,0x10
0x5d60: 0a24c036  mov sp,fp
0x5d64: 04141b34  ld.ab fp,[sp,0x4]
0x5d68: e07e  j_s [blink]
