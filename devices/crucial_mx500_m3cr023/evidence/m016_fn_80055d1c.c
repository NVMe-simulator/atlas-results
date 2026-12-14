// module: m016; entry: 0x80055d1c; function: FUN_ram_80055d1c

bool FUN_ram_80055d1c(void)

{
  bool bVar1;
  
  DAT_ram_802f7038 = 0;
  bVar1 = DAT_ram_10000d11 != -1;
  if (bVar1) {
    FUN_ram_80055254();
  }
  return bVar1;
}

