// module: m016; entry: 0x80073e58; function: FUN_ram_80073e58
0x80073e58: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80073e5c: 0a230037  mov fp,sp
0x80073e60: d870  mov_s r6,r0
0x80073e62: 4a250000  mov r5,0x0
0x80073e66: 470a5400  brlo r2,0x1,0x80073eaa
0x80073e6a: 32264001  ldb r0,[r6, r5]
0x80073e6e: c0b8  bmsk_s r0,r0,0x0
0x80073e70: 15214401  add2 r4,r1,r5
0x80073e74: 001c0200  stb r0,[r4]
0x80073e78: 32264001  ldb r0,[r6, r5]
0x80073e7c: 86207f0f  bic r0,r0,-0x3
0x80073e80: 1c78  asr_s r0,r0
0x80073e82: 011c0200  stb r0,[r4,0x1]
0x80073e86: 32264301  ldb r3,[r6, r5]
0x80073e8a: 8623ff0e  bic r3,r3,-0x5
0x80073e8e: 42bb  asr_s r3,r3,0x2
0x80073e90: 021cc200  stb r3,[r4,0x2]
0x80073e94: 32264301  ldb r3,[r6, r5]
0x80073e98: 8623ff0d  bic r3,r3,-0x9
0x80073e9c: 43bb  asr_s r3,r3,0x3
0x80073e9e: 031cc200  stb r3,[r4,0x3]
0x80073ea2: 40254500  add r5,r5,0x1
0x80073ea6: c70d8480  brlo r5,r2,0x80073e6a
0x80073eaa: 01d8  mov_s r0,0x1
0x80073eac: 0a24c036  mov sp,fp
0x80073eb0: 04141b34  ld.ab fp,[sp,0x4]
0x80073eb4: e07e  j_s [blink]
