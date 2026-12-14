// module: m016; entry: 0x80057864; function: FUN_ram_80057864

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_ram_80057864(int param_1)

{
  ushort uVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  ushort *puVar5;
  byte *pbVar6;
  uint uVar7;
  short sVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  short *psVar12;
  
  FUN_ram_00007944(0x22,0x14,0,0,0,0,0,0);
  if ((DAT_ram_10000862 & 0x20) == 0) {
    uVar10 = _DAT_ram_10000040 - 1 & 0xffff;
    _DAT_ram_10000d9c = _DAT_ram_10000d9c + param_1;
    uVar7 = (uint)_DAT_ram_10000038;
  }
  else {
    _DAT_ram_10000db0 = _DAT_ram_10000db0 + param_1;
    uVar7 = (uint)_DAT_ram_10000030;
    uVar10 = (uint)_DAT_ram_10000038;
  }
  for (; uVar7 < uVar10; uVar7 = uVar7 + 1 & 0xffff) {
    iVar4 = FUN_ram_000093c0(0x80171000,uVar7);
    pbVar6 = (byte *)(uVar7 + 0x801ba440);
    if (iVar4 == 0) {
      FUN_ram_000076c4((int)(uint)*pbVar6 < param_1,100,0,0,0,0,0);
      if ((int)(uint)*pbVar6 < param_1) {
        *pbVar6 = 0;
      }
      else {
        *pbVar6 = *pbVar6 - (char)param_1;
      }
    }
    else {
      FUN_ram_000076c4(*pbVar6 != 0xfe,0x65,0,0,0,0,0);
    }
  }
  bVar3 = false;
  bVar9 = 0;
  if ((DAT_ram_10000862 & 0x20) == 0) {
    psVar12 = (short *)&DAT_ram_10000d6c;
    puVar5 = (ushort *)&DAT_ram_10000d68;
    iVar11 = 0x10000d64;
    iVar4 = -0x7fe4ec00;
    uVar1 = _DAT_ram_1000004a;
  }
  else {
    psVar12 = (short *)&DAT_ram_10000808;
    puVar5 = (ushort *)&DAT_ram_10000804;
    iVar11 = 0x10000800;
    iVar4 = -0x7feac000;
    uVar1 = _DAT_ram_1000002c;
  }
  FUN_ram_0000f6f8();
  uVar7 = (uint)puVar5[1];
  for (sVar8 = psVar12[1]; sVar8 != 0; sVar8 = sVar8 + -1) {
    FUN_ram_000076c4(puVar5[1] == *(ushort *)(iVar11 + 2),0x41b,0,0,0,0,0);
    bVar3 = true;
    bVar2 = *(byte *)((*(ushort *)(iVar4 + uVar7 * 2) & 0x7fff) + 0x801ba440);
    if (bVar9 < bVar2) {
      bVar9 = bVar2;
    }
    uVar7 = uVar7 + 1 & 0xffff;
    if (uVar1 == uVar7) {
      uVar7 = 0;
    }
  }
  if (!bVar3) {
    uVar7 = (uint)*puVar5;
    for (sVar8 = *psVar12; sVar8 != 0; sVar8 = sVar8 + -1) {
      bVar2 = *(byte *)((*(ushort *)(iVar4 + uVar7 * 2) & 0x7fff) + 0x801ba440);
      if (bVar9 < bVar2) {
        bVar9 = bVar2;
      }
      uVar7 = uVar7 + 1 & 0xffff;
      if (uVar1 == uVar7) {
        uVar7 = 0;
      }
    }
  }
  FUN_ram_0000f6f8();
  FUN_ram_00007944(0x22,0x15,1,bVar9,0,0,0,0);
  return bVar9;
}

