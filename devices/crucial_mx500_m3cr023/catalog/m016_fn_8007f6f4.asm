// module: m016; entry: 0x8007f6f4; function: FUN_ram_8007f6f4
0x8007f6f4: e1c5  push_s r13
0x8007f6f6: f1c0  push_s blink
0x8007f6f8: cf750a8094e0  mov_s r13,0x800ae094
0x8007f6fe: cf700a8000e0  mov_s r0,0x800ae000
0x8007f704: 027d  sub_s r13,r13,r0
0x8007f706: a971  mov_s r1,r13
0x8007f708: 00da  mov_s r2,0x0
0x8007f70a: 01db  mov_s r3,0x1
0x8007f70c: 2220800f0100100f  jl 0x00010f10
0x8007f714: d1c0  pop_s blink
0x8007f716: c1c5  pop_s r13
0x8007f718: e07e  j_s [blink]
