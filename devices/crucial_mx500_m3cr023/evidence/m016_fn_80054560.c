// module: m016; entry: 0x80054560; function: FUN_ram_80054560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80054560(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (_DAT_ram_10000040 != 0) {
    do {
      iVar2 = FUN_ram_000093c0(0x801e9440,uVar4);
      if ((iVar2 != 0) &&
         (FUN_ram_0000941c(0x801b9800,uVar4), *(int *)(uVar4 * 4 + -0x7fe33bc0) == 0)) {
        FUN_ram_00018128(uVar4,1);
        pbVar3 = (byte *)(uVar4 + 0x802d0734);
        bVar1 = *pbVar3;
        *pbVar3 = bVar1 & 0xf0;
        *pbVar3 = bVar1 & 0xf0 | 4;
      }
      uVar4 = uVar4 + 1 & 0xffff;
    } while (uVar4 < _DAT_ram_10000040);
  }
  FUN_ram_00010f10(0x801e9440,0x400,0,1);
  return;
}

