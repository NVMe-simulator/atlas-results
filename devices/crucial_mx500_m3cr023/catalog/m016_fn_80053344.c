// module: m016; entry: 0x80053344; function: FUN_ram_80053344

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80053344(void)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 extraout_r7;
  undefined4 extraout_r7_00;
  undefined4 extraout_r7_01;
  undefined4 extraout_r7_02;
  undefined4 extraout_r7_03;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint local_40;
  
  uVar8 = 0;
  uVar11 = 0;
  uVar12 = 0;
  uVar3 = FUN_ram_000062c0(_DAT_ram_10000ffe,DAT_ram_100008ee);
  uVar3 = uVar3 & 0xffff;
  local_40 = 0;
  FUN_ram_000076c4((int)((uint)DAT_ram_10000636 * (uint)DAT_ram_10000557 + -1) < (int)uVar3,0x5c,0,0
                   ,0,0,0,extraout_r7,uVar11,uVar12);
  while ((DAT_ram_10000ec6 != '\0' || (DAT_ram_10001011 != '\0'))) {
    FUN_ram_00015a2c();
  }
  iVar7 = (uint)DAT_ram_1000100e * 0x10;
  *(undefined2 *)(iVar7 + 0x10006c46) = 0x22;
  *(short *)(iVar7 + 0x10006c40) = (short)_DAT_ram_10001058;
  *(undefined2 *)(iVar7 + 0x10006c42) = _DAT_ram_10000924;
  *(short *)(iVar7 + 0x10006c44) = _DAT_ram_10000ffe << (DAT_ram_100008ea & 0x1f);
  uVar5 = (uint)DAT_ram_10000cfa;
  bVar1 = (&DAT_ram_802f6a88)[uVar5];
  *(ushort *)(iVar7 + 0x10006c4a) = (ushort)bVar1;
  *(ushort *)(iVar7 + 0x10006c46) = *(ushort *)(iVar7 + 0x10006c46) | 4;
  (&DAT_ram_802f6a88)[uVar5] = (char)uVar3 + bVar1;
  _DAT_ram_802f6a90 = _DAT_ram_802f6a90 + 1;
  DAT_ram_1000100e = FUN_ram_00009d84();
  DAT_ram_10001011 = DAT_ram_10001011 + 1;
  FUN_ram_000076c4(0x9d < DAT_ram_10001011,0x5d,0,0,0,0,0,extraout_r7_00,uVar11,uVar12);
  FUN_ram_00018344();
  uVar10 = extraout_r7_01;
  if (((&DAT_ram_802f6a88)[DAT_ram_10000cfa] == DAT_ram_802f44e1) && ((DAT_ram_10000660 & 8) != 0))
  {
    uVar12 = FUN_ram_0000da38(_DAT_ram_10000924,DAT_ram_10000568 * uVar3,0);
    FUN_ram_8003d9d4(uVar12,0,0,0);
    uVar10 = extraout_r7_02;
  }
  while (_DAT_ram_10000ffe != 0) {
    while ((DAT_ram_10000efa <= DAT_ram_10000eac || (DAT_ram_10000557 < DAT_ram_10000eac))) {
      FUN_ram_00015a2c();
    }
    iVar7 = (uint)DAT_ram_10000eae * 0x58;
    _DAT_ram_1000407c = iVar7 + 0x10002a24;
    *(undefined1 *)(iVar7 + 0x10002a75) = 0x14;
    *(undefined1 *)(iVar7 + 0x10002a78) = 0;
    *(undefined1 *)(iVar7 + 0x10002a76) = 1;
    FUN_ram_0001c0e8();
    iVar7 = _DAT_ram_1000407c;
    *(undefined2 *)(_DAT_ram_1000407c + 0x40) = _DAT_ram_10000954;
    *(undefined2 *)(iVar7 + 0x42) = _DAT_ram_10000940;
    *(int *)(iVar7 + 0x44) = _DAT_ram_100008dc;
    *(byte *)(iVar7 + 0x4e) = DAT_ram_1000093e;
    *(undefined1 *)(iVar7 + 0x4f) = DAT_ram_1000093f;
    uVar2 = FUN_ram_000083b8();
    iVar7 = _DAT_ram_1000407c;
    *(undefined1 *)(_DAT_ram_1000407c + 0x50) = uVar2;
    *(byte *)(iVar7 + 0x53) = DAT_ram_10000cfa;
    *(undefined2 *)(iVar7 + 0x4a) = 0;
    *(undefined2 *)(iVar7 + 0x48) = _DAT_ram_10000924;
    *(undefined2 *)(iVar7 + 0x4c) = 0xffff;
    _DAT_ram_100008f4 = _DAT_ram_100008dc << (DAT_ram_100008f0 & 0x1f);
    uVar3 = local_40;
    uVar5 = local_40;
    if (DAT_ram_10000636 != 0) {
      do {
        iVar7 = FUN_ram_000062dc(*(undefined4 *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4),
                                 DAT_ram_10000557);
        if ((iVar7 == DAT_ram_10000557 - 1) && ((int)(DAT_ram_10000636 - 1) <= (int)uVar3)) {
          uVar5 = 1;
        }
        uVar9 = 0;
        uVar6 = (uint)DAT_ram_100008ee;
        if (uVar6 != 0) {
          do {
            iVar7 = _DAT_ram_100008f4;
            uVar4 = (uint)DAT_ram_10000cfa;
            uVar10 = 0xffffffff;
            if (uVar5 == 0) {
              uVar10 = *(undefined4 *)(uVar8 * 4 + -0x7fdfd0e4);
            }
            *(undefined4 *)(_DAT_ram_1000407c + (uVar3 * uVar6 + uVar9) * 4) = uVar10;
            *(undefined4 *)(*(int *)(&DAT_ram_10001040 + uVar4 * 4) + iVar7 * 4) = uVar10;
            if (DAT_ram_10000cfa != 0) {
              *(uint *)(_DAT_ram_1000104c + _DAT_ram_100008f4 * 4) =
                   (uint)*(ushort *)(uVar8 * 2 + -0x7fdf90e4) << (DAT_ram_10001085 & 0x1f);
            }
            _DAT_ram_100008f4 = _DAT_ram_100008f4 + 1;
            if (uVar5 == 0) {
              _DAT_ram_10000ffe = _DAT_ram_10000ffe + -1;
              uVar8 = uVar8 + 1 & 0xffff;
            }
            uVar9 = uVar9 + 1 & 0xff;
            uVar6 = (uint)DAT_ram_100008ee;
          } while (uVar9 < uVar6);
        }
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar3 < DAT_ram_10000636);
    }
    _DAT_ram_10000924 = FUN_ram_0000da38(_DAT_ram_10000924,DAT_ram_1000056a,0);
    *(char *)(DAT_ram_1000093e + 0x10000efc) = *(char *)(DAT_ram_1000093e + 0x10000efc) + '\x01';
    DAT_ram_10000eac = DAT_ram_10000eac + 1;
    if (_DAT_ram_10000a9c == -1) {
      _DAT_ram_10000aa0 = _DAT_ram_10000aa0 + 1;
    }
    if (_DAT_ram_10000acc == -1) {
      _DAT_ram_10000ad0 = _DAT_ram_10000ad0 + 1;
    }
    if (_DAT_ram_10000aac == -1) {
      _DAT_ram_10000ab0 = _DAT_ram_10000ab0 + 1;
    }
    _DAT_ram_10000a9c = _DAT_ram_10000a9c + 1;
    _DAT_ram_10000acc = _DAT_ram_10000acc + 1;
    _DAT_ram_10000aac = _DAT_ram_10000aac + 1;
    DAT_ram_10000eae = FUN_ram_00009cec(DAT_ram_10000eae);
    *(int *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4) =
         *(int *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4) + 1;
    FUN_ram_00015a2c();
    uVar10 = extraout_r7_03;
  }
  FUN_ram_000076c4(*(uint *)(&DAT_ram_10000a3c + (uint)DAT_ram_10000cfa * 4) <
                   *(uint *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4),0x5e,0,0,0,0,0,uVar10,
                   uVar11,uVar12);
  _DAT_ram_10000932 = (short)_DAT_ram_10001058;
  return;
}

