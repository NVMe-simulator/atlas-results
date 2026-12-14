// module: m016; entry: 0x5bc4; function: FUN_ram_00005bc4
0x5bc4: fc1cc8b6  st.aw fp,[sp,-0x4]
0x5bc8: 0a230037  mov fp,sp
0x5bcc: 0872  mov_s r2,r0
0x5bce: 0016017000108810  ld r1,[0x10001088]
0x5bd6: 1579  add2_s r1,r1,r0
0x5bd8: 0081  ld_s r0,[r1,0x0]
0x5bda: 0420800f00600000  and r0,r0,0x60000000
0x5be2: d77000400000  cmp_s r0,0x40000000
0x5be8: 01d8  mov_s r0,0x1
0x5bea: c078  sub_s.ne r0,r0,r0
0x5bec: 0a24c036  mov sp,fp
0x5bf0: 04141b34  ld.ab fp,[sp,0x4]
0x5bf4: e07e  j_s [blink]
