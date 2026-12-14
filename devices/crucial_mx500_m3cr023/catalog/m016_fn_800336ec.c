// module: m016; entry: 0x800336ec; function: FUN_ram_800336ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_ram_800336ec(int param_1)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint local_58;
  uint local_50;
  uint local_48;
  uint local_44;
  int local_40;
  
  DAT_ram_10000cfb = 1;
  uVar12 = (uint)_DAT_ram_1000088a;
  local_44 = 0;
  _DAT_ram_10000cf0 = 0;
  FUN_ram_00007944(0x41,0xf,2,_DAT_ram_1000082e,param_1,0,0,0);
  if (DAT_ram_10000fc9 == '\0') {
    local_48 = *(uint *)((uint)_DAT_ram_1000088a * 4 + -0x7fe43bc0);
    if (local_48 < _DAT_ram_1000067c) {
      iVar6 = 0x80000 - _DAT_ram_1000067c;
    }
    else {
      iVar6 = -_DAT_ram_1000067c;
    }
    local_48 = local_48 + iVar6;
    if ((0xb < local_48) && (param_1 != 0)) {
      DAT_ram_100009cd = DAT_ram_100009cd & 0xef | 0x10;
      FUN_ram_800324fc();
      return 1;
    }
  }
  FUN_ram_00010fec(&DAT_ram_10000e0c,8,0);
  bVar8 = 0;
  DAT_ram_10000cfa = bVar8;
  DAT_ram_10000fb6 = bVar8;
  if (_DAT_ram_1000082e == 0) {
    _DAT_ram_10000888 = 0xffff;
    _DAT_ram_1000088e = 0xffff;
    _DAT_ram_1000089c = 0;
    goto LAB_ram_80033d56;
  }
  if (_DAT_ram_10000678 == 0xffff) {
    _DAT_ram_100008a0 = _DAT_ram_1000089c - 1;
    uVar4 = _DAT_ram_10000888;
  }
  else {
    FUN_ram_0000944c(0x801b9800);
    uVar13 = (uint)_DAT_ram_10000678;
    _DAT_ram_1000088a = _DAT_ram_10000678;
    _DAT_ram_100008a0 = _DAT_ram_1000067c;
    *(uint *)(uVar13 * 4 + -0x7fe43bc0) = _DAT_ram_1000067c;
    uVar4 = *(ushort *)(uVar13 * 2 + -0x7fe37bc0);
  }
  uVar13 = (uint)uVar4;
  if (uVar13 == 0) goto LAB_ram_80033d56;
  if ((DAT_ram_10000868 & 0x10) == 0) {
    FUN_ram_80038c54(0,0);
  }
  if (((DAT_ram_100009cd & 0x10) != 0) && (param_1 != 0)) {
    return 1;
  }
  FUN_ram_0000de2c();
  if (uVar13 < _DAT_ram_10000038) {
    uVar9 = *(undefined4 *)(&DAT_ram_10001040 + (uint)DAT_ram_10000cfa * 4);
LAB_ram_8003391c:
    uVar5 = FUN_ram_00012074(uVar13,_DAT_ram_10000fb0,uVar9,1,0);
    bVar2 = DAT_ram_10000a04;
  }
  else {
    iVar6 = FUN_ram_000093c0(0x801ea840,uVar13);
    uVar9 = *(undefined4 *)(&DAT_ram_10001040 + (uint)DAT_ram_10000cfa * 4);
    if (iVar6 != 0) goto LAB_ram_8003391c;
    uVar5 = FUN_ram_00012074(uVar13,_DAT_ram_10000a38,uVar9,1,0);
    bVar2 = DAT_ram_100009f8;
  }
  local_58 = (uint)bVar2;
  FUN_ram_0000ddf0();
  FUN_ram_00007944(0x41,0xfb,2,1,0xffdd,0,0,0);
  while (uVar13 != 0) {
    FUN_ram_00007944(0x41,0xfb,2,1,uVar13,0,0,0);
    iVar6 = FUN_ram_80047980(1);
    if (iVar6 != 0) {
      uVar5 = uVar5 & 0xff | 1;
    }
    if ((uVar5 == 0) && (uVar14 = 0, local_58 != 0)) {
      do {
        if ((uVar13 < _DAT_ram_10000038) ||
           (iVar6 = FUN_ram_000093c0(0x801ea840,uVar13), uVar7 = _DAT_ram_10000a38, iVar6 != 0)) {
          uVar7 = (uint)_DAT_ram_10000fb0;
        }
        local_40 = uVar7 + uVar14;
        FUN_ram_0000ffd0(&local_40,&DAT_ram_10000577,&DAT_ram_10000576);
        _DAT_ram_100005c6 = (undefined2)local_40;
        FUN_ram_000117fc(0,uVar13);
        if (DAT_ram_10000638 != '@') {
          uVar5 = 2;
          break;
        }
        _DAT_ram_10000894 =
             (uint)DAT_ram_1000063f << 0x10 | (uint)DAT_ram_10000640 << 8 | (uint)DAT_ram_10000641;
        uVar14 = uVar14 + 1 & 0xffff;
      } while (uVar14 < local_58);
    }
    do {
    } while (DAT_ram_50001320 != ' ');
    FUN_ram_000062fc(0x100);
    if (((DAT_ram_100009cc & 0x10) != 0) && (uVar12 == uVar13)) {
      uVar5 = uVar5 & 0xff | 4;
    }
    if (uVar5 != 0) {
      DAT_ram_100009ce = DAT_ram_100009ce & 0xf7 | 8;
      FUN_ram_00007944(0x44,7,0,0,0,0,0,0);
      FUN_ram_00010f10(*(undefined4 *)(&DAT_ram_10001040 + (uint)DAT_ram_10000cfa * 4),
                       _DAT_ram_10000900 << 2,0xffffffff,1);
      FUN_ram_00010f10(_DAT_ram_1000104c,_DAT_ram_10000900 << 2,0xffffffff,1);
      DAT_ram_10000e54 = 1;
      iVar6 = FUN_ram_80032628(uVar13,0,0,0);
      if (iVar6 != 0) {
        uVar5 = uVar5 & 0xff | 8;
        DAT_ram_100009ce = DAT_ram_100009ce & 0xfb | 4;
        FUN_ram_00007944(0x44,8,0,0,0,0,0,0);
      }
      if ((uVar5 & 4) == 0) {
        if ((uVar5 & 1) == 0 && (uVar5 & 8) == 0) goto LAB_ram_80033bb6;
        uVar9 = 0x70;
        uVar10 = 0xff;
      }
      else {
        uVar9 = 0x60;
        uVar10 = 0;
      }
      FUN_ram_80031378(uVar13,uVar9,uVar10);
    }
LAB_ram_80033bb6:
    _DAT_ram_100008a0 = _DAT_ram_100008a0 + 1;
    if (uVar5 == 0) {
      if (_DAT_ram_100008a0 == 0x80000) {
        _DAT_ram_100008a0 = 1;
      }
      _DAT_ram_100008a0 = FUN_ram_80032468(_DAT_ram_100008a0,_DAT_ram_10000894);
    }
    *(uint *)(uVar13 * 4 + -0x7fe43bc0) = _DAT_ram_100008a0;
    _DAT_ram_1000088a = (ushort)uVar13;
    *(ushort *)(&DAT_ram_801dd440 + (uint)_DAT_ram_10000cf0 * 2) = _DAT_ram_1000088a;
    _DAT_ram_10000cf0 = _DAT_ram_10000cf0 + 1;
    uVar14 = (uint)*(ushort *)(uVar13 * 2 + -0x7fe37bc0);
    FUN_ram_0000de2c();
    if (uVar14 != 0) {
      if (uVar14 < _DAT_ram_10000038) {
        uVar5 = DAT_ram_10000cfa ^ 1;
LAB_ram_80033c72:
        uVar9 = *(undefined4 *)(&DAT_ram_10001040 + uVar5 * 4);
        uVar5 = (uint)_DAT_ram_10000fb0;
      }
      else {
        iVar6 = FUN_ram_000093c0(0x801ea840,uVar14);
        uVar5 = DAT_ram_10000cfa ^ 1;
        if (iVar6 != 0) goto LAB_ram_80033c72;
        uVar9 = *(undefined4 *)(&DAT_ram_10001040 + uVar5 * 4);
        uVar5 = _DAT_ram_10000a38;
      }
      uVar5 = FUN_ram_00012074(uVar14,uVar5,uVar9,1,0);
    }
    FUN_ram_0000ddf0();
    piVar11 = (int *)(uVar13 * 4 + -0x7fe33bc0);
    if (*piVar11 == -1) {
      *piVar11 = 0;
    }
    uVar7 = (uint)DAT_ram_10000cfa;
    *(undefined4 *)(&DAT_ram_10000e0c + uVar7 * 4) = 0;
    FUN_ram_800314b4(uVar13,*(undefined4 *)(&DAT_ram_10001040 + uVar7 * 4),0);
    DAT_ram_10000cfa = DAT_ram_10000cfa ^ 1;
    uVar13 = uVar14;
    DAT_ram_10000e54 = bVar8;
  }
  do {
  } while (DAT_ram_50001320 != ' ');
  FUN_ram_000062fc(0x100);
LAB_ram_80033d56:
  uVar4 = 0;
  _DAT_ram_10000cf4 = uVar4;
  _DAT_ram_10000cf6 = uVar4;
  _DAT_ram_10000cf8 = uVar4;
  if (_DAT_ram_10000cf0 < 0x2001) {
    if (_DAT_ram_10000cf0 != 0) {
      do {
        FUN_ram_0000944c(0x801b9800,*(undefined2 *)(&DAT_ram_801dd440 + local_44 * 2));
        *(undefined2 *)((uint)_DAT_ram_10000cf6 * 2 + -0x7fe1ebc0) =
             *(undefined2 *)(&DAT_ram_801dd440 + local_44 * 2);
        uVar12 = _DAT_ram_10000cf6 + 1;
        _DAT_ram_10000cf6 = (ushort)uVar12;
        if ((uVar12 & 0xffff) == 0x2000) {
          _DAT_ram_10000cf6 = uVar4;
        }
        _DAT_ram_10000cf8 = _DAT_ram_10000cf8 + 1;
        local_44 = local_44 + 1 & 0xffff;
      } while (local_44 < _DAT_ram_10000cf0);
    }
    _DAT_ram_10000cf0 = uVar4;
  }
  if (_DAT_ram_10000cec == -1) {
    if ((*(short *)((uint)_DAT_ram_10000688 * 2 + -0x7fe37bc0) == -1) && (_DAT_ram_10000680 != 0)) {
      DAT_ram_100009cf = DAT_ram_100009cf & 0xbf | 0x40;
      DAT_ram_10000cfa = bVar8;
      FUN_ram_800324fc();
      return 1;
    }
    DAT_ram_10000cfa = bVar8;
    FUN_ram_00011918(0);
  }
  else {
    DAT_ram_10000cfa = bVar8;
    iVar6 = FUN_ram_8003333c(param_1);
    if (iVar6 != 0) {
      return 1;
    }
  }
  DAT_ram_10000cfa = 1;
  if (_DAT_ram_10000cee == -1) {
    FUN_ram_00011918(1);
    FUN_ram_00010f10(0x801e9440,0x400,0,1);
    _DAT_ram_100007a0 = 0xffff;
  }
  else {
    FUN_ram_0001099c(&DAT_ram_802f6b38,0x802f6b48,0x10);
    DAT_ram_10000e54 = 1;
    iVar6 = FUN_ram_8003333c(param_1);
    if (DAT_ram_10000e54 != 0) {
      if (iVar6 != 0) {
        DAT_ram_10000e54 = 0;
        return 1;
      }
      DAT_ram_10000e54 = bVar8;
      if ((&DAT_ram_10000d10)[DAT_ram_10000cfa] == -1) {
        (&DAT_ram_10000d10)[DAT_ram_10000cfa] = '\f';
      }
      if ((DAT_ram_1000068d != '\0') && ((DAT_ram_1000000a & 0x20) == 0)) {
        DAT_ram_10001026 = 1;
      }
      _DAT_ram_802f6b34 = _DAT_ram_10000a38;
      DAT_ram_802f6a99 = bVar8;
      DAT_ram_802f6a9a = bVar8;
    }
  }
  if (_DAT_ram_100007a0 != 0xffff && (_DAT_ram_100007a0 & 0x8000) != 0) {
    if (_DAT_ram_10000678 == (_DAT_ram_100007a0 & 0x7fff)) {
      _DAT_ram_10000e14 = _DAT_ram_100007a0 & 0x7fff;
    }
    iVar6 = FUN_ram_000093c0(0x801e9440);
    if (iVar6 == 0) {
      FUN_ram_000076c4(1,0xbf,0,0,0,0,0);
    }
  }
  DAT_ram_10000cfa = bVar8;
  if (((_DAT_ram_10000df6 != 0) && (FUN_ram_80032eb0(), (DAT_ram_100009cf & 4) != 0)) &&
     (param_1 != 0)) {
    return 1;
  }
  if ((((DAT_ram_10000867 & 0x80) != 0) && ((DAT_ram_10000868 & 0x10) != 0)) &&
     (_DAT_ram_10000cec != -1)) {
    FUN_ram_80037584(_DAT_ram_10000cec,_DAT_ram_10001040);
  }
  sVar3 = _DAT_ram_10000df6;
  if (_DAT_ram_1000088a != 0xffff) {
    *(undefined2 *)((uint)_DAT_ram_1000088a * 2 + -0x7fe37bc0) = 0;
  }
  if (_DAT_ram_10000890 != 0xffff) {
    *(undefined2 *)((uint)_DAT_ram_10000890 * 2 + -0x7fe233c0) = 0;
  }
  if ((sVar3 != 0) && (FUN_ram_80033180(), _DAT_ram_10000db4 != 0)) {
    FUN_ram_000170ec(_DAT_ram_10000822,0);
  }
  if ((DAT_ram_10000fc9 == '\0') && (_DAT_ram_10000dba != 0)) {
    if ((DAT_ram_10000868 & 0x10) == 0) {
      FUN_ram_80038c54(0,0);
    }
    if (((DAT_ram_100009cd & 0x10) != 0) && (param_1 != 0)) {
      return 1;
    }
    if (DAT_ram_10000ce4 != '\0') {
      FUN_ram_0001c7a8(0,0);
    }
    FUN_ram_0001df90(1,0);
  }
  if ((DAT_ram_10000fc9 == '\0') && (1 < _DAT_ram_10000d6c)) {
    local_50 = 0;
    iVar6 = _DAT_ram_10000d6c - 1;
    uVar12 = local_50;
    if (0 < iVar6) {
      do {
        for (; (int)uVar12 < iVar6; uVar12 = uVar12 + 1 & 0xffff) {
          iVar1 = uVar12 * 2;
          uVar5 = *(ushort *)(iVar1 + -0x7fe4ec00) & 0x7fff;
          uVar13 = *(ushort *)(iVar1 + -0x7fe4ebfe) & 0x7fff;
          if (*(byte *)(uVar13 + 0x801ba440) < *(byte *)(uVar5 + 0x801ba440)) {
            *(ushort *)(iVar1 + -0x7fe4ec00) = (ushort)uVar13 | 0x8000;
            *(ushort *)(iVar1 + -0x7fe4ebfe) = (ushort)uVar5 | 0x8000;
          }
        }
        uVar12 = local_50 + 1 & 0xffff;
        local_50 = uVar12;
      } while ((int)uVar12 < iVar6);
    }
  }
  FUN_ram_80033264();
  DAT_ram_100009a6 = 1;
  if (DAT_ram_100009a8 == '\0') {
    if ((DAT_ram_10000fc9 == '\0') && ((DAT_ram_10000868 & 0x10) != 0)) {
      if (DAT_ram_10000ce4 != '\0') {
        FUN_ram_0001c7a8(0,0);
      }
      FUN_ram_0001df90(1,0);
    }
  }
  else {
    DAT_ram_801feed0 = 1;
    if ((DAT_ram_10000868 & 0x10) == 0) {
      FUN_ram_80038c54(0,0);
    }
    if (((DAT_ram_100009cd & 0x10) != 0) && (param_1 != 0)) {
      return 1;
    }
    FUN_ram_0000de2c();
    DAT_ram_1000773e = bVar8;
    FUN_ram_800463a4();
    FUN_ram_0000ddf0();
  }
  if (_DAT_ram_10000cec == -1) {
    DAT_ram_10000cfa = bVar8;
    FUN_ram_00012798(1);
  }
  DAT_ram_10000cfb = bVar8;
  _DAT_ram_10000ffc = uVar4;
  DAT_ram_1000773e = bVar8;
  if (((DAT_ram_10000d91 != '\0') && (_DAT_ram_10000d70 != 0)) && (DAT_ram_802f7038 == '\0')) {
    FUN_ram_0000de2c();
    FUN_ram_80055cdc();
    FUN_ram_80057afc();
    FUN_ram_0000ddf0();
  }
  FUN_ram_8006f948();
  FUN_ram_00008434();
  if (_DAT_ram_10000d70 == 0) {
    DAT_ram_1000086a = DAT_ram_1000086a | 1;
  }
  FUN_ram_00007944(0x41,0x10,0,0,0,0,0,0);
  return 0;
}

