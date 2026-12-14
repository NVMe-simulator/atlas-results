// module: m016; entry: 0x119e8; function: FUN_ram_000119e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000119e8(int param_1)

{
  undefined1 *puVar1;
  
  _DAT_ram_10000d08 = &DAT_ram_10001a54 + param_1 * 0x46;
  FUN_ram_00010fec(_DAT_ram_10000d08,2,0xff);
  FUN_ram_00010fec(_DAT_ram_10000d08 + 2,0x40,0);
  puVar1 = _DAT_ram_10000d08;
  _DAT_ram_10000d08[0x44] = 0;
  puVar1[0x43] = 0;
  puVar1[0x42] = 0;
  DAT_ram_10000c80 = 0;
  _DAT_ram_10000c7e = 0;
  return;
}

