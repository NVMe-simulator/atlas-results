// module: m016; entry: 0x5cdc; function: FUN_ram_00005cdc
0x5cdc: fc1cc8b6  st.aw fp,[sp,-0x4]
0x5ce0: 0a230037  mov fp,sp
0x5ce4: 0873  mov_s r3,r0
0x5ce6: 0016017000108810  ld r1,[0x10001088]
0x5cee: 1579  add2_s r1,r1,r0
0x5cf0: 0081  ld_s r0,[r1,0x0]
0x5cf2: ddb8  bmsk_s r0,r0,0x1d
0x5cf4: 0016827000108510  ldb r2,[0x10001085]
0x5cfc: 5978  lsr_s r0,r0,r2
0x5cfe: 1078  extw_s r0,r0
0x5d00: 0a24c036  mov sp,fp
0x5d04: 04141b34  ld.ab fp,[sp,0x4]
0x5d08: e07e  j_s [blink]
