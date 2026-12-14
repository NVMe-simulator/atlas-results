// module: m016; entry: 0x8004cdc8; function: FUN_ram_8004cdc8
0x8004cdc8: fc1cc8b6  st.aw fp,[sp,-0x4]
0x8004cdcc: 0a230037  mov fp,sp
0x8004cdd0: 9870  mov_s r4,r0
0x8004cdd2: 4028c302  asl r3,r0,0xb
0x8004cdd6: 40290002  asl r0,r1,0x8
0x8004cdda: 7860  add_s r0,r0,r3
0x8004cddc: 726a  asl_s r3,r2,0x2
0x8004cdde: 1b63  add_s r3,r3,r0
0x8004cde0: 3523800f3080043a  ldh.x r0,[r3, 0x80303a04]
0x8004cde8: 0a24c036  mov sp,fp
0x8004cdec: 04141b34  ld.ab fp,[sp,0x4]
0x8004cdf0: e07e  j_s [blink]
