// module: m016; entry: 0x1f0d4; function: FUN_ram_0001f0d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_0001f0d4(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint unaff_r14;
  int unaff_r15;
  int unaff_r19;
  uint local_48;
  
  if ((DAT_ram_10000868 & 0x10) == 0) {
    FUN_ram_80038c54(0,0);
  }
  if ((DAT_ram_10000e9a & 2) != 0) {
    FUN_ram_00017a98(1,0);
  }
  while ((((_DAT_ram_10000ea6 != 0 || (_DAT_ram_10000ea8 != 0)) || (DAT_ram_10000eac != '\0')) ||
         ((DAT_ram_10000ec6 != '\0' || (DAT_ram_10001011 != '\0'))))) {
    FUN_ram_00015a2c();
    uVar1 = FUN_ram_00014ecc();
    if (DAT_ram_10000610 != '\0') {
      return uVar1;
    }
  }
  if (DAT_ram_10001201 == '\x02') {
    DAT_ram_10000f70 = '\x01';
  }
  else if (DAT_ram_10001201 == '\x03') {
    DAT_ram_10000f70 = '\x02';
  }
  if ((DAT_ram_10000866 & 4) != 0) {
    FUN_ram_00015cc0();
  }
  _DAT_ram_1000092a = _DAT_ram_10000ff8 << (DAT_ram_100008ea & 0x1f);
  FUN_ram_00010fec(0x10002118,0x80,0xff);
  if (DAT_ram_10000f70 != '\0') {
LAB_ram_0001f210:
    DAT_ram_10001202 = 1;
    DAT_ram_10001038 = 1;
    if (DAT_ram_10000f70 == '\0') {
      uVar1 = 0;
      if (0 < (int)unaff_r14) {
LAB_ram_0001f514:
        _DAT_ram_10000970 = -1;
        iVar2 = -1;
        do {
          iVar3 = *(int *)(unaff_r15 + uVar1 * 8);
          if (iVar2 == -1) {
            _DAT_ram_100005bc = (uint)*(ushort *)(unaff_r19 + uVar1 * 8);
            iVar2 = iVar3;
            _DAT_ram_10000970 = iVar3;
          }
          else {
            if (iVar3 != iVar2 + _DAT_ram_100005bc) goto LAB_ram_0001f558;
            _DAT_ram_100005bc = _DAT_ram_100005bc + *(ushort *)(unaff_r19 + uVar1 * 8);
          }
          uVar1 = uVar1 + 1 & 0xffff;
          if ((int)unaff_r14 <= (int)uVar1) goto LAB_ram_0001f56a;
        } while( true );
      }
LAB_ram_0001f566:
      _DAT_ram_10000970 = -1;
      iVar2 = -1;
LAB_ram_0001f56a:
      FUN_ram_0001ef34(0,iVar2,_DAT_ram_100005bc,0);
      _DAT_ram_10000970 = 0xffffffff;
    }
    else if (DAT_ram_10000f70 == '\x01') {
      _DAT_ram_10000970 = _DAT_ram_10000f40;
      _DAT_ram_100005bc = _DAT_ram_10000f44;
      FUN_ram_0001ef34(1,_DAT_ram_10000f40,_DAT_ram_10000f44,0);
      DAT_ram_10001201 = '\0';
      if (DAT_ram_10000f73 == '\0') {
        DAT_ram_10000f73 = '\x01';
        _DAT_ram_10000624 = _DAT_ram_10000624 | 0x800;
      }
    }
    else {
      _DAT_ram_10000970 = _DAT_ram_10000f40;
      _DAT_ram_100005bc = _DAT_ram_10000f44;
      FUN_ram_0001ef34();
      DAT_ram_10001201 = '\0';
    }
    while (((_DAT_ram_10000ea8 != 0 || (DAT_ram_10000eac != '\0')) ||
           ((DAT_ram_10000ec6 != '\0' || (DAT_ram_10001011 != '\0'))))) {
      FUN_ram_0001b01c(1);
      FUN_ram_00015a2c();
      FUN_ram_00014ecc();
    }
    DAT_ram_10001025 = 1;
    if (DAT_ram_10000ce4 != '\0') {
      FUN_ram_0001c7a8(6,0);
    }
    if (_DAT_ram_10000dcc != 0) {
      FUN_ram_0001df90(6,0);
    }
    DAT_ram_10001025 = 0;
    if (DAT_ram_80322d62 != '\0') {
      FUN_ram_8003b150();
    }
    uVar1 = FUN_ram_00010fec(0x10002118,0x80,0xff);
    do {
    } while (DAT_ram_10001203 == '\x01');
    DAT_ram_10001202 = 0;
    if ((DAT_ram_10000f70 == '\0') && (DAT_ram_10001203 == '\0')) {
      uVar1 = FUN_ram_00007d40();
    }
    DAT_ram_10001203 = 0;
    DAT_ram_10000f70 = 0;
    return uVar1;
  }
  _DAT_ram_801faeb8 = _DAT_ram_801faeb8 + 1;
  DAT_ram_10000601 = 0;
  DAT_ram_10000602 = 0;
  DAT_ram_100005fe = 0;
  local_48 = (uint)CONCAT11(DAT_ram_5000a095,DAT_ram_5000a094);
  if (local_48 == 0) {
    local_48 = 0x100;
  }
  DAT_ram_100005ff = local_48 == 1;
  _DAT_ram_100005bc = local_48;
  if (((DAT_ram_5000a08b & 1) == 0) || (8 < local_48)) {
    _DAT_ram_801faec4 = _DAT_ram_801faec4 + 1;
    uVar1 = FUN_ram_80023f5c(4);
  }
  else {
    DAT_ram_100009dc = 1;
    _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfef81fef;
    DAT_ram_10000600 = 2;
    FUN_ram_80024ea4(2,0x200);
    DAT_ram_10001219 = '\0';
    uVar1 = _DAT_ram_10000624 & 0xfc;
    if (uVar1 == 0) {
      DAT_ram_50001807 = DAT_ram_50001807 | 1;
      _DAT_ram_5000a06c = 1;
      FUN_ram_80023f00(0xa1);
      if (DAT_ram_10001219 != '\0') {
        DAT_ram_10001219 = '\0';
        _DAT_ram_10000e98 = _DAT_ram_10000e98 + -1;
        do {
        } while (_DAT_ram_10000e98 != 0);
      }
      DAT_ram_100009dc = 0;
      _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fef | 0x1000000;
      DAT_ram_10001201 = '\0';
      if ((_DAT_ram_10000624 & 0xfc) != 0) {
        DAT_ram_100009dc = 0;
        DAT_ram_10001201 = 0;
        return _DAT_ram_5000a05c;
      }
      unaff_r15 = -0x7fe167c0;
      FUN_ram_00010a90(1,0x40040000,0x801e9840,_DAT_ram_100005bc << 9,0,1);
      unaff_r19 = -0x7fe167ba;
      unaff_r14 = (local_48 & 0x3ff) * 0x40;
      uVar1 = 0;
      if ((local_48 & 0x3ff) != 0) {
        do {
          _DAT_ram_10000970 = *(uint *)(uVar1 * 8 + -0x7fe167c0);
          _DAT_ram_100005bc = (uint)*(ushort *)(uVar1 * 8 + -0x7fe167ba);
          uVar4 = (uint)*(ushort *)(uVar1 * 8 + -0x7fe167bc);
          iVar2 = 0;
          if ((uVar4 + CARRY4(_DAT_ram_100005bc,_DAT_ram_10000970) != 0 ||
               _DAT_ram_10000580 < _DAT_ram_100005bc + _DAT_ram_10000970) ||
             (uVar4 != 0 || _DAT_ram_10000580 <= _DAT_ram_10000970)) {
            uVar1 = FUN_ram_80023f5c(4);
            DAT_ram_10001201 = 0;
            DAT_ram_10001202 = 0;
            return uVar1;
          }
          if ((DAT_ram_10000fcb & 2) != 0) {
            if ((DAT_ram_800ae001 != '\0') || ((DAT_ram_800ae002 & 0x40) != 0)) {
              iVar2 = FUN_ram_8007f7a0(_DAT_ram_10000974,_DAT_ram_10000978,0);
            }
            if (iVar2 != 0) {
              FUN_ram_8007e76c(0xc1,7,3,iVar2,DAT_ram_800ae001,DAT_ram_800ae002,0,0);
              uVar1 = FUN_ram_80023f5c(4);
              return uVar1;
            }
          }
          uVar1 = uVar1 + 1 & 0xffff;
        } while (uVar1 < unaff_r14);
      }
      if ((((DAT_ram_1000086a & 1) != 0) || (_DAT_ram_10000d70 == 0)) ||
         ((DAT_ram_1000110c & 1) != 0)) {
        uVar1 = FUN_ram_00007d40();
        return uVar1;
      }
      goto LAB_ram_0001f210;
    }
  }
  DAT_ram_10001201 = 0;
  return uVar1;
LAB_ram_0001f558:
  FUN_ram_0001ef34();
  if ((int)unaff_r14 <= (int)uVar1) goto LAB_ram_0001f566;
  goto LAB_ram_0001f514;
}

