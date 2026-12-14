// module: m016; entry: 0xf63c; function: FUN_ram_0000f63c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000f63c(uint param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  short *psVar5;
  int iVar6;
  undefined1 *puVar7;
  
  if ((int)param_1 < (int)(uint)_DAT_ram_10000038) {
    iVar3 = param_3 * 0x800 + -0x7feac000;
    puVar7 = &DAT_ram_10000808;
    iVar6 = 0x10000800;
    psVar5 = (short *)&DAT_ram_1000080c;
    uVar1 = _DAT_ram_1000002c;
  }
  else {
    iVar3 = param_3 * 0x4000 + -0x7fe4ec00;
    puVar7 = &DAT_ram_10000d6c;
    iVar6 = 0x10000d64;
    psVar5 = (short *)&DAT_ram_10000d70;
    uVar1 = _DAT_ram_1000004a;
  }
  if (param_2 != 0) {
    param_1 = param_1 & 0xffff | 0x8000;
  }
  puVar4 = (ushort *)(iVar6 + param_3 * 2);
  *(short *)(iVar3 + (uint)*puVar4 * 2) = (short)param_1;
  uVar2 = *puVar4;
  *puVar4 = uVar2 + 1;
  if ((ushort)(uVar2 + 1) == uVar1) {
    *puVar4 = 0;
  }
  *(short *)(puVar7 + param_3 * 2) = *(short *)(puVar7 + param_3 * 2) + 1;
  *psVar5 = *psVar5 + 1;
  return;
}

