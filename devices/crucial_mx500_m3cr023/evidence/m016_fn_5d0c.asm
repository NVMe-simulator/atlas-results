// module: m016; entry: 0x5d0c; function: FUN_ram_00005d0c
0x5d0c: fc1cc8b6  st.aw fp,[sp,-0x4]
0x5d10: 0a230037  mov fp,sp
0x5d14: 0872  mov_s r2,r0
0x5d16: 0016007000108810  ld r0,[0x10001088]
0x5d1e: 5578  add2_s r0,r0,r2
0x5d20: 6080  ld_s r3,[r0,0x0]
0x5d22: 0016817000108510  ldb r1,[0x10001085]
0x5d2a: cf7002805021  mov_s r0,0x80022150
0x5d30: f0204000  ld.as r0,[r0, r1]
0x5d34: 6478  and_s r0,r0,r3
0x5d36: 0a24c036  mov sp,fp
0x5d3a: 04141b34  ld.ab fp,[sp,0x4]
0x5d3e: e07e  j_s [blink]
