// module: m016; entry: 0x16f74; function: FUN_ram_00016f74

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00016f74(void)

{
  while ((DAT_ram_5000a5a1 & 0x80) == 0) {
    DAT_ram_5000a5a1 = DAT_ram_5000a5a1 | 0x40;
    *(ushort *)
     ((uint)*(ushort *)(&DAT_ram_10001dd4 + (DAT_ram_5000a5a1 & 0x1f) * 2) * 0x10 + 0x1000564a) =
         *(ushort *)
          ((uint)*(ushort *)(&DAT_ram_10001dd4 + (DAT_ram_5000a5a1 & 0x1f) * 2) * 0x10 + 0x1000564a)
         | 0x10;
    do {
    } while (_DAT_ram_10000ea6 == 0);
    _DAT_ram_10000ea6 = _DAT_ram_10000ea6 + -1;
  }
  return;
}

