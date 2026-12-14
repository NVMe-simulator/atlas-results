// module: m016; entry: 0x80059b98; function: FUN_ram_80059b98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80059b98(int param_1,undefined2 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  uint local_6c;
  uint local_68;
  uint local_58;
  uint local_4c;
  
  iVar2 = _DAT_ram_10001064;
  bVar1 = false;
  local_6c = (uint)DAT_ram_100008ef * (uint)*(byte *)(DAT_ram_802f6a9e + 0x10000918);
  uVar4 = local_6c << (DAT_ram_100008ea & 0x1f);
  local_68 = uVar4 & 0xffff;
  while ((DAT_ram_10000ec6 != '\0' || (DAT_ram_10001011 != '\0'))) {
    FUN_ram_00015a2c();
  }
  bVar9 = DAT_ram_10000660 & 0x40;
  if (((&DAT_ram_802f6a88)[DAT_ram_10000cfa] == '\0') &&
     ((DAT_ram_10000660 & 0x10) != 0 && (DAT_ram_10000660 & 0x40) != 0)) {
    FUN_ram_8003d874();
    bVar9 = DAT_ram_10000660 & 0x40;
  }
  iVar12 = (uint)DAT_ram_1000100e * 0x10;
  *(undefined2 *)(iVar12 + 0x10006c46) = 0x22;
  *(undefined2 *)(iVar12 + 0x10006c40) = param_2;
  *(undefined2 *)(iVar12 + 0x10006c42) = _DAT_ram_10000924;
  if (bVar9 == 0) {
    *(short *)(iVar12 + 0x10006c44) = (short)uVar4;
    *(byte *)(iVar12 + 0x10006c48) = DAT_ram_10000eae;
  }
  else {
    uVar4 = (uint)DAT_ram_10000cfa;
    local_58 = (int)local_68 >> (DAT_ram_100008eb & 0x1f) & 0xff;
    if ((uint)DAT_ram_802f6a9e == DAT_ram_10000629 - 1) {
      local_68 = local_68 - DAT_ram_10000568 & 0xffff;
      local_58 = local_58 - 1 & 0xff;
    }
    *(short *)(iVar12 + 0x10006c44) = (short)local_68;
    bVar9 = (&DAT_ram_802f6a88)[uVar4];
    *(ushort *)(iVar12 + 0x10006c4a) = (ushort)bVar9;
    *(undefined2 *)(iVar12 + 0x10006c46) = 0x26;
    (&DAT_ram_802f6a88)[uVar4] = (char)local_58 + bVar9;
    _DAT_ram_802f6a90 = _DAT_ram_802f6a90 + 1;
  }
  DAT_ram_1000100e = FUN_ram_00009d84();
  DAT_ram_10001011 = DAT_ram_10001011 + 1;
  FUN_ram_000076c4(0x9d < DAT_ram_10001011,0x5d,0,0,0,0,0);
  FUN_ram_00018344();
  if ((((DAT_ram_10000660 & 0x40) != 0) &&
      ((&DAT_ram_802f6a88)[DAT_ram_10000cfa] == DAT_ram_802f44e1)) &&
     ((DAT_ram_10000660 & 0x10) != 0)) {
    uVar5 = FUN_ram_0000da38(_DAT_ram_10000924,DAT_ram_10000568 * local_58,0);
    FUN_ram_8003d9d4(uVar5,0,0,0);
  }
  if (param_1 == 1) {
    _DAT_ram_802f6b26 = FUN_ram_0000da38(_DAT_ram_802f6b26,local_68,3);
  }
  else {
    _DAT_ram_10000934 = FUN_ram_0000da38(_DAT_ram_10000934,local_68,3);
  }
  FUN_ram_0001c0e8();
  uVar4 = (uint)DAT_ram_1000093e;
  do {
    if (local_6c == 0) {
      return;
    }
    while (((uint)DAT_ram_10000efa <= (uint)DAT_ram_10000eac ||
           (uVar13 = (uint)DAT_ram_10000557, uVar13 < DAT_ram_10000eac))) {
      FUN_ram_00015a2c();
    }
    iVar12 = (uint)DAT_ram_10000eae * 0x58;
    *(undefined1 *)(iVar12 + 0x10002a75) = 0x14;
    *(undefined1 *)(iVar12 + 0x10002a78) = 0;
    *(undefined1 *)(iVar12 + 0x10002a76) = 1;
    *(ushort *)(iVar12 + 0x10002a64) = _DAT_ram_10000954;
    *(short *)(iVar12 + 0x10002a66) = (short)param_3;
    bVar9 = DAT_ram_802f6a9e;
    iVar10 = uVar4 + uVar13 * param_3 + (uint)DAT_ram_10000556 * (uint)DAT_ram_802f6a9e;
    if (DAT_ram_802f6a94 != '\0') {
      *(undefined1 *)(iVar12 + 0x10002a78) = 2;
    }
    *(int *)(iVar12 + 0x10002a68) = iVar10;
    *(char *)(iVar12 + 0x10002a72) = (char)uVar4;
    *(byte *)(iVar12 + 0x10002a73) = bVar9;
    uVar3 = FUN_ram_000083b8();
    *(undefined1 *)(iVar12 + 0x10002a74) = uVar3;
    *(byte *)(iVar12 + 0x10002a77) = DAT_ram_10000cfa;
    *(undefined2 *)(iVar12 + 0x10002a6e) = 0;
    *(undefined2 *)(iVar12 + 0x10002a6c) = _DAT_ram_10000924;
    *(undefined2 *)(iVar12 + 0x10002a70) = 0xffff;
    _DAT_ram_100008f4 = iVar10 << (DAT_ram_100008f0 & 0x1f);
    uVar13 = 0;
    if (DAT_ram_100008ef != 0) {
      do {
        uVar15 = _DAT_ram_100008f4;
        uVar6 = (uint)DAT_ram_10000cfa;
        if (param_1 == 1) {
          uVar14 = (uint)_DAT_ram_802f6aa8;
          iVar10 = *(int *)(uVar14 * 4 + -0x7fdfd0e4);
          _DAT_ram_802f6aa8 = _DAT_ram_802f6aa8 + 1;
        }
        else {
          uVar14 = (uint)_DAT_ram_802f6aa0;
          iVar10 = *(int *)(uVar14 * 4 + -0x7fdfd0e4);
          _DAT_ram_802f6aa0 = _DAT_ram_802f6aa0 + 1;
        }
        piVar17 = (int *)(iVar12 + 0x10002a24 + uVar13 * 4);
        *piVar17 = iVar10;
        piVar7 = (int *)(*(int *)(&DAT_ram_10001040 + uVar6 * 4) + uVar15 * 4);
        if (*piVar7 != -1) {
          do {
          } while( true );
        }
        *piVar7 = iVar10;
        uVar15 = *(uint *)(*(int *)(&DAT_ram_10001040 + (uint)DAT_ram_10000cfa * 4) +
                          _DAT_ram_100008f4 * 4);
        if ((uVar15 != 0xffffffff) && (DAT_ram_10001026 == '\0')) {
          uVar6 = *(uint *)(_DAT_ram_10001088 + uVar15 * 4);
          if ((uVar6 & 0x60000000) == 0x60000000) {
LAB_ram_8005a1b4:
            bVar1 = true;
          }
          else {
            uVar11 = (uint)DAT_ram_10001085;
            uVar16 = *(uint *)(&DAT_ram_80022150 + uVar11 * 4);
            if ((uVar6 & 0x40000000) == 0) {
              uVar11 = (uVar6 & 0x3fffffff) >> (uVar11 & 0x1f);
              uVar8 = uVar6;
            }
            else {
              local_4c = uVar6 & 0xffff;
              uVar8 = *(uint *)(local_4c * 4 + -0x7fdf50e4);
              uVar11 = uVar8 >> (uVar11 & 0x1f);
            }
            uVar11 = uVar11 & 0xffff;
            iVar10 = FUN_ram_000093c0(0x801e9440,uVar11);
            if ((iVar10 == 0) || (uVar11 != *(ushort *)(uVar14 * 2 + -0x7fdf90e4)))
            goto LAB_ram_8005a1b4;
            uVar14 = (uint)_DAT_ram_10000954 << (DAT_ram_10001085 & 0x1f);
            if ((uVar6 & 0x40000000) == 0) {
              *(uint *)(_DAT_ram_10001088 + uVar15 * 4) =
                   _DAT_ram_100008f4 | uVar14 | uVar6 & 0x80000000;
            }
            else {
              *(uint *)(local_4c * 4 + -0x7fdf50e4) = _DAT_ram_100008f4 | uVar14;
            }
            if ((DAT_ram_10000cfa == 0) || (DAT_ram_10000d12 != '\x04')) {
              if (DAT_ram_10000cfa != 0) {
                *(uint *)(_DAT_ram_1000104c + _DAT_ram_100008f4 * 4) =
                     uVar11 << (DAT_ram_10001085 & 0x1f) | uVar16 & uVar8;
              }
            }
            else {
              *(undefined4 *)(_DAT_ram_1000104c + _DAT_ram_100008f4 * 4) =
                   *(undefined4 *)(iVar2 + (uVar16 & uVar8) * 4);
            }
            piVar7 = (int *)(uVar11 * 4 + -0x7fe33bc0);
            *piVar7 = *piVar7 + -1;
            iVar10 = FUN_ram_000093c0(0x801ea840,uVar11);
            if (iVar10 != 0) {
              _DAT_ram_100007a4 = _DAT_ram_100007a4 + -1;
            }
            piVar7 = (int *)((uint)_DAT_ram_10000954 * 4 + -0x7fe33bc0);
            *piVar7 = *piVar7 + 1;
            iVar10 = FUN_ram_000093c0(0x801ea840);
            if (iVar10 != 0) {
              _DAT_ram_100007a4 = _DAT_ram_100007a4 + 1;
            }
            if (uVar11 < _DAT_ram_10000038) {
              _DAT_ram_10000818 = _DAT_ram_10000818 + -1;
            }
            FUN_ram_000099f4(uVar15 >> (DAT_ram_10000e06 & 0x1f));
          }
          if (bVar1) {
            *(undefined4 *)
             (*(int *)(&DAT_ram_10001040 + (uint)DAT_ram_10000cfa * 4) + _DAT_ram_100008f4 * 4) =
                 0xffffffff;
            *(undefined4 *)(_DAT_ram_1000104c + _DAT_ram_100008f4 * 4) = 0xffffffff;
            *piVar17 = -1;
            FUN_ram_00007944(0x22,0xb,1,0xaa,0,0,0,0);
            bVar1 = false;
          }
        }
        _DAT_ram_10000ffe = _DAT_ram_10000ffe + -1;
        _DAT_ram_802f6aaa = _DAT_ram_802f6aaa + -1;
        _DAT_ram_100008f4 = _DAT_ram_100008f4 + 1;
        local_6c = local_6c - 1 & 0xffff;
        uVar13 = uVar13 + 1 & 0xff;
      } while (uVar13 < DAT_ram_100008ef);
    }
    _DAT_ram_10000924 = FUN_ram_0000da38(_DAT_ram_10000924,DAT_ram_1000056a,0);
    *(char *)(uVar4 + 0x10000efc) = *(char *)(uVar4 + 0x10000efc) + '\x01';
    DAT_ram_10000eac = DAT_ram_10000eac + 1;
    uVar4 = uVar4 + 1 & 0xff;
    if (_DAT_ram_10000a9c == -1) {
      _DAT_ram_10000aa0 = _DAT_ram_10000aa0 + 1;
    }
    if (_DAT_ram_10000acc == -1) {
      _DAT_ram_10000ad0 = _DAT_ram_10000ad0 + 1;
    }
    if (_DAT_ram_10000aa4 == -1) {
      _DAT_ram_10000aa8 = _DAT_ram_10000aa8 + 1;
    }
    _DAT_ram_10000a9c = _DAT_ram_10000a9c + 1;
    _DAT_ram_10000acc = _DAT_ram_10000acc + 1;
    _DAT_ram_10000aa4 = _DAT_ram_10000aa4 + 1;
    *(int *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4) =
         *(int *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4) + 1;
    DAT_ram_10000eae = FUN_ram_00009cec(DAT_ram_10000eae);
  } while( true );
}

