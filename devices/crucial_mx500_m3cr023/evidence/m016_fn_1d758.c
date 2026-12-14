// module: m016; entry: 0x1d758; function: FUN_ram_0001d758

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001d758(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (_DAT_ram_10000dd0 != 0) {
    do {
      iVar1 = FUN_ram_000093c0(*(undefined4 *)(&DAT_ram_10002248 + param_1 * 4),uVar3);
      if ((iVar1 == 0) && (*(int *)(*(int *)(&DAT_ram_100022c8 + param_1 * 4) + uVar3 * 4) != -1)) {
        FUN_ram_000093ec(*(undefined4 *)(&DAT_ram_10002248 + param_1 * 4),uVar3);
        piVar2 = (int *)(param_1 * 4 + 0x10001b94);
        *(short *)(*(int *)(param_1 * 4 + 0x100021c8) + *piVar2 * 2) = (short)uVar3;
        *piVar2 = *piVar2 + 1;
        _DAT_ram_10000dcc = _DAT_ram_10000dcc + 1;
      }
      uVar3 = uVar3 + 1 & 0xffff;
    } while (uVar3 < _DAT_ram_10000dd0);
  }
  return;
}

