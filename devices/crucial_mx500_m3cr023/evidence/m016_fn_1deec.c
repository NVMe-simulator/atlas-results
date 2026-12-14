// module: m016; entry: 0x1deec; function: FUN_ram_0001deec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001deec(void)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = (uint)_DAT_ram_10000ffa;
  if (uVar1 != _DAT_ram_10000ff8) {
    do {
      iVar5 = *(int *)(uVar1 * 4 + -0x7fe010e4);
      if (iVar5 != -1) {
        uVar3 = 0;
        puVar2 = (uint *)(_DAT_ram_10001088 + iVar5 * 4);
        uVar4 = *puVar2;
        if ((uVar4 & 0x60000000) != 0x60000000) {
          uVar3 = uVar4 & 0x80000000;
        }
        if ((uVar4 & 0x60000000) == 0x40000000) {
          *puVar2 = uVar1 << 0x10 | uVar4 & 0xffff | uVar3 | 0x40000000;
        }
        else {
          *puVar2 = uVar1 << 0x10 | uVar1 & 0xffff | uVar3 | 0x40000000;
        }
      }
      uVar1 = FUN_ram_00009d0c();
    } while (uVar1 != _DAT_ram_10000ff8);
  }
  return;
}

