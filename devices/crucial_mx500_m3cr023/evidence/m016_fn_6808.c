// module: m016; entry: 0x6808; function: FUN_ram_00006808

void FUN_ram_00006808(void)

{
  if ((int)(DAT_ram_1000000c & 8) >> 3 != 0) {
    FUN_ram_00010a90(2,(1 << (DAT_ram_1000000c & 7) + 4) * 0x100000 + -0x80000000,0x40000000,0x40,0,
                     1);
    FUN_ram_00010a90(4,0x40000000,0x10002a22,0x40,0,1);
  }
  return;
}

