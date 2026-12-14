// module: m016; entry: 0x5ca4; function: FUN_ram_00005ca4
0x5ca4: fc1cc8b6  st.aw fp,[sp,-0x4]
0x5ca8: 0a230037  mov fp,sp
0x5cac: 0016847000108510  ldb r4,[0x10001085]
0x5cb4: 00290501  asl r5,r1,r4
0x5cb8: 0525c500  or r5,r5,r3
0x5cbc: 05258500  or r5,r5,r2
0x5cc0: 0016047000108810  ld r4,[0x10001088]
0x5cc8: 15240400  add2 r4,r4,r0
0x5ccc: 001c4001  st r5,[r4]
0x5cd0: 0a24c036  mov sp,fp
0x5cd4: 04141b34  ld.ab fp,[sp,0x4]
0x5cd8: e07e  j_s [blink]
