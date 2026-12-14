// module: m016; entry: 0x8003879c; function: FUN_ram_8003879c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8003879c(void)

{
  short sVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ushort *puVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  uint unaff_r15;
  uint local_5c;
  uint local_54;
  
  local_5c = FUN_ram_800375c4(_DAT_ram_10000970);
  uVar4 = FUN_ram_800375c4(_DAT_ram_100005bc + _DAT_ram_10000970 + -1);
  uVar8 = (uint)DAT_ram_1000056a;
  uVar5 = FUN_ram_80037598(_DAT_ram_10000970);
  iVar6 = FUN_ram_80037598(_DAT_ram_100005bc + _DAT_ram_10000970 + -1);
  bVar2 = true;
  uVar9 = (uint)_DAT_ram_10000e04;
  FUN_ram_00007944(0x41,0x2c,4,_DAT_ram_10000970 >> 0x10,_DAT_ram_10000970 & 0xffff,
                   _DAT_ram_100005bc >> 0x10,_DAT_ram_100005bc & 0xffff,0);
  FUN_ram_00007944(0x41,0x2d,4,local_5c >> 0x10,local_5c & 0xffff,uVar4 >> 0x10,uVar4 & 0xffff,0);
  FUN_ram_00007944(0x41,0x2e,2,uVar5,iVar6,0,0,0);
  local_5c = local_5c - _DAT_ram_10000dd0 * uVar5;
  FUN_ram_0000fefc(0);
  bVar3 = DAT_ram_100007b0;
  DAT_ram_100007b0 = DAT_ram_10000df5;
  for (; DAT_ram_10000df5 = DAT_ram_100007b0, (int)uVar5 <= iVar6; uVar5 = uVar5 + 1 & 0xff) {
    uVar10 = (uint)_DAT_ram_10000dd0;
    local_54 = uVar4 - uVar10 * uVar5;
    if (uVar10 <= local_54) {
      local_54 = uVar10 - 1;
    }
    puVar11 = (ushort *)(uVar5 * 2 + 0x10000690);
    if ((*puVar11 != 0xffff) && (sVar1 = *(short *)(uVar5 * 2 + 0x100006d4), sVar1 != 0)) {
      while (_DAT_ram_10000716 = sVar1, DAT_ram_100007b0 != 0) {
        _DAT_ram_100005c6 = _DAT_ram_10000716 + -1;
        unaff_r15 = (uint)*puVar11;
        _DAT_ram_10000716 = _DAT_ram_100005c6;
        FUN_ram_0000ff5c();
        iVar7 = FUN_ram_0000eba0(unaff_r15,0,DAT_ram_1000056a,1,0,1);
        pbVar14 = (byte *)((uint)(byte)(&DAT_ram_1000055c)[DAT_ram_10000577] * 0x10000 + 0x50100142)
        ;
        uVar10 = (uint)*(byte *)((uint)(byte)(&DAT_ram_1000055c)[DAT_ram_10000577] * 0x10000 +
                                0x5010014a);
        uVar13 = (uint)DAT_ram_100007b0;
        if ((((iVar7 != 0) || ((*pbVar14 & 0xf) != 6)) || (uVar13 == 0)) || (uVar13 - 1 != uVar10))
        {
          bVar2 = false;
          FUN_ram_00007944(0x44,0x1d,4,iVar7,*pbVar14 & 0xf,uVar10,uVar13,0);
          break;
        }
        uVar10 = uVar13 - 1 & 0xff;
        DAT_ram_100007b0 = (byte)(uVar13 - 1);
        iVar7 = uVar10 * ((int)(uVar8 << 9) >> 2);
        if (DAT_ram_10000df5 - 1 == uVar10) {
          iVar12 = ((uint)_DAT_ram_10000dd0 - iVar7 & 0xffff) << 2;
        }
        else {
          iVar12 = (uint)DAT_ram_1000056a << 9;
        }
        FUN_ram_00010a90(1,0x40000000,*(int *)(&DAT_ram_100022c8 + uVar5 * 4) + iVar7 * 4,iVar12,0,1
                        );
        sVar1 = _DAT_ram_10000716;
      }
    }
    bVar3 = DAT_ram_100007b0;
    if (!bVar2) break;
    for (; local_5c <= local_54; local_5c = local_5c + 1) {
      uVar10 = *(uint *)(*(int *)(&DAT_ram_100022c8 + uVar5 * 4) + local_5c * 4);
      if (uVar10 == 0xffffffff) {
        FUN_ram_00010f10(_DAT_ram_10001088 +
                         (_DAT_ram_10000dd0 * uVar5 + local_5c << (DAT_ram_10000e06 & 0x1f)) * 4,
                         (uint)_DAT_ram_10000e04 << 2,0xffffffff,0);
      }
      else {
        _DAT_ram_100005c6 = (short)(uVar10 >> (DAT_ram_10000dda & 0x1f));
        FUN_ram_0000ff5c();
        iVar7 = FUN_ram_000062dc(uVar10,(uint)DAT_ram_10000636 * (uint)DAT_ram_10000ddb);
        iVar12 = FUN_ram_0000eba0(unaff_r15,0,DAT_ram_1000056a,1,0,1);
        if (iVar12 != 0) {
          bVar2 = false;
          FUN_ram_00007944(0x44,0x1e,1,DAT_ram_10000611,0,0,0,0);
          break;
        }
        FUN_ram_800375fc(1,((int)(uVar9 << 2) >> 9 & 0xffU) * iVar7 * 0x200 + 0x40000000,
                         _DAT_ram_10001088 +
                         (_DAT_ram_10000dd0 * uVar5 + local_5c << (DAT_ram_10000e06 & 0x1f)) * 4,
                         (uint)_DAT_ram_10000e04 << 2,0,1);
      }
    }
    local_5c = 0;
    bVar3 = DAT_ram_100007b0;
    DAT_ram_100007b0 = DAT_ram_10000df5;
  }
  DAT_ram_100007b0 = bVar3;
  FUN_ram_0000ff10(0,0);
  if (!bVar2) {
    FUN_ram_00007944(0x41,0x58,0,0,0,0,0,0);
    FUN_ram_80038694(_DAT_ram_10000970,_DAT_ram_100005bc);
  }
  return;
}

