// module: m016; entry: 0x2944; function: FUN_ram_00002944
0x2944: cf72005000a0  mov_s r2,0x5000a000
0x294a: 64120108  ld.di r1,[r2,0x64]
0x294e: 4621c101  bic r1,r1,0x7
0x2952: 82b9  bset_s r1,r1,0x2
0x2954: 641a6000  st.di r1,[r2,0x64]
0x2958: 64120008  ld.di r0,[r2,0x64]
0x295c: 4620c001  bic r0,r0,0x7
0x2960: 641a2000  st.di r0,[r2,0x64]
0x2964: e07e  j_s [blink]
