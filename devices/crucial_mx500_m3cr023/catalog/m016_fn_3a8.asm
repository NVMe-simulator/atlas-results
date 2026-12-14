// module: m016; entry: 0x3a8; function: FUN_ram_000003a8
0x3a8: cf710010840c  mov_s r1,0x10000c84
0x3ae: 0019800fa87e40ed  st 0x7ea8ed40,[r1]
0x3b6: 6b26807800000000  sr 0x0,[control0]
0x3be: 001602700010840c  ld r2,[0x10000c84]
0x3c6: 6b22c008  sr r2,[limit0]
0x3ca: 6b26807800000100  sr 0x1,[control0]
0x3d2: 6b26407800000000  sr 0x0,[count0]
0x3da: 00d8  mov_s r0,0x0
0x3dc: 001e207000100c12  st.di r0,[0x1000120c]
0x3e4: 001e207000101012  st.di r0,[0x10001210]
0x3ec: e07e  j_s [blink]
