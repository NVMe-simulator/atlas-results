// module: m016; entry: 0x7684; function: FUN_ram_00007684
0x7684: fc1cc8b6  st.aw fp,[sp,-0x4]
0x7688: 0a230037  mov fp,sp
0x768c: 0a24800f0010e408  mov r4,0x100008e4
0x7694: 00140101  ldh r1,[r4]
0x7698: cf731f80d0ae  mov_s r3,0x801faed0
0x769e: 347b  add1_s r3,r3,r1
0x76a0: 00b3  stw_s r0,[r3,0x0]
0x76a2: 01e1  add_s r1,r1,0x1
0x76a4: 3079  extw_s r1,r1
0x76a6: 001c4400  sth r1,[r4]
0x76aa: 1109820f00000010  brlt r1,0x1000,0x000076b8
0x76b2: 00da  mov_s r2,0x0
0x76b4: 001c8400  sth r2,[r4]
0x76b8: 0a24c036  mov sp,fp
0x76bc: 04141b34  ld.ab fp,[sp,0x4]
0x76c0: e07e  j_s [blink]
