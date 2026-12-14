// module: m016; entry: 0xddc0; function: FUN_ram_0000ddc0
0xddc0: f1c0  push_s blink
0xddc2: 3e0f8fff  bl 0x0000d4fc
0xddc6: 0016027000104005  ld r2,[0x10000540]
0xddce: 87128108  ldb.di r1,[r2,0x87]
0xddd2: 86217c00  bic r1,r1,-0xff
0xddd6: 871a6200  stb.di r1,[r2,0x87]
0xddda: 87128008  ldb.di r0,[r2,0x87]
0xddde: 8620bc00  bic r0,r0,-0xfe
0xdde2: 871a2200  stb.di r0,[r2,0x87]
0xdde6: 760f8fff  bl 0x0000d558
0xddea: d1c0  pop_s blink
0xddec: e07e  j_s [blink]
