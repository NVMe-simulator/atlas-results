// module: m016; entry: 0x8006eba0; function: FUN_ram_8006eba0
0x8006eba0: 001683700010210b  ldb r3,[0x10000b21]
0x8006eba8: 001681700010040b  ldb r1,[0x10000b04]
0x8006ebb0: 150b1101  brne r3,0x4,0x8006ebc4
0x8006ebb4: 001682700010200b  ldb r2,[0x10000b20]
0x8006ebbc: 81e2  cmp_s r2,0x1
0x8006ebbe: cc212180  cmp.eq r1,0x0
0x8006ebc2: 08f2  beq_s 0x8006ebd0
0x8006ebc4: 83e1  cmp_s r1,0x3
0x8006ebc6: d321e200  bmsk.ne r1,r1,0x3
0x8006ebca: cc212281  cmp.ne r1,0x4
0x8006ebce: 04f4  bne_s 0x8006ebd4
0x8006ebd0: 01d8  mov_s r0,0x1
0x8006ebd2: 03f0  b_s 0x8006ebd6
0x8006ebd4: 00d8  mov_s r0,0x0
0x8006ebd6: e07e  j_s [blink]
