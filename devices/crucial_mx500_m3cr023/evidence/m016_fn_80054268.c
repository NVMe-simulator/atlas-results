// module: m016; entry: 0x80054268; function: FUN_ram_80054268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80054268(int param_1)

{
  byte bVar1;
  
  DAT_ram_10000cfa = 1;
  DAT_ram_10000d0f = 0;
  if ((param_1 == 0 || param_1 == 0x1c) ||
     ((((param_1 != 8 && param_1 != 0xc) && param_1 != 0x10) && param_1 != 0x14) && param_1 != 0x24)
     ) {
    bVar1 = 9;
  }
  else {
    bVar1 = 8;
    _DAT_ram_10000d1c = 0;
  }
  _DAT_ram_10000d28 = 0;
  DAT_ram_10000c00 = bVar1 | 0x20;
  return;
}

