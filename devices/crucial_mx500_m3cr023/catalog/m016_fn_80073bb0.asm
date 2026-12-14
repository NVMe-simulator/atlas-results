// module: m016; entry: 0x80073bb0; function: FUN_ram_80073bb0
0x80073bb0: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80073bb4: 0a230037  mov fp,sp
0x80073bb8: b870  mov_s r5,r0
0x80073bba: 4a264000  mov r6,0x1
0x80073bbe: 750a5400  brlo r2,0x1,0x80073c30
0x80073bc2: 02228401  sub r4,r2,r6
0x80073bc6: 402cc000  asl r0,r4,0x3
0x80073bca: 32250301  ldb r3,[r5, r4]
0x80073bce: 8623fd0f  bic r3,r3,-0x81
0x80073bd2: 47bb  asr_s r3,r3,0x7
0x80073bd4: 3860  add_s r0,r0,r1
0x80073bd6: 67a8  stb_s r3,[r0,0x7]
0x80073bd8: 32250301  ldb r3,[r5, r4]
0x80073bdc: 8623fe0f  bic r3,r3,-0x41
0x80073be0: 46bb  asr_s r3,r3,0x6
0x80073be2: 66a8  stb_s r3,[r0,0x6]
0x80073be4: 32250301  ldb r3,[r5, r4]
0x80073be8: 8623ff07  bic r3,r3,-0x21
0x80073bec: 45bb  asr_s r3,r3,0x5
0x80073bee: 65a8  stb_s r3,[r0,0x5]
0x80073bf0: 32250301  ldb r3,[r5, r4]
0x80073bf4: 8623ff0b  bic r3,r3,-0x11
0x80073bf8: 44bb  asr_s r3,r3,0x4
0x80073bfa: 64a8  stb_s r3,[r0,0x4]
0x80073bfc: 32250301  ldb r3,[r5, r4]
0x80073c00: 8623ff0d  bic r3,r3,-0x9
0x80073c04: 43bb  asr_s r3,r3,0x3
0x80073c06: 63a8  stb_s r3,[r0,0x3]
0x80073c08: 32250301  ldb r3,[r5, r4]
0x80073c0c: 8623ff0e  bic r3,r3,-0x5
0x80073c10: 42bb  asr_s r3,r3,0x2
0x80073c12: 62a8  stb_s r3,[r0,0x2]
0x80073c14: 32250301  ldb r3,[r5, r4]
0x80073c18: 86237f0f  bic r3,r3,-0x3
0x80073c1c: 7c7b  asr_s r3,r3
0x80073c1e: 61a8  stb_s r3,[r0,0x1]
0x80073c20: 32250301  ldb r3,[r5, r4]
0x80073c24: c0bb  bmsk_s r3,r3,0x0
0x80073c26: 60a8  stb_s r3,[r0,0x0]
0x80073c28: 40264600  add r6,r6,0x1
0x80073c2c: 970a8581  brhs r2,r6,0x80073bc2
0x80073c30: 01d8  mov_s r0,0x1
0x80073c32: 0a24c036  mov sp,fp
0x80073c36: 04141b34  ld.ab fp,[sp,0x4]
0x80073c3a: e07e  j_s [blink]
