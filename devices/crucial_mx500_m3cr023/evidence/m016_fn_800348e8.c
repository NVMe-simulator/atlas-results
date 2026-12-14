// module: m016; entry: 0x800348e8; function: FUN_ram_800348e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_800348e8(void)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  byte bVar7;
  short sVar8;
  undefined2 uVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  
  sVar8 = 0;
  uVar12 = 0;
  bVar2 = false;
  bVar11 = 0;
  bVar7 = 0;
  uVar10 = 0;
  uVar3 = (uint)_DAT_ram_10000038;
  if (uVar3 != 0) {
    do {
      puVar6 = (ushort *)(uVar10 * 2 + -0x7fe233c0);
      uVar5 = (uint)*puVar6;
      if (uVar5 != 0xffff) {
        if (uVar5 == 0) {
          bVar7 = bVar7 + 1;
          _DAT_ram_10000890 = (short)uVar10;
        }
        else {
          sVar1 = *(short *)(uVar5 * 2 + -0x7fe23bc0);
          FUN_ram_000076c4(sVar1 != -1,0x213,4,sVar1,uVar5,uVar10,0xa0);
          *(short *)((uint)*puVar6 * 2 + -0x7fe23bc0) = (short)uVar10;
          uVar3 = (uint)_DAT_ram_10000038;
        }
      }
      uVar10 = uVar10 + 1 & 0xffff;
    } while (uVar10 < uVar3);
  }
  uVar10 = 0;
  if (uVar3 != 0) {
    do {
      if (*(short *)(uVar10 * 2 + -0x7fe233c0) != -1) {
        if (*(short *)(uVar10 * 2 + -0x7fe23bc0) == -1) {
          _DAT_ram_1000088e = (undefined2)uVar10;
          bVar11 = bVar11 + 1;
        }
        sVar8 = sVar8 + 1;
      }
      uVar10 = uVar10 + 1 & 0xffff;
    } while (uVar10 < uVar3);
  }
  if (((bVar11 < 2) && (bVar7 == bVar11)) && (_DAT_ram_10000830 == sVar8)) {
    bVar2 = true;
  }
  sVar8 = 0;
  uVar10 = 0;
  uVar3 = (uint)_DAT_ram_10000040;
  if (uVar3 != 0) {
    do {
      puVar6 = (ushort *)(uVar10 * 2 + -0x7fe37bc0);
      uVar5 = (uint)*puVar6;
      if (uVar5 != 0xffff) {
        uVar9 = (undefined2)uVar10;
        if (uVar5 == 0) {
          _DAT_ram_1000088a = uVar9;
        }
        else {
          sVar1 = *(short *)(uVar5 * 2 + -0x7fe3bbc0);
          FUN_ram_000076c4(sVar1 != -1,0x2e,3,sVar1,uVar5,uVar10,0);
          *(undefined2 *)((uint)*puVar6 * 2 + -0x7fe3bbc0) = uVar9;
        }
        iVar4 = FUN_ram_000093c0(0x80171000,uVar10);
        if (iVar4 == 0) {
          sVar8 = sVar8 + 1;
        }
        else {
          DAT_ram_100009cf = DAT_ram_100009cf & 0xfd | 2;
          FUN_ram_00007944(0x44,0xb,0,0,0,0,0,0);
          *(undefined2 *)(&DAT_ram_801dd440 + uVar12 * 2) = uVar9;
          uVar12 = uVar12 + 1 & 0xffff;
        }
        FUN_ram_000093ec(0x80171000,uVar10);
        uVar3 = (uint)_DAT_ram_10000040;
      }
      uVar10 = uVar10 + 1 & 0xffff;
    } while (uVar10 < uVar3);
  }
  while (uVar12 != 0) {
    uVar12 = uVar12 - 1 & 0xffff;
    _DAT_ram_1000082e = _DAT_ram_1000082e + -1;
    FUN_ram_0001bf2c(*(undefined2 *)(&DAT_ram_801dd440 + uVar12 * 2),1);
  }
  uVar3 = 0;
  if (_DAT_ram_10000040 != 0) {
    do {
      if ((*(short *)(uVar3 * 2 + -0x7fe37bc0) != -1) && (*(short *)(uVar3 * 2 + -0x7fe3bbc0) == -1)
         ) {
        _DAT_ram_10000888 = (undefined2)uVar3;
      }
      uVar3 = uVar3 + 1 & 0xffff;
    } while (uVar3 < _DAT_ram_10000040);
  }
  if ((bVar2) && (_DAT_ram_1000082e == sVar8)) {
    DAT_ram_10000869 = DAT_ram_10000869 | 1;
  }
  return;
}

