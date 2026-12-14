// module: m016; entry: 0x80055254; function: FUN_ram_80055254

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80055254(uint param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int iVar8;
  short sVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  bool bVar15;
  undefined8 uVar16;
  uint local_5c;
  int local_54;
  undefined1 *local_40;
  
  bVar4 = true;
  local_54 = 0;
  bVar5 = false;
  sVar9 = 0;
  uVar16 = FUN_ram_80054254();
  uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
  bVar14 = (byte)((ulonglong)uVar16 >> 0x20);
  if (((int)uVar16 != 0) && (DAT_ram_10001026 = bVar14, param_1 == 0x2c)) {
    if (_DAT_ram_10000dba != 0) {
      FUN_ram_000170ec(_DAT_ram_10000822,1);
    }
    if (_DAT_ram_10000db4 != 0) {
      FUN_ram_000170ec(_DAT_ram_10000822,uVar10);
    }
    _DAT_ram_10000c54 = _DAT_ram_10000c54 + 1;
    return;
  }
  FUN_ram_80070490();
  if (_DAT_ram_10000cee == -1) {
    FUN_ram_00007944(0x22,1,3,(param_1 & 0xff) << 8 | (uint)DAT_ram_100008b4,
                     _DAT_ram_10000d70 + _DAT_ram_10000dba,_DAT_ram_1000080c + _DAT_ram_10000db4,
                     uVar10,uVar10);
  }
  _DAT_ram_10000c48 = _DAT_ram_10000c48 + 1;
  uVar7 = Auxregs0021;
  DAT_ram_10000d12 = (char)param_1;
  _DAT_ram_801feed4 = FUN_ram_80023c70(_DAT_ram_10001204,_DAT_ram_1000120c,uVar7);
  FUN_ram_8006f94c();
  FUN_ram_80054268(param_1);
  _DAT_ram_10000d08 = &DAT_ram_10001a54 + (uint)DAT_ram_10000d0f * 0x46;
  if (*(short *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2) != -1) {
    local_5c = 0;
    _DAT_ram_1000095e = *(short *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2);
    goto LAB_ram_80055512;
  }
  local_5c = 1;
  if (param_1 == 0x20) {
    if (_DAT_ram_1000080c == 0) {
LAB_ram_80055486:
      if ((_DAT_ram_10000dba == 0) && (_DAT_ram_10000db4 == 0)) {
        DAT_ram_10000cfa = bVar14;
        return;
      }
LAB_ram_8005543a:
      FUN_ram_80054d28(param_1);
      DAT_ram_10000cfa = bVar14;
      return;
    }
    DAT_ram_10000c00 = DAT_ram_10000c00 & 0xbf | 0x40;
LAB_ram_80055452:
    FUN_ram_0000fa60(&DAT_ram_1000095e,uVar10);
  }
  else {
    if (param_1 == 0x24) {
      if (_DAT_ram_10000db4 != 0) goto LAB_ram_8005543a;
      DAT_ram_10000c00 = DAT_ram_10000c00 & 0xbf;
      goto LAB_ram_80055452;
    }
    if ((param_1 == 8) && ((DAT_ram_10000862 & 0x20) == 0)) {
      _DAT_ram_1000095e = *(short *)((uint)DAT_ram_10000d91 * 2 + 0x10000d94);
    }
    else {
      if (_DAT_ram_10000d70 == 0) goto LAB_ram_80055486;
      DAT_ram_10000c00 = DAT_ram_10000c00 & 0xbf;
      FUN_ram_0000fa60(&DAT_ram_1000095e,uVar10);
    }
  }
  FUN_ram_0000944c(0x801b9800,_DAT_ram_1000095e);
  DAT_ram_10000c00 = DAT_ram_10000c00 & 0xbf;
  DAT_ram_801feed8 = bVar14;
LAB_ram_80055512:
  DAT_ram_100009a7 = bVar14;
  if (_DAT_ram_10000d08[0x42] == '\0') {
    FUN_ram_80053da8(param_1);
  }
  FUN_ram_80054ec4(param_1);
  do {
    cVar11 = _DAT_ram_10000d08[0x42];
    while (cVar11 == '\0') {
      bVar3 = false;
      do {
        bVar15 = false;
        if (bVar4) {
          bVar15 = *(short *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2) == -1;
        }
        if (_DAT_ram_100007a0 == 0xffff || (_DAT_ram_100007a0 & 0x8000) == 0) {
          uVar13 = FUN_ram_80053e68(param_1,bVar15);
        }
        else {
          _DAT_ram_100007a0 = _DAT_ram_100007a0 & 0x7fff;
          FUN_ram_000094a4(0x801e9440);
          FUN_ram_000094a4(0x801b9800,_DAT_ram_100007a0);
          uVar13 = (uint)_DAT_ram_100007a0;
          DAT_ram_801feed8 = bVar14;
        }
        bVar4 = false;
        if (uVar13 == 0xffff) {
          _DAT_ram_10000c74 = _DAT_ram_10000c74 + 1;
          break;
        }
        if ((*(int *)(uVar13 * 4 + -0x7fe33bc0) == 0) && (_DAT_ram_100007a0 != uVar13)) {
          iVar8 = FUN_ram_000093c0(0x801b9800,uVar13);
          if (iVar8 == 0) {
            FUN_ram_00018128(uVar13,1);
          }
          _DAT_ram_100008d0 = _DAT_ram_100008d0 + 1;
          uVar7 = 0x50;
        }
        else {
          bVar3 = true;
          uVar7 = 0x51;
        }
        FUN_ram_00007944(0x22,uVar7,2,uVar13,_DAT_ram_10000e10,uVar10,uVar10,uVar10);
      } while (!bVar3);
      if (local_5c != 0) {
        FUN_ram_00007944(0x22,0x52,uVar10,uVar10,uVar10,uVar10,uVar10,uVar10);
        FUN_ram_000094a4(0x801b9800,_DAT_ram_1000095e);
        _DAT_ram_10000e08 = _DAT_ram_1000095e;
        FUN_ram_00012798(uVar10);
        if ((DAT_ram_1000068d != '\0') && ((DAT_ram_1000000a & 0x20) == 0)) {
          DAT_ram_10001026 = 1;
        }
        _DAT_ram_802f6b34 = _DAT_ram_10000a38;
        DAT_ram_10000e56 = bVar14;
        DAT_ram_10000e57 = bVar14;
        DAT_ram_802f6a99 = bVar14;
        DAT_ram_802f6a9a = bVar14;
        (&DAT_ram_10000d10)[DAT_ram_10000cfa] = (char)param_1;
        local_5c = uVar10;
      }
      if (uVar13 == 0xffff) {
        FUN_ram_00007944(0x22,0x55,uVar10,uVar10,uVar10,uVar10,uVar10,uVar10);
        bVar5 = true;
        if (_DAT_ram_10000c7e < 0x2000) {
          _DAT_ram_10000c7e = _DAT_ram_10000c7e + 1;
        }
        if (_DAT_ram_10000d72 < _DAT_ram_10000c7e) {
          DAT_ram_10000c80 = 1;
        }
        if (_DAT_ram_10000cf8 != 0) {
          DAT_ram_10001025 = 1;
        }
        break;
      }
      uVar7 = FUN_ram_000093c0(0x80171000,uVar13);
      FUN_ram_000076c4(uVar7,0x5f,uVar10,uVar10,uVar10,uVar10,uVar10);
      if (DAT_ram_100008ce + 2 <= (uint)DAT_ram_801feed8) {
        DAT_ram_10000c80 = 1;
        break;
      }
      FUN_ram_00012da4(uVar13);
      sVar9 = sVar9 + 1;
      DAT_ram_801feed8 = DAT_ram_801feed8 + 1;
      if (_DAT_ram_10000d06 == _DAT_ram_10000d0c) {
        FUN_ram_0001099c(_DAT_ram_10000d08,0x10001a9c,0x46);
        uVar7 = 0xff5a;
      }
      else {
        _DAT_ram_10000d06 = -1;
        uVar7 = 0xff5b;
      }
      FUN_ram_00007944(0x41,0xfa,1,uVar7,uVar10,uVar10,uVar10,uVar10);
      DAT_ram_10000e57 = DAT_ram_10000e57 + 1;
      cVar11 = _DAT_ram_10000d08[0x42];
    }
    if ((bVar5) && (DAT_ram_10000c80 == 0)) break;
    if (((DAT_ram_10000862 & 4) != 0) &&
       ((DAT_ram_10000660 & 8) != 0 && (DAT_ram_10000660 & 0x10) != 0)) {
      FUN_ram_8003dd10(1,uVar10);
    }
    if (DAT_ram_10000c80 != 0) break;
    if (_DAT_ram_10000d08[0x42] != '\0') {
      uVar1 = *(ushort *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2);
      if (uVar1 < _DAT_ram_10000038) {
        local_54 = FUN_ram_800539dc(uVar1,param_1);
      }
      else {
        local_54 = FUN_ram_80058e9c(uVar1,param_1);
      }
      puVar6 = _DAT_ram_10000d08;
      uVar13 = (uint)(byte)_DAT_ram_10000d08[0x43];
      if ((((DAT_ram_10000c00 & 1) != 0) || (_DAT_ram_100008b0 == 0)) ||
         (*(uint *)(&DAT_ram_10000a3c + (uint)DAT_ram_10000cfa * 4) <=
          *(uint *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4))) {
        cVar11 = _DAT_ram_10000d08[0x42];
        if (cVar11 != '\0') {
          do {
            uVar12 = uVar13 + 1 & 0xff;
            puVar6[0x43] = (char)(uVar13 + 1);
            uVar13 = uVar12;
            if (uVar12 == 1) {
              puVar6[0x43] = bVar14;
              uVar13 = uVar10;
            }
            cVar11 = cVar11 + -1;
          } while (cVar11 != '\0');
          puVar6[0x42] = 0;
        }
        FUN_ram_000119e8(DAT_ram_10000d0f);
        if ((sVar9 != 0) && ((DAT_ram_10000c00 & 1) == 0)) {
          uVar7 = Auxregs0021;
          iVar8 = FUN_ram_80023c70(_DAT_ram_10001204,_DAT_ram_1000120c,uVar7);
          if ((param_1 == 0) &&
             (CONCAT13(DAT_ram_100009cf,
                       CONCAT12(DAT_ram_100009ce,CONCAT11(DAT_ram_100009cd,DAT_ram_100009cc))) == 0)
             ) {
            local_40 = &LAB_ram_00004e20;
          }
          else {
            local_40 = (undefined1 *)0x190;
          }
          if (local_40 < (undefined1 *)(iVar8 - _DAT_ram_801feed4)) break;
        }
      }
    }
  } while (local_54 == 0);
  if (*(ushort *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2) < _DAT_ram_10000038) {
    FUN_ram_8005389c();
  }
  if ((DAT_ram_10000c80 != 0) || ((DAT_ram_10000c00 & 1) != 0)) {
    FUN_ram_8005a878(*(undefined2 *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2),param_1);
  }
  if ((DAT_ram_10000861 & 0x10) != 0) {
    FUN_ram_00009890();
  }
  if ((((DAT_ram_10000c00 & 1) != 0) ||
      (((uVar13 = (uint)DAT_ram_10000cfa, bVar5 &&
        (*(ushort *)(&DAT_ram_10000cec + uVar13 * 2) < _DAT_ram_10000038)) ||
       (*(uint *)(&DAT_ram_10000a3c + uVar13 * 4) <= *(uint *)(&DAT_ram_10000e0c + uVar13 * 4)))))
     && ((DAT_ram_10000866 & 0x10) == 0)) {
    uVar13 = (uint)DAT_ram_10000cfa;
    (&DAT_ram_10000d10)[uVar13] = 0xff;
    if (DAT_ram_10000c80 != 0) {
      _DAT_ram_10000c7e = (ushort)((ulonglong)uVar16 >> 0x20);
      DAT_ram_10000c80 = bVar14;
    }
    uVar2 = *(undefined2 *)(&DAT_ram_10000cec + uVar13 * 2);
    FUN_ram_80054fac(param_1);
    if (*(ushort *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2) < _DAT_ram_10000038) {
      FUN_ram_8005442c();
    }
    FUN_ram_000124a4();
    if ((DAT_ram_10000866 & 0x10) == 0) {
      FUN_ram_800545ec(uVar10,uVar2);
      if ((param_1 == 0x14) || (_DAT_ram_10000e14 != -1)) {
        FUN_ram_8005439c();
      }
      if (_DAT_ram_10000db4 != 0) {
        FUN_ram_000170ec(_DAT_ram_10000822,uVar10);
      }
      if ((DAT_ram_1000085f & 1) != 0) {
        if (_DAT_ram_10000dba != 0) {
          FUN_ram_000170ec(_DAT_ram_10000822,1);
        }
        if (DAT_ram_10000dc8 != '\0') {
          FUN_ram_0001cb94();
        }
      }
      if (DAT_ram_10000ce4 != '\0') {
        FUN_ram_0001c7a8((param_1 & 0x1f) << 3 | 10,uVar10);
      }
      if (3 < _DAT_ram_10000cf8) {
        DAT_ram_10001025 = 1;
      }
      if (DAT_ram_80322d62 != '\0') {
        FUN_ram_8003b150();
      }
    }
  }
  if ((DAT_ram_10000862 & 4) != 0) {
    if ((DAT_ram_10000660 & 8) != 0 && (DAT_ram_10000660 & 0x10) != 0) {
      FUN_ram_8003dd10(uVar10,1);
    }
    while (DAT_ram_10001011 != '\0') {
      FUN_ram_00018344();
    }
  }
  if ((DAT_ram_10000866 & 0x10) != 0) {
    FUN_ram_80054a68();
    FUN_ram_80054958();
  }
  if (((DAT_ram_1000085f & 1) != 0) && (_DAT_ram_10000d70 < (ushort)(DAT_ram_100008ce + 2))) {
    if (_DAT_ram_10000dba != 0) {
      FUN_ram_000170ec(_DAT_ram_10000822,1);
    }
    if (DAT_ram_10000dc8 != '\0') {
      FUN_ram_0001cb94();
    }
  }
  DAT_ram_10000cfa = bVar14;
  FUN_ram_8006f934(uVar10);
  FUN_ram_00010fec(0x10002118,0x80,0xff);
  DAT_ram_10000d12 = bVar14;
  if ((DAT_ram_10000860 & 0x40) != 0) {
    FUN_ram_80070490();
  }
  return;
}

