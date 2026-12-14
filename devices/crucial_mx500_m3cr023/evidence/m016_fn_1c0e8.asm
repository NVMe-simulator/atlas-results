// module: m016; entry: 0x1c0e8; function: FUN_ram_0001c0e8
0x1c0e8: e1c5  push_s r13
0x1c0ea: e1c6  push_s r14
0x1c0ec: e1c7  push_s r15
0x1c0ee: fc1cc8b6  st.aw fp,[sp,-0x4]
0x1c0f2: 0a230037  mov fp,sp
0x1c0f6: a1c1  sub_s sp,sp,0x4
0x1c0f8: eb77  mov_s r15,blink
0x1c0fa: 001681700010fa0c  ldb r1,[0x10000cfa]
0x1c102: cf720010ec0c  mov_s r2,0x10000cec
0x1c108: f4224300  ldh.as r3,[r2, r1]
0x1c10c: 001ec47000105409  sth r3,[0x10000954]
0x1c114: cf7000100c0e  mov_s r0,0x10000e0c
0x1c11a: f0204100  ld.as r1,[r0, r1]
0x1c11e: 001e40700010dc08  st r1,[0x100008dc]
0x1c126: fc1b40b0  st r1,[fp,-0x4]
0x1c12a: 42230031  sub r0,fp,0x4
0x1c12e: cf7500107705  mov_s r13,0x10000577
0x1c134: cf7600107605  mov_s r14,0x10000576
0x1c13a: a971  mov_s r1,r13
0x1c13c: c972  mov_s r2,r14
0x1c13e: 960ecff9  bl 0x0000ffd0
0x1c142: fc1301b0  ld r1,[fp,-0x4]
0x1c146: 001e44700010c605  sth r1,[0x100005c6]
0x1c14e: 408d  ldb_s r2,[r13,0x0]
0x1c150: 001e827000103e09  stb r2,[0x1000093e]
0x1c158: 001e447000104009  sth r1,[0x10000940]
0x1c160: 608e  ldb_s r3,[r14,0x0]
0x1c162: 001ec27000103f09  stb r3,[0x1000093f]
0x1c16a: fb77  mov_s blink,r15
0x1c16c: 0a24c036  mov sp,fp
0x1c170: 04141b34  ld.ab fp,[sp,0x4]
0x1c174: c1c7  pop_s r15
0x1c176: c1c6  pop_s r14
0x1c178: c1c5  pop_s r13
0x1c17a: e07e  j_s [blink]
