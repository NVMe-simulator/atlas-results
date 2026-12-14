// module: m016; entry: 0x80046d64; function: FUN_ram_80046d64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_80046d64(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (_DAT_ram_10000ffc != 0) {
    do {
      if (*(int *)(uVar1 * 4 + -0x7fe010e4) == param_1) {
        return uVar1;
      }
      uVar1 = uVar1 + 1 & 0xffff;
    } while (uVar1 < _DAT_ram_10000ffc);
  }
  return 0xffff;
}

