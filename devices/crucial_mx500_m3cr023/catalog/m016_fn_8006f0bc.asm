// module: m016; entry: 0x8006f0bc; function: FUN_ram_8006f0bc
0x8006f0bc: e1c5  push_s r13
0x8006f0be: eb75  mov_s r13,blink
0x8006f0c0: cf710010140b  mov_s r1,0x10000b14
0x8006f0c6: 0091  ldw_s r0,[r1,0x0]
0x8006f0c8: 0b081f01  bbit1 r0,0x4,0x8006f0d2
0x8006f0cc: 86b8  bset_s r0,r0,0x6
0x8006f0ce: 00b1  stw_s r0,[r1,0x0]
0x8006f0d0: c2fe  bl_s 0x8006ebd8
0x8006f0d2: fb75  mov_s blink,r13
0x8006f0d4: c1c5  pop_s r13
0x8006f0d6: e07e  j_s [blink]
