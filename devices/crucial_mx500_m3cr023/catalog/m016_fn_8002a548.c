// module: m016; entry: 0x8002a548; function: FUN_ram_8002a548

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8002a548(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(uVar1 * 4 + -0x7fcde0f8) == _DAT_ram_10000f68) {
      _DAT_ram_10000f64 = (undefined2)uVar1;
      break;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 0x80);
  if (uVar1 == 0x80) {
    if (DAT_ram_10000f77 == '\x7f') {
      uVar1 = 0;
    }
    else {
      uVar1 = (uint)(byte)(DAT_ram_10000f77 + 1);
    }
    DAT_ram_10000f77 = (char)uVar1;
    _DAT_ram_10000f64 = (undefined2)uVar1;
    *(int *)(uVar1 * 4 + -0x7fcde0f8) = _DAT_ram_10000f68;
    _DAT_ram_10000f6c = 0xffff;
  }
  DAT_ram_10001201 = 2;
  return;
}

