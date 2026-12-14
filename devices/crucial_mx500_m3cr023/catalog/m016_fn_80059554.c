// module: m016; entry: 0x80059554; function: FUN_ram_80059554

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80059554(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar8 = (uint)*(ushort *)(param_1 + 0x40);
  if ((uVar8 < _DAT_ram_10000038) || (iVar3 = FUN_ram_000093c0(0x801ea840,uVar8), iVar3 != 0)) {
    uVar9 = (uint)_DAT_ram_10000fb0;
    bVar1 = DAT_ram_10000a04;
  }
  else {
    uVar9 = _DAT_ram_10000a38;
    bVar1 = DAT_ram_100009f8;
  }
  uVar7 = (uint)bVar1;
  iVar3 = _DAT_ram_100008a0 + 1;
  if (iVar3 == 0x80000) {
    iVar3 = 1;
  }
  uVar9 = uVar9 + uVar7;
  if (DAT_ram_10000557 < uVar7) {
    if ((DAT_ram_1000001f & 1) == 0) {
      iVar4 = FUN_ram_000062dc((uint)DAT_ram_10000557,2);
      if ((iVar4 == 0) && (2 < DAT_ram_10000557)) {
        uVar9 = uVar9 + 1;
      }
    }
    else {
      iVar4 = FUN_ram_000062c0(uVar7);
      uVar9 = uVar9 + iVar4;
    }
  }
  uVar7 = *(uint *)(param_1 + 0x44);
  if (uVar7 < uVar9) {
    uVar2 = *(undefined1 *)(uVar8 + 0x801ba440);
    uVar8 = (uint)*(byte *)(param_1 + 0x53) |
            (byte)(&DAT_ram_1000068c)[*(byte *)(param_1 + 0x53)] | 0x40;
    uVar5 = _DAT_ram_10000df8;
  }
  else {
    if (DAT_ram_100009fc + uVar9 <= uVar7) {
      if (DAT_ram_100009fc + uVar9 + (uint)DAT_ram_10001009 <= uVar7) {
        return;
      }
      uVar2 = *(undefined1 *)(uVar8 + 0x801ba440);
      uVar8 = (uint)*(byte *)(param_1 + 0x53) |
              (byte)(&DAT_ram_1000068c)[*(byte *)(param_1 + 0x53)] | 0x40;
      uVar5 = 0xffffffff;
      uVar6 = 0xf0;
      goto LAB_ram_800596c0;
    }
    uVar2 = *(undefined1 *)(uVar8 + 0x801ba440);
    uVar8 = (uint)*(byte *)(param_1 + 0x53) |
            (byte)(&DAT_ram_1000068c)[*(byte *)(param_1 + 0x53)] | 0x40;
    uVar5 = _DAT_ram_10000d9c;
  }
  uVar6 = 1;
LAB_ram_800596c0:
  FUN_ram_00007d8c(uVar8,uVar5,uVar2,iVar3,uVar6);
  return;
}

