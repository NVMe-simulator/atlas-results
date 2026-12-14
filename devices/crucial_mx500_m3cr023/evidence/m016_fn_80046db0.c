// module: m016; entry: 0x80046db0; function: FUN_ram_80046db0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80046db0(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  byte bVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  undefined1 *extraout_r5;
  uint uVar12;
  
  uVar8 = DAT_ram_10000568;
  FUN_ram_80046558();
  iVar10 = (uint)DAT_ram_10000f10 + param_1 * 2;
  bVar4 = *(byte *)(iVar10 + 0x10000ee4);
  uVar12 = (uint)*(byte *)(iVar10 + 0x10000f08);
  iVar11 = uVar12 + 0x10004084;
  iVar10 = (uint)bVar4 * 0x44;
  uVar1 = *(undefined1 *)(iVar11 + iVar10 + 0x28);
  uVar2 = *(undefined1 *)(iVar11 + iVar10 + 0x30);
  uVar3 = *(undefined2 *)(iVar10 + uVar12 * 2 + 0x1000408c);
  if (_DAT_ram_10000038 <= *(ushort *)(iVar10 + 0x10004088)) {
    uVar8 = *extraout_r5;
  }
  uVar7 = FUN_ram_000062c0(uVar1,uVar8);
  uVar8 = FUN_ram_000062dc(uVar1,uVar8);
  uVar1 = *(undefined1 *)(iVar10 + 0x100040bd);
  uVar5 = *(ushort *)(iVar10 + 0x10004088);
  uVar6 = *(undefined2 *)(iVar10 + 0x1000408a);
  iVar10 = param_1 * 0x16;
  DAT_ram_10000576 = uVar1;
  _DAT_ram_10000942 = uVar6;
  _DAT_ram_1000095c = uVar5;
  *(byte *)(iVar10 + 0x100055d4) = bVar4;
  *(ushort *)(iVar10 + 0x100055c8) = uVar5;
  *(undefined2 *)(iVar10 + 0x100055ca) = uVar6;
  *(undefined2 *)(iVar10 + 0x100055ce) = uVar3;
  *(undefined1 *)(iVar10 + 0x100055d0) = uVar1;
  *(undefined1 *)(iVar10 + 0x100055d1) = uVar7;
  *(undefined1 *)(iVar10 + 0x100055cc) = uVar8;
  *(undefined1 *)(iVar10 + 0x100055cd) = uVar2;
  *(undefined2 *)(iVar10 + 0x100055d2) = 1;
  *(undefined1 *)(iVar10 + 0x100055d6) = 0;
  *(undefined1 *)(iVar10 + 0x100055d9) = 0;
  *(undefined1 *)(iVar10 + 0x100055d5) = 0;
  *(undefined1 *)(iVar10 + 0x100055d8) = 0;
  *(byte *)(iVar10 + 0x100055dc) = DAT_ram_802d0730;
  FUN_ram_80041d74(uVar5,uVar6,param_1,0);
  FUN_ram_80041d24(param_1);
  if (((DAT_ram_10000d10 != '\x04') || ((DAT_ram_100009d0 & 8) != 0)) &&
     ((DAT_ram_10000862 & 4) != 0)) {
    uVar5 = *(ushort *)(iVar10 + 0x100055c8);
    if (uVar5 == _DAT_ram_10000cec) {
      sVar9 = FUN_ram_000062c0(_DAT_ram_10000e0c,DAT_ram_10000557);
      if (sVar9 == *(short *)(iVar10 + 0x100055ca)) goto LAB_ram_80046f76;
    }
    else {
      if (uVar5 < _DAT_ram_10000038) {
        bVar4 = DAT_ram_10000660 & 8;
      }
      else {
        bVar4 = DAT_ram_10000660 & 0x10;
      }
      if (bVar4 == 0) goto LAB_ram_80046f76;
    }
    *(byte *)(iVar10 + 0x100055d8) = *(byte *)(iVar10 + 0x100055d8) | 2;
  }
LAB_ram_80046f76:
  iVar10 = (uint)DAT_ram_802d0730 * 0xc;
  _DAT_ram_802d072c = (undefined2 *)(iVar10 + -0x7fd2fed4);
  *_DAT_ram_802d072c = 0;
  *(undefined2 *)(iVar10 + -0x7fd2fed2) = 0;
  *(undefined1 *)(iVar10 + -0x7fd2fece) = 0;
  *(undefined1 *)(iVar10 + -0x7fd2fecd) = 0;
  *(undefined1 *)(iVar10 + -0x7fd2fecc) = 0;
  *(undefined1 *)(iVar10 + -0x7fd2fecb) = 0;
  *(undefined2 *)(iVar10 + -0x7fd2fed0) = 0;
  DAT_ram_802d0730 = FUN_ram_80042d50();
  return;
}

