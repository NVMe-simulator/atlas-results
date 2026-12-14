// module: m016; entry: 0x5c4c; function: FUN_ram_00005c4c
0x5c4c: fc1cc8b6  st.aw fp,[sp,-0x4]
0x5c50: 0a230037  mov fp,sp
0x5c54: 0872  mov_s r2,r0
0x5c56: 0016017000108810  ld r1,[0x10001088]
0x5c5e: 1579  add2_s r1,r1,r0
0x5c60: 0081  ld_s r0,[r1,0x0]
0x5c62: 0420800f00600000  and r0,r0,0x60000000
0x5c6a: d77000600000  cmp_s r0,0x60000000
0x5c70: 01d8  mov_s r0,0x1
0x5c72: c078  sub_s.ne r0,r0,r0
0x5c74: 0a24c036  mov sp,fp
0x5c78: 04141b34  ld.ab fp,[sp,0x4]
0x5c7c: e07e  j_s [blink]
