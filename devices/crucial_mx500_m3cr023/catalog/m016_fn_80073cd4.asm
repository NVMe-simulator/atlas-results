// module: m016; entry: 0x80073cd4; function: FUN_ram_80073cd4
0x80073cd4: fc1cc8b6  st.aw fp,[sp,-0x4]
0x80073cd8: 0a230037  mov fp,sp
0x80073cdc: 4a270000  mov r7,0x0
0x80073ce0: 0a26c001  mov r6,r7
0x80073ce4: 422ac500  asr r5,r2,0x3
0x80073ce8: 890f4301  brge r7,r5,0x80073d70
0x80073cec: 3220c301  ldb r3,[r0, r7]
0x80073cf0: 8623fd0f  bic r3,r3,-0x81
0x80073cf4: 47bb  asr_s r3,r3,0x7
0x80073cf6: 402fc800  asl r8,r7,0x3
0x80073cfa: 02220402  sub r4,r2,r8
0x80073cfe: 00244400  add r4,r4,r1
0x80073d02: ff1cc280  stb r3,[r4,-0x1]
0x80073d06: 3220c301  ldb r3,[r0, r7]
0x80073d0a: 8623fe0f  bic r3,r3,-0x41
0x80073d0e: 46bb  asr_s r3,r3,0x6
0x80073d10: fe1cc280  stb r3,[r4,-0x2]
0x80073d14: 3220c301  ldb r3,[r0, r7]
0x80073d18: 8623ff07  bic r3,r3,-0x21
0x80073d1c: 45bb  asr_s r3,r3,0x5
0x80073d1e: fd1cc280  stb r3,[r4,-0x3]
0x80073d22: 3220c301  ldb r3,[r0, r7]
0x80073d26: 8623ff0b  bic r3,r3,-0x11
0x80073d2a: 44bb  asr_s r3,r3,0x4
0x80073d2c: fc1cc280  stb r3,[r4,-0x4]
0x80073d30: 3220c301  ldb r3,[r0, r7]
0x80073d34: 8623ff0d  bic r3,r3,-0x9
0x80073d38: 43bb  asr_s r3,r3,0x3
0x80073d3a: fb1cc280  stb r3,[r4,-0x5]
0x80073d3e: 3220c301  ldb r3,[r0, r7]
0x80073d42: 8623ff0e  bic r3,r3,-0x5
0x80073d46: 42bb  asr_s r3,r3,0x2
0x80073d48: fa1cc280  stb r3,[r4,-0x6]
0x80073d4c: 3220c301  ldb r3,[r0, r7]
0x80073d50: 86237f0f  bic r3,r3,-0x3
0x80073d54: 7c7b  asr_s r3,r3
0x80073d56: f91cc280  stb r3,[r4,-0x7]
0x80073d5a: 3220c301  ldb r3,[r0, r7]
0x80073d5e: c0bb  bmsk_s r3,r3,0x0
0x80073d60: f81cc280  stb r3,[r4,-0x8]
0x80073d64: 40274700  add r7,r7,0x1
0x80073d68: 2f27c801  extw r7,r7
0x80073d6c: 810f4281  brlt r7,r5,0x80073cec
0x80073d70: 0a24c036  mov sp,fp
0x80073d74: 04141b34  ld.ab fp,[sp,0x4]
0x80073d78: e07e  j_s [blink]
