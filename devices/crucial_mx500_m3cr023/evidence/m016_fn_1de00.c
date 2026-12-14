// module: m016; entry: 0x1de00; function: FUN_ram_0001de00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001de00(void)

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
        puVar2 = (uint *)(_DAT_ram_10001088 + iVar5 * 4);
        uVar4 = *puVar2;
        if (((uVar4 & 0x60000000) == 0x40000000) && (uVar1 == (uVar4 & 0xffff))) {
          uVar3 = *(uint *)(uVar1 * 4 + -0x7fdf50e4);
          uVar1 = (uint)DAT_ram_10001085;
          if ((uVar3 & 0x7fffffff) == 0x7fffffff) {
            *puVar2 = 0xffffffff;
          }
          else {
            *puVar2 = (uVar3 >> (uVar1 & 0x1f) & 0xffff) << (uVar1 & 0x1f) | uVar4 & 0x80000000 |
                      *(uint *)(&DAT_ram_80022150 + uVar1 * 4) & uVar3;
          }
        }
      }
      uVar1 = FUN_ram_00009d0c();
    } while (uVar1 != _DAT_ram_10000ff8);
  }
  return;
}

