// module: m016; entry: 0x80051478; function: FUN_ram_80051478

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80051478(void)

{
  bool bVar1;
  
  DAT_ram_80310eea = '\0';
  FUN_ram_80050f54();
  FUN_ram_80050f54();
  FUN_ram_800510e0();
  DAT_ram_80310ef4 = DAT_ram_80310ef4 + '\x01';
  bVar1 = DAT_ram_80310eea != '\0';
  if (bVar1) {
    FUN_ram_800441ac(_DAT_ram_80310ee0,_DAT_ram_100005c6,0x93,0);
  }
  DAT_ram_80310eeb = bVar1;
  return;
}

