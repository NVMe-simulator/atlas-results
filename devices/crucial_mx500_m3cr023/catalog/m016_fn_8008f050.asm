// module: m016; entry: 0x8008f050; function: FUN_ram_8008f050
0x8008f050: fc1cc8b6  st.aw fp,[sp,-0x4]
0x8008f054: 0a230037  mov fp,sp
0x8008f058: 0871  mov_s r1,r0
0x8008f05a: 81e0  cmp_s r0,0x1
0x8008f05c: cc21828f00008808  cmp.ne r1,0x888
0x8008f064: cc212281  cmp.ne r1,0x4
0x8008f068: cc212280  cmp.ne r1,0x0
0x8008f06c: cc216281  cmp.ne r1,0x5
0x8008f070: 03f4  bne_s 0x8008f076
0x8008f072: 01d8  mov_s r0,0x1
0x8008f074: 02f0  b_s 0x8008f078
0x8008f076: 00d8  mov_s r0,0x0
0x8008f078: 0a24c036  mov sp,fp
0x8008f07c: 04141b34  ld.ab fp,[sp,0x4]
0x8008f080: e07e  j_s [blink]
