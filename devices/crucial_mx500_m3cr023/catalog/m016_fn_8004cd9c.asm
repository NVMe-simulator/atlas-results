// module: m016; entry: 0x8004cd9c; function: FUN_ram_8004cd9c
0x8004cd9c: fc1cc8b6  st.aw fp,[sp,-0x4]
0x8004cda0: 0a230037  mov fp,sp
0x8004cda4: 9870  mov_s r4,r0
0x8004cda6: 4028c302  asl r3,r0,0xb
0x8004cdaa: 40290002  asl r0,r1,0x8
0x8004cdae: 7860  add_s r0,r0,r3
0x8004cdb0: 726a  asl_s r3,r2,0x2
0x8004cdb2: 1b63  add_s r3,r3,r0
0x8004cdb4: 3523800f3080041a  ldh.x r0,[r3, 0x80301a04]
0x8004cdbc: 0a24c036  mov sp,fp
0x8004cdc0: 04141b34  ld.ab fp,[sp,0x4]
0x8004cdc4: e07e  j_s [blink]
