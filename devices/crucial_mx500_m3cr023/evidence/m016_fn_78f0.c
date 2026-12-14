// module: m016; entry: 0x78f0; function: FUN_ram_000078f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000078f0(int param_1)

{
  int iVar1;
  
  DAT_ram_10000577 = (char)param_1;
  iVar1 = (uint)(byte)(&DAT_ram_1000055c)[param_1] * 0x10000;
  _DAT_ram_10000540 = iVar1 + 0x50100000;
  _DAT_ram_10000544 = iVar1 + 0x50100000;
  _DAT_ram_10000548 = iVar1 + 0x50100000;
  return;
}

