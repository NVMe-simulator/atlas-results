// module: m016; entry: 0x80082ba4; function: FUN_ram_80082ba4
0x80082ba4: 0a25c007  mov r5,blink
0x80082ba8: 001680700a8098be  ldb r0,[0x800abe98]
0x80082bb0: 42204400  sub r4,r0,0x1
0x80082bb4: 410c1502  brhs r4,0x8,0x80082bf4
0x80082bb8: 001601700a8044be  ld r1,[0x800abe44]
0x80082bc0: 001603700a808cbe  ld r3,[0x800abe8c]
0x80082bc8: f02602710980e82e  ld.as r2,[0x80092ee8, r4]
0x80082bd0: 007a  j_s [r2]
0x80082bf4: 00d8  mov_s r0,0x0
0x80082bf6: 0a274031  mov blink,r5
0x80082bfa: e07e  j_s [blink]
