// module: m016; entry: 0x5e74; function: FUN_ram_00005e74
0x5e74: fc1cc8b6  st.aw fp,[sp,-0x4]
0x5e78: 0a230037  mov fp,sp
0x5e7c: 0872  mov_s r2,r0
0x5e7e: cf7020801caf  mov_s r0,0x8020af1c
0x5e84: 5578  add2_s r0,r0,r2
0x5e86: 0080  ld_s r0,[r0,0x0]
0x5e88: 30b8  lsr_s r0,r0,0x10
0x5e8a: 0a24c036  mov sp,fp
0x5e8e: 04141b34  ld.ab fp,[sp,0x4]
0x5e92: e07e  j_s [blink]
