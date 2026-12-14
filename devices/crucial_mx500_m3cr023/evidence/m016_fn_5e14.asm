// module: m016; entry: 0x5e14; function: FUN_ram_00005e14
0x5e14: fc1cc8b6  st.aw fp,[sp,-0x4]
0x5e18: 0a230037  mov fp,sp
0x5e1c: 0872  mov_s r2,r0
0x5e1e: cf7020801caf  mov_s r0,0x8020af1c
0x5e24: 5578  add2_s r0,r0,r2
0x5e26: 0080  ld_s r0,[r0,0x0]
0x5e28: 0016817000108510  ldb r1,[0x10001085]
0x5e30: 3978  lsr_s r0,r0,r1
0x5e32: 1078  extw_s r0,r0
0x5e34: 0a24c036  mov sp,fp
0x5e38: 04141b34  ld.ab fp,[sp,0x4]
0x5e3c: e07e  j_s [blink]
