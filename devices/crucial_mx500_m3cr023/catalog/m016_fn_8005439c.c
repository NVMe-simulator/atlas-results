// module: m016; entry: 0x8005439c; function: FUN_ram_8005439c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8005439c(void)

{
  FUN_ram_00007944(0x22,0xd,0,0,0,0,0,0);
  DAT_ram_10001025 = 1;
  if (_DAT_ram_10000e14 == _DAT_ram_10000678) {
    if (DAT_ram_10000ce4 != '\0') {
      FUN_ram_0001c7a8((DAT_ram_10000d12 & 0x1f) << 3 | 0x19,0);
    }
    FUN_ram_0001df90(0x19,0);
    DAT_ram_10001025 = 0;
  }
  _DAT_ram_10000e14 = 0xffff;
  return;
}

