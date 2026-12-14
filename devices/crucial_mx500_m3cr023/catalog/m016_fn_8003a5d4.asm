// module: m016; entry: 0x8003a5d4; function: FUN_ram_8003a5d4
0x8003a5d4: fc1cc8b6  st.aw fp,[sp,-0x4]
0x8003a5d8: 0a230037  mov fp,sp
0x8003a5dc: 41290206  lsr r2,r1,0x18
0x8003a5e0: 0018a200  stb.di r2,[r0]
0x8003a5e4: 41290304  lsr r3,r1,0x10
0x8003a5e8: 0118e200  stb.di r3,[r0,0x1]
0x8003a5ec: 41290202  lsr r2,r1,0x8
0x8003a5f0: 0218a200  stb.di r2,[r0,0x2]
0x8003a5f4: 03186200  stb.di r1,[r0,0x3]
0x8003a5f8: 0a24c036  mov sp,fp
0x8003a5fc: 04141b34  ld.ab fp,[sp,0x4]
0x8003a600: e07e  j_s [blink]
