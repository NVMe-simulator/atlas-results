// module: m016; entry: 0x8002b978; function: FUN_ram_8002b978
0x8002b978: f1c0  push_s blink
0x8002b97a: 00d8  mov_s r0,0x0
0x8002b97c: 81ff  bl_s 0x8002b780
0x8002b97e: 2220800f0000407d  jl 0x00007d40
0x8002b986: d1c0  pop_s blink
0x8002b988: e07e  j_s [blink]
