// module: m016; entry: 0x8003cacc; function: FUN_ram_8003cacc
0x8003cacc: f1c0  push_s blink
0x8003cace: 001680700010cb0f  ldb r0,[0x10000fcb]
0x8003cad6: e1b8  btst_s r0,0x1
0x8003cad8: ca206200  mov.ne r0,0x1
0x8003cadc: e220820f078068e0  jlne 0x8007e068
0x8003cae4: 7e088015  bl 0x80067b60
0x8003cae8: 00d8  mov_s r0,0x0
0x8003caea: 94ff  bl_s 0x8003c938
0x8003caec: d1c0  pop_s blink
0x8003caee: e07e  j_s [blink]
