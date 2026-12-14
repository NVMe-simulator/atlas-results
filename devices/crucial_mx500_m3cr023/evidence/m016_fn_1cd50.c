// module: m016; entry: 0x1cd50; function: FUN_ram_0001cd50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001cd50(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  short *psVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  ushort *puVar13;
  ushort local_7c [32];
  
  uVar7 = (int)((uint)_DAT_ram_10000e04 << 2) >> 9 & 0xff;
  uVar3 = FUN_ram_0000e454(uVar7);
  uVar2 = *(undefined2 *)(param_1 * 2 + 0x10000690);
  puVar13 = (ushort *)(param_1 * 2 + 0x100006d4);
  iVar12 = (uint)*puVar13 << (DAT_ram_10000dda & 0x1f);
  uVar10 = 0;
  FUN_ram_00007944(0x41,0x17,1,param_1,0,0,0,0);
  piVar11 = (int *)(param_1 * 4 + 0x10001b94);
  while (*piVar11 != 0) {
    uVar1 = *(ushort *)(*(int *)(param_1 * 4 + 0x100021c8) + -2 + *piVar11 * 2);
    uVar9 = (uint)uVar1;
    FUN_ram_000094a4(*(undefined4 *)(&DAT_ram_10002248 + param_1 * 4),uVar9);
    *piVar11 = *piVar11 + -1;
    _DAT_ram_10000dcc = _DAT_ram_10000dcc + -1;
    piVar5 = (int *)(*(int *)(&DAT_ram_100022c8 + param_1 * 4) + uVar9 * 4);
    if (*piVar5 == -1) {
      psVar6 = (short *)(param_1 * 2 + 0x10001b0c);
      *psVar6 = *psVar6 + 1;
    }
    *piVar5 = iVar12;
    if ((uVar9 == 0xffff) || (uVar9 << (DAT_ram_10000e06 & 0x1f) <= _DAT_ram_1000084c)) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
    FUN_ram_000076c4(uVar4,0x38,4,0,uVar9,_DAT_ram_1000084c >> 0x10,_DAT_ram_1000084c & 0xffff);
    local_7c[uVar10] = uVar1;
    FUN_ram_00010a90(2,_DAT_ram_10001088 +
                       (uVar9 + (uint)_DAT_ram_10000dd0 * param_1 << (DAT_ram_10000e06 & 0x1f)) * 4,
                     ((uint)_DAT_ram_10000930 + (uVar10 << (uVar3 & 0x1f))) * 0x200 + 0x40000000,
                     (uint)_DAT_ram_10000e04 << 2,1,0);
    uVar10 = uVar10 + 1 & 0xff;
    iVar12 = iVar12 + 1;
    if ((*piVar11 == 0) && (uVar10 != 0)) {
      for (; uVar9 = (uint)_DAT_ram_10000dd8, uVar9 != uVar10; uVar10 = uVar10 + 1 & 0xff) {
        iVar8 = uVar10 << (uVar3 & 0x1f);
        FUN_ram_00013300((uint)_DAT_ram_10000930 + iVar8 & 0xffff,uVar7,0);
        FUN_ram_00013390((uint)_DAT_ram_10000930 + iVar8 & 0xffff,uVar7,0);
        local_7c[uVar10] = 0xffff;
      }
    }
    else {
      uVar9 = (uint)_DAT_ram_10000dd8;
    }
    if (uVar9 == uVar10) {
      FUN_ram_00008418();
      _DAT_ram_100005c6 = *puVar13;
      FUN_ram_0000ff5c();
      FUN_ram_0001cc08(100,param_1,local_7c);
      FUN_ram_0000f160(uVar2,_DAT_ram_10000930,1,0);
      _DAT_ram_10000930 = FUN_ram_0000da38(_DAT_ram_10000930,DAT_ram_1000056a,0);
      if (((DAT_ram_10000867 & 0x20) != 0) && ((DAT_ram_1000001c & 1) == 0)) {
        FUN_ram_0001cb80(uVar2,0x60);
      }
      *puVar13 = *puVar13 + 1;
      uVar10 = 0;
      if ((DAT_ram_1000121e != '\0') || ((DAT_ram_10000e9a & 0x40) != 0)) break;
    }
  }
  FUN_ram_00007944(0x41,0x18,0,0,0,0,0,0);
  return;
}

