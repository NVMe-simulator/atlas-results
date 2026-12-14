// module: m016; entry: 0x99f4; function: FUN_ram_000099f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000099f4(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *extraout_r3;
  int *piVar4;
  int *extraout_r4;
  undefined4 *extraout_r5;
  
  if (param_1 != _DAT_ram_10000e00) {
    uVar1 = FUN_ram_000062c0(param_1,_DAT_ram_10000dd0);
    uVar1 = uVar1 & 0xff;
    *extraout_r4 = param_1;
    uVar2 = FUN_ram_000062dc(param_1,*extraout_r3);
    FUN_ram_000076c4(DAT_ram_10000de0 <= uVar1,0x42,3,uVar1,0x20,0xa0,0);
    iVar3 = FUN_ram_000093c0(*(undefined4 *)(&DAT_ram_10002248 + uVar1 * 4),uVar2);
    if (iVar3 == 0) {
      FUN_ram_000093ec(*extraout_r5,uVar2);
      piVar4 = (int *)(uVar1 * 4 + 0x10001b94);
      *(short *)(*(int *)(uVar1 * 4 + 0x100021c8) + *piVar4 * 2) = (short)uVar2;
      *piVar4 = *piVar4 + 1;
      _DAT_ram_10000dcc = _DAT_ram_10000dcc + 1;
      *(undefined1 *)(uVar1 + 0x10001c14) = 1;
    }
  }
  return;
}

