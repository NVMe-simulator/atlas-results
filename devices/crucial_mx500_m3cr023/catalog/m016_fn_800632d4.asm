// module: m016; entry: 0x800632d4; function: FUN_ram_800632d4
0x800632d4: fc1cc8b6  st.aw fp,[sp,-0x4]
0x800632d8: 0a230037  mov fp,sp
0x800632dc: 0016037000108810  ld r3,[0x10001088]
0x800632e4: 357b  add2_s r3,r3,r1
0x800632e6: 4083  ld_s r2,[r3,0x0]
0x800632e8: 04e8  breq_s r0,0,0x800632f0
0x800632ea: 9fba  bset_s r2,r2,0x1f
0x800632ec: 40a3  st_s r2,[r3,0x0]
0x800632ee: 04f0  b_s 0x800632f4
0x800632f0: bfba  bclr_s r2,r2,0x1f
0x800632f2: 40a3  st_s r2,[r3,0x0]
0x800632f4: 0a24c036  mov sp,fp
0x800632f8: 04141b34  ld.ab fp,[sp,0x4]
0x800632fc: e07e  j_s [blink]
