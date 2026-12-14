// module: m016; entry: 0xe49c; function: FUN_ram_0000e49c
0xe49c: 0016027000104005  ld r2,[0x10000540]
0xe4a4: 89128108  ldb.di r1,[r2,0x89]
0xe4a8: 86213d08  bic r1,r1,-0xa0
0xe4ac: 891a6200  stb.di r1,[r2,0x89]
0xe4b0: 89128008  ldb.di r0,[r2,0x89]
0xe4b4: 86203c04  bic r0,r0,-0xf0
0xe4b8: 891a2200  stb.di r0,[r2,0x89]
0xe4bc: e07e  j_s [blink]
