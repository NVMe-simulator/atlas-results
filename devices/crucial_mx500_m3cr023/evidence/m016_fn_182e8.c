// module: m016; entry: 0x182e8; function: FUN_ram_000182e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_000182e8(int param_1)

{
  if ((DAT_ram_5000a0f9 & 0x80) == 0) {
    return 0;
  }
  DAT_ram_5000a0be = DAT_ram_5000a0f9 & 0x1f;
  if (((DAT_ram_5000a0ed & 0x80) == 0) && (_DAT_ram_5000a0e8 == param_1)) {
    return 2;
  }
  return 1;
}

