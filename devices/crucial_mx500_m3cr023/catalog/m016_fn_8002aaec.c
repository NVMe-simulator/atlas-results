// module: m016; entry: 0x8002aaec; function: FUN_ram_8002aaec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8002aaec(void)

{
  byte bVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined2 *extraout_r4;
  undefined2 *extraout_r4_00;
  char *extraout_r6;
  int extraout_r6_00;
  int extraout_r6_01;
  char *extraout_r7;
  char *extraout_r7_00;
  undefined1 uVar3;
  bool bVar4;
  
  bVar1 = DAT_ram_5000a08c;
  uVar3 = 0;
  bVar4 = false;
  if (DAT_ram_5000a094 == 0) goto LAB_ram_8002b046;
  DAT_ram_10000601 = DAT_ram_5000a08a != 'W';
  DAT_ram_10000600 = 2;
  DAT_ram_100005fe = 0;
  if ((DAT_ram_5000a08a == '?') || (DAT_ram_5000a08a == 'W')) {
    DAT_ram_5000a0bf = DAT_ram_5000a0bf | 0x80;
  }
  FUN_ram_00010e84(0x40000000,_DAT_ram_100005bc << 9,0);
  DAT_ram_100009dc = 1;
  _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfef81fef;
  if (((0x7f < bVar1) && (bVar1 < 0xa0)) || (bVar1 == 9)) {
    if ((DAT_ram_1000110c & 1) == 0) {
      if (bVar1 == 9) {
        if (((DAT_ram_10000afa & 0x40) != 0) || (1 < DAT_ram_5000a094)) goto LAB_ram_8002b046;
        _DAT_ram_100005bc = (uint)DAT_ram_5000a094;
        if (_DAT_ram_100005bc == 1) {
          DAT_ram_100005ff = 1;
        }
        else {
          DAT_ram_100005ff = 0;
        }
      }
      else {
        if ((DAT_ram_5000a08a == '?') || (DAT_ram_5000a08a == 'W')) {
          uVar3 = DAT_ram_5000a08d;
        }
        else {
          uVar3 = 0;
        }
        _DAT_ram_100005bc = (uint)DAT_ram_5000a094;
        DAT_ram_100005ff = _DAT_ram_100005bc == 1;
        iVar2 = FUN_ram_8003afa0(0,bVar1 + 0x80);
        if (iVar2 == 0) {
          FUN_ram_00010e84(0x40000000,(uint)DAT_ram_1000056a << 9,0);
        }
      }
      if (DAT_ram_10000601 != '\0') {
        FUN_ram_80024ca4(2);
      }
      FUN_ram_00007c48(0,_DAT_ram_100005bc,uVar3,2,1);
      FUN_ram_00007d00(0,uVar3,_DAT_ram_100005bc,0);
      DAT_ram_100009dc = 1;
      DAT_ram_500007fd = DAT_ram_500007fd & 0xe7;
      DAT_ram_10001219 = 0;
      DAT_ram_50001807 = DAT_ram_50001807 | 1;
      _DAT_ram_5000a06c = 1;
      FUN_ram_80023f00(0xd1);
      if (*extraout_r6 != '\0') {
        *extraout_r6 = '\0';
        _DAT_ram_10000e98 = _DAT_ram_10000e98 + -1;
        do {
        } while (_DAT_ram_10000e98 != 0);
      }
      DAT_ram_100009dc = 0;
      if ((_DAT_ram_10000624 & 4) != 0) {
        DAT_ram_100009dc = 0;
        return;
      }
      iVar2 = FUN_ram_80023bc4(uVar3);
      if ((iVar2 != 0) && (bVar1 == 9)) {
LAB_ram_8002ad44:
        FUN_ram_80023f5c(0x10);
        return;
      }
      if (bVar1 == 9) {
        FUN_ram_00010a90(1,0x40000000,0x80321d08,0x200,0,1);
        if (((DAT_ram_400001f6 & 2) == 0) || (DAT_ram_10000b24 != '\x05')) {
          DAT_ram_10000b20 = 0;
        }
        else {
          DAT_ram_10000b20 = 1;
        }
        DAT_ram_10000b1f = DAT_ram_400001fc;
        FUN_ram_8006d7e4(1,0);
      }
      DAT_ram_5000a0bc = DAT_ram_5000a0bc & 0x7f;
LAB_ram_8002b06c:
      DAT_ram_100009dc = 0;
      if ((bVar1 < 0x80) || (0x9f < bVar1)) {
        if (bVar1 == 0xe0) {
          if ((_DAT_ram_10000f32 == 2) &&
             (_DAT_ram_10000f36 == (undefined1 *)0x1 || _DAT_ram_10000f36 == &DAT_auxregs_0101)) {
            bVar4 = DAT_ram_10000f79 != '\0';
            if (bVar4) {
              FUN_ram_00007d40();
            }
            FUN_ram_8002a548();
            FUN_ram_0001f0d4();
            if (DAT_ram_10000f79 != '\0') {
              DAT_ram_10000f79 = '\0';
            }
            if (_DAT_ram_10000f74 == -1) {
              _DAT_ram_10000f74 = 0;
            }
            _DAT_ram_10000f34 = -1;
          }
          FUN_ram_8006d7e4(1,0);
        }
        else if (bVar1 == 0xe1) {
          bVar4 = DAT_ram_10000f79 != '\0';
          if (bVar4) {
            FUN_ram_00007d40();
          }
          FUN_ram_8002a5d4();
          FUN_ram_8006d7e4(1,0);
          FUN_ram_0001f0d4();
          if (DAT_ram_10000f79 != '\0') {
            DAT_ram_10000f79 = '\0';
          }
          if (_DAT_ram_10000f74 == -1) {
            _DAT_ram_10000f74 = 0;
          }
          _DAT_ram_10000f34 = -1;
        }
      }
      else {
        FUN_ram_8003abc8(0,bVar1 + 0x80);
      }
      if ((_DAT_ram_10000624 & 4) == 0 && !bVar4) {
        FUN_ram_00007d40();
      }
      _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fef | 0x1000000;
      return;
    }
    goto LAB_ram_8002b046;
  }
  if (bVar1 != 0xe0) {
    if (bVar1 == 0xe1) {
      if ((DAT_ram_1000110c & 1) != 0) {
        _DAT_ram_10000f34 = 0xffff;
        _DAT_ram_10000f74 = 0x14;
        DAT_ram_10000f79 = 0;
        FUN_ram_800298f0();
        FUN_ram_80023f5c(4);
        DAT_ram_100009dc = 0;
        return;
      }
      if ((_DAT_ram_10000f34 == 2) &&
         (((DAT_ram_10000fcb & 1) != 0 ||
          ((1 < DAT_ram_5000a094 && (_DAT_ram_10000f38 == (undefined1 *)0x2)))))) {
        _DAT_ram_10000f74 = 3;
      }
      else {
        if (_DAT_ram_10000f34 != -1) {
          if ((((ushort)_DAT_ram_10000f36 & 0xff00) == 0) &&
             (((ushort)_DAT_ram_10000f36 & 0xff) == 2)) {
            DAT_ram_10000f79 = '\x01';
          }
          _DAT_ram_100005bc = (uint)DAT_ram_5000a094;
          DAT_ram_100005ff = _DAT_ram_100005bc == 1;
          if (DAT_ram_10000601 != '\0') {
            FUN_ram_80024ca4(2);
          }
          FUN_ram_00007c48(0,_DAT_ram_100005bc,0,2,1);
          FUN_ram_00007d00(0,0,_DAT_ram_100005bc,0);
          DAT_ram_100009dc = 1;
          DAT_ram_500007fd = DAT_ram_500007fd & 0xe7;
          DAT_ram_10001219 = 0;
          DAT_ram_50001807 = DAT_ram_50001807 | 1;
          _DAT_ram_5000a06c = 1;
          FUN_ram_80023f00(0xd1);
          if (*extraout_r7_00 != '\0') {
            *extraout_r7_00 = '\0';
            _DAT_ram_10000e98 = _DAT_ram_10000e98 + -1;
            do {
            } while (_DAT_ram_10000e98 != 0);
          }
          DAT_ram_5000a0bc = DAT_ram_5000a0bc & 0x7f;
          *(byte *)(extraout_r6_01 + 5) = *(byte *)(extraout_r6_01 + 5) | 0x10;
          *(byte *)(extraout_r6_01 + 5) = *(byte *)(extraout_r6_01 + 5) & 0xef;
          *(byte *)(extraout_r6_01 + 5) = *(byte *)(extraout_r6_01 + 5) | 8;
          *(byte *)(extraout_r6_01 + 5) = *(byte *)(extraout_r6_01 + 5) & 0xf7;
          _DAT_ram_10000f34 = -1;
          goto LAB_ram_8002b06c;
        }
        _DAT_ram_10000f74 = 0xb;
      }
      DAT_ram_10000f79 = 0;
      FUN_ram_800298f0();
      FUN_ram_80023f5c(4);
      DAT_ram_100009dc = 0;
      _DAT_ram_10000f34 = 0xffff;
      return;
    }
    if (((DAT_ram_10000863 & 1) == 0) || (bVar1 != 10)) {
      FUN_ram_80023f5c(4);
      _DAT_ram_10000f34 = 0xffff;
      return;
    }
    if ((DAT_ram_10000863 & 2) != 0) {
      FUN_ram_8002a680();
      return;
    }
    goto LAB_ram_8002b046;
  }
  if ((DAT_ram_10000b4e & 4) == 0) {
    _DAT_ram_100005bc = 1;
    DAT_ram_100005ff = 1;
    if (DAT_ram_10000601 != '\0') {
      FUN_ram_80024ca4(2,extraout_r1);
    }
    FUN_ram_00007c48(0,_DAT_ram_100005bc,0,2,1);
    FUN_ram_00007d00(0,0,_DAT_ram_100005bc,0);
    DAT_ram_500007fd = DAT_ram_500007fd & 0xe7;
    DAT_ram_100009dc = 1;
    DAT_ram_10001219 = 0;
    DAT_ram_50001807 = DAT_ram_50001807 | 1;
    _DAT_ram_5000a06c = 1;
    FUN_ram_80023f00(0xd1);
    if (*extraout_r7 != '\0') {
      *extraout_r7 = '\0';
      _DAT_ram_10000e98 = _DAT_ram_10000e98 + -1;
      do {
      } while (_DAT_ram_10000e98 != 0);
    }
    DAT_ram_100009dc = 0;
    DAT_ram_5000a0bc = DAT_ram_5000a0bc & 0x7f;
    *(byte *)(extraout_r6_00 + 5) = *(byte *)(extraout_r6_00 + 5) | 0x10;
    *(byte *)(extraout_r6_00 + 5) = *(byte *)(extraout_r6_00 + 5) & 0xef;
    *(byte *)(extraout_r6_00 + 5) = *(byte *)(extraout_r6_00 + 5) | 8;
    *(byte *)(extraout_r6_00 + 5) = *(byte *)(extraout_r6_00 + 5) & 0xf7;
    _DAT_ram_10000f32 = _DAT_ram_40000000;
    _DAT_ram_10000f36 = _DAT_ram_40000002;
    _DAT_ram_10000f34 = _DAT_ram_40000000;
    _DAT_ram_10000f38 = _DAT_ram_40000002;
    if ((DAT_ram_1000110c & 1) == 0) {
      if (_DAT_ram_40000000 == 2) {
        if (((_DAT_ram_40000002 == (undefined1 *)0x1 || _DAT_ram_40000002 == (undefined1 *)0x2) ||
            _DAT_ram_40000002 == &DAT_auxregs_0101) || _DAT_ram_40000002 == &DAT_auxregs_0102) {
          if ((DAT_ram_10000fcb & 1) == 0) {
            _DAT_ram_10000f40 = _DAT_ram_40000004;
            _DAT_ram_10000f68 = _DAT_ram_40000014;
            _DAT_ram_10000f44 = _DAT_ram_4000000c;
            if (_DAT_ram_4000000c == 0) {
              _DAT_ram_10000f40 = 0;
              _DAT_ram_10000f44 = _DAT_ram_10000580;
            }
            if (_DAT_ram_10000f40 + _DAT_ram_10000f44 <= _DAT_ram_10000580) {
              if ((((ushort)_DAT_ram_40000002 & 0xff00) == 0) &&
                 (((ushort)_DAT_ram_40000002 & 0xff) == 1)) {
                DAT_ram_10000f79 = '\x01';
              }
              else if (((ushort)_DAT_ram_40000002 & 0xff00) == 0x100) {
                DAT_ram_10000f79 = '\0';
              }
              goto LAB_ram_8002b06c;
            }
            _DAT_ram_10000f34 = -1;
            _DAT_ram_10000f74 = 2;
            DAT_ram_10000f79 = '\0';
            FUN_ram_800298f0();
            goto LAB_ram_8002ad44;
          }
          _DAT_ram_10000f74 = 0x10;
        }
        else {
          _DAT_ram_10000f74 = 1;
        }
        FUN_ram_800298f0();
        *extraout_r4 = 0xffff;
        DAT_ram_10000f79 = '\0';
        goto LAB_ram_8002b046;
      }
      if (_DAT_ram_40000000 == 4) {
        if (DAT_ram_10000b24 == '\x02') goto LAB_ram_8002b046;
        FUN_ram_8002a378();
        goto LAB_ram_8002b06c;
      }
      if (_DAT_ram_40000000 == 5) {
        if (_DAT_ram_40000002 == (undefined1 *)0x1) {
          _DAT_ram_10000f4c = _DAT_ram_40000004;
          if ((_DAT_ram_40000004 & 0xffff) == 2) goto LAB_ram_8002b06c;
          _DAT_ram_10000f74 = 0x11;
        }
        else {
          _DAT_ram_10000f74 = 1;
        }
      }
      else {
        if (_DAT_ram_40000000 == -0x3f00) {
          if (_DAT_ram_40000002 == (undefined1 *)0x0) goto LAB_ram_8002b06c;
        }
        else {
          if (_DAT_ram_40000000 != -0x3e00) {
            _DAT_ram_10000f74 = 0x10;
            goto LAB_ram_8002b0be;
          }
          if (_DAT_ram_40000002 == (undefined1 *)0x0) {
            _DAT_ram_802cff36 = 0xfffd;
            goto LAB_ram_8002b06c;
          }
        }
        _DAT_ram_10000f74 = -0x3fff;
      }
LAB_ram_8002b0be:
      FUN_ram_800298f0();
      *extraout_r4_00 = 0xffff;
      goto LAB_ram_8002b046;
    }
    if (_DAT_ram_40000002 == &DAT_auxregs_0101 || _DAT_ram_40000002 == &DAT_auxregs_0102) {
      _DAT_ram_10000f74 = 0x14;
    }
    else {
      _DAT_ram_10000f74 = 9;
    }
  }
  else {
    _DAT_ram_10000f74 = 0x12;
  }
  _DAT_ram_10000f34 = -1;
  FUN_ram_800298f0();
LAB_ram_8002b046:
  FUN_ram_80023f5c(4);
  return;
}

