// module: m016; entry: 0x17308; function: FUN_ram_00017308
0x17308: e1c5  push_s r13
0x1730a: eb75  mov_s r13,blink
0x1730c: 2220800f05805442  jl 0x80054254
0x17314: 0ae8  breq_s r0,0,0x00017328
0x17316: 00d8  mov_s r0,0x0
0x17318: dcff  bl_s 0x00017288
0x1731a: 80e0  cmp_s r0,0x0
0x1731c: ca202204  mov.ne r0,0x10
0x17320: e220820f05805452  jlne 0x80055254
0x17328: fb75  mov_s blink,r13
0x1732a: c1c5  pop_s r13
0x1732c: e07e  j_s [blink]
