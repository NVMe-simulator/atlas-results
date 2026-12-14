// module: m016; entry: 0x1199c; function: FUN_ram_0001199c
0x1199c: e1c5  push_s r13
0x1199e: e1c6  push_s r14
0x119a0: e1c7  push_s r15
0x119a2: fc1cc8b6  st.aw fp,[sp,-0x4]
0x119a6: 0a230037  mov fp,sp
0x119aa: eb77  mov_s r15,blink
0x119ac: 0a260090  mov.f r14,r0
0x119b0: 13f2  beq_s 0x000119d6
0x119b2: cf752f80386b  mov_s r13,0x802f6b38
0x119b8: a970  mov_s r0,r13
0x119ba: 10d9  mov_s r1,0x10
0x119bc: 00da  mov_s r2,0x0
0x119be: 320e8fff  bl 0x00010fec
0x119c2: 001682700010fa0c  ldb r2,[0x10000cfa]
0x119ca: cf710010ec0c  mov_s r1,0x10000cec
0x119d0: f4218000  ldh.as r0,[r1, r2]
0x119d4: 01b5  stw_s r0,[r13,0x2]
0x119d6: fb77  mov_s blink,r15
0x119d8: 0a24c036  mov sp,fp
0x119dc: 04141b34  ld.ab fp,[sp,0x4]
0x119e0: c1c7  pop_s r15
0x119e2: c1c6  pop_s r14
0x119e4: c1c5  pop_s r13
0x119e6: e07e  j_s [blink]
