// module: m016; entry: 0x5d8c; function: FUN_ram_00005d8c
0x5d8c: fc1cc8b6  st.aw fp,[sp,-0x4]
0x5d90: 0a230037  mov fp,sp
0x5d94: 0016037000108810  ld r3,[0x10001088]
0x5d9c: 157b  add2_s r3,r3,r0
0x5d9e: 4083  ld_s r2,[r3,0x0]
0x5da0: 0422820fffff0000  and r2,r2,0xffff0000
0x5da8: 257a  or_s r2,r2,r1
0x5daa: 40a3  st_s r2,[r3,0x0]
0x5dac: 0a24c036  mov sp,fp
0x5db0: 04141b34  ld.ab fp,[sp,0x4]
0x5db4: e07e  j_s [blink]
