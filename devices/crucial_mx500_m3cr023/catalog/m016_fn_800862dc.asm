// module: m016; entry: 0x800862dc; function: FUN_ram_800862dc
0x800862dc: f1c0  push_s blink
0x800862de: fc1cc8b6  st.aw fp,[sp,-0x4]
0x800862e2: 0a230037  mov fp,sp
0x800862e6: 9870  mov_s r4,r0
0x800862e8: f2d8  mov_s r0,0xf2
0x800862ea: 160a4ffe  bl 0x80082cfc
0x800862ee: 001680700a803cbf  ldb r0,[0x800abf3c]
0x800862f6: 0a0a4ffe  bl 0x80082cfc
0x800862fa: 8870  mov_s r0,r4
0x800862fc: 020a4ffe  bl 0x80082cfc
0x80086300: f3d8  mov_s r0,0xf3
0x80086302: fe094ffe  bl 0x80082cfc
0x80086306: 0a24c036  mov sp,fp
0x8008630a: 04141b34  ld.ab fp,[sp,0x4]
0x8008630e: d1c0  pop_s blink
0x80086310: e07e  j_s [blink]
