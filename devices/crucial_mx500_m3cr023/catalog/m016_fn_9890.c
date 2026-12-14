// module: m016; entry: 0x9890; function: FUN_ram_00009890

void FUN_ram_00009890(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (DAT_ram_10000554 != 0) {
    do {
      uVar2 = 0;
      uVar1 = (uint)DAT_ram_10000556;
      if (uVar1 != 0) {
        do {
          if (*(char *)(uVar3 * 8 + uVar2 * 0x40 + 0x100023ed) != '\0') {
            FUN_ram_00009558(uVar2,uVar3,0,1);
            uVar1 = (uint)DAT_ram_10000556;
          }
          uVar2 = uVar2 + 1 & 0xff;
        } while (uVar2 < uVar1);
      }
      do {
      } while (DAT_ram_500000f1 != '\0');
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < DAT_ram_10000554);
  }
  return;
}

