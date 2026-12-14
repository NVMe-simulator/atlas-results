// module: m016; entry: 0x80055cdc; function: FUN_ram_80055cdc

void FUN_ram_80055cdc(void)

{
  int iVar1;
  
  iVar1 = FUN_ram_80054254();
  if (iVar1 == 0) {
    DAT_ram_802f6aae = '\0';
    FUN_ram_00007944(0x22,9,0,0,0,0,0,0);
    do {
      if (DAT_ram_802f6aae != '\0') {
        return;
      }
      iVar1 = FUN_ram_80055d1c();
    } while (iVar1 != 0);
  }
  return;
}

