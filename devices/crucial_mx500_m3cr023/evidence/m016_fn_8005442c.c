// module: m016; entry: 0x8005442c; function: FUN_ram_8005442c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8005442c(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = 0;
  uVar3 = _DAT_ram_10000900;
  if (_DAT_ram_10000900 != 0) {
    do {
      uVar6 = *(uint *)(*(int *)(&DAT_ram_10001040 + (uint)DAT_ram_10000cfa * 4) + uVar5 * 4);
      if (uVar6 != 0xffffffff) {
        uVar6 = uVar6 & 0x7fffffff;
        iVar1 = FUN_ram_00005c4c(uVar6);
        if (iVar1 == 0) {
          uVar3 = *(uint *)(_DAT_ram_1000104c + uVar5 * 4);
          uVar4 = (uint)DAT_ram_10001085;
          iVar1 = FUN_ram_00005bf8(uVar6);
          if (iVar1 == 0) {
            uVar2 = FUN_ram_00005d6c(uVar6);
            uVar6 = FUN_ram_00005e14();
            iVar1 = FUN_ram_000093c0(0x801e9440,uVar6);
            if ((iVar1 != 0) && (iVar1 = FUN_ram_00005db8(uVar2), iVar1 == 0))
            goto LAB_ram_80054514;
            goto LAB_ram_8005451c;
          }
          uVar6 = FUN_ram_00005cdc(uVar6);
          iVar1 = FUN_ram_000093c0(0x801e9440,uVar6);
          if (iVar1 == 0) goto LAB_ram_8005451c;
LAB_ram_80054514:
          if (uVar6 != ((uVar3 & 0x3fffffff) >> (uVar4 & 0x1f) & 0xffff)) goto LAB_ram_8005451c;
        }
        else {
LAB_ram_8005451c:
          *(undefined4 *)(*(int *)(&DAT_ram_10001040 + (uint)DAT_ram_10000cfa * 4) + uVar5 * 4) =
               0xffffffff;
        }
        uVar3 = _DAT_ram_10000900;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  return;
}

