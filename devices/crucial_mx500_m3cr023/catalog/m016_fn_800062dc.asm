// module: m016; entry: 0x800062dc; function: FUN_ram_800062dc
0x800062dc: fc1cc8b6  st.aw fp,[sp,-0x4]
0x800062e0: 0a230037  mov fp,sp
0x800062e4: 0872  mov_s r2,r0
0x800062e6: 00387e00  EXT07 0x0,0,r0,r1
0x800062ea: aa20c20c  lr r0,[0xb3]
0x800062ee: 03084500  brhs r0,r1,0x800062ee
0x800062f2: 0a24c036  mov sp,fp
0x800062f6: 04141b34  ld.ab fp,[sp,0x4]
0x800062fa: e07e  j_s [blink]
