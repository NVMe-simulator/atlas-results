// module: m016; entry: 0x5e40; function: FUN_ram_00005e40
0x5e40: fc1cc8b6  st.aw fp,[sp,-0x4]
0x5e44: 0a230037  mov fp,sp
0x5e48: 0872  mov_s r2,r0
0x5e4a: cf7020801caf  mov_s r0,0x8020af1c
0x5e50: 5578  add2_s r0,r0,r2
0x5e52: 6080  ld_s r3,[r0,0x0]
0x5e54: 0016817000108510  ldb r1,[0x10001085]
0x5e5c: cf7002805021  mov_s r0,0x80022150
0x5e62: f0204000  ld.as r0,[r0, r1]
0x5e66: 6478  and_s r0,r0,r3
0x5e68: 0a24c036  mov sp,fp
0x5e6c: 04141b34  ld.ab fp,[sp,0x4]
0x5e70: e07e  j_s [blink]
