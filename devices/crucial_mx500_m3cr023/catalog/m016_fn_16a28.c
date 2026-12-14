// module: m016; entry: 0x16a28; function: FUN_ram_00016a28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00016a28(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_ram_00017a98(1,1);
  _DAT_ram_100008c4 = 0xffffffff;
  if ((DAT_ram_10000866 & 2) != 0) {
    FUN_ram_00015cc0();
  }
  FUN_ram_8005b188();
  while ((((iVar1 = FUN_ram_00018544(0x80), iVar1 != 0 || ((DAT_ram_10001200 & 8) != 0)) &&
          (_DAT_ram_10000ea8 < 0x15f)) && ((_DAT_ram_10000f24 & 0x100) == 0))) {
    if (DAT_ram_100005fc != '\0') {
      return;
    }
    if ((DAT_ram_1000086a & 2) != 0) {
      return;
    }
    DAT_ram_1000085e = DAT_ram_1000085e & 0x7f;
    if ((DAT_ram_5000a5a1 & 0x80) == 0) {
      FUN_ram_00016f74();
    }
    FUN_ram_00014854(0x80);
    if ((DAT_ram_10000868 & 0x10) == 0) {
      if ((DAT_ram_10000e86 == '\0') && (DAT_ram_10000e87 == '\0')) {
        FUN_ram_80038694(_DAT_ram_10000970,_DAT_ram_100005bc);
      }
      else {
        DAT_ram_10000e86 = '\0';
        DAT_ram_10000e87 = '\0';
        FUN_ram_8003879c();
      }
    }
    FUN_ram_00014a18();
    if ((((DAT_ram_10000866 & 4) == 0) || (_DAT_ram_10000970 < _DAT_ram_10000990)) ||
       (_DAT_ram_10000994 <= _DAT_ram_10000970)) {
      if ((DAT_ram_10000602 == '\0') || (0x100 < _DAT_ram_100005bc)) {
        iVar1 = FUN_ram_000169bc();
        if (iVar1 != 0) {
          return;
        }
        while ((((DAT_ram_10000eaa != '\0' || (DAT_ram_10000eac != '\0')) ||
                (DAT_ram_10001011 != '\0')) || (DAT_ram_10000ec6 != '\0'))) {
          if (DAT_ram_10000610 != '\0') {
            return;
          }
          FUN_ram_00015a2c();
          FUN_ram_00014ecc();
        }
      }
      FUN_ram_00014ab4((ushort)DAT_ram_100008d4 + _DAT_ram_10000924);
      if ((DAT_ram_10000602 == '\0') || (0x100 < _DAT_ram_100005bc)) {
        FUN_ram_00014c8c(_DAT_ram_10000ea2);
      }
      if (DAT_ram_10000610 != '\0') {
        return;
      }
      if (((DAT_ram_10000fcb & 2) == 0) || (uVar2 = 2, _DAT_ram_10000970 < _DAT_ram_10000858)) {
        uVar2 = 0;
      }
      FUN_ram_00015db4(uVar2);
      while ((0x100 < _DAT_ram_100005bc && (DAT_ram_10000ec6 != '\0'))) {
        if (DAT_ram_10000610 != '\0') {
          return;
        }
        FUN_ram_00015a2c();
        FUN_ram_00014ecc();
      }
      if ((((_DAT_ram_10000970 == _DAT_ram_100008c8) && ((DAT_ram_10001118 & 0x40) != 0)) &&
          ((DAT_ram_10000868 & 0x10) != 0)) &&
         ((((DAT_ram_5000a0f9 & 0x80) == 0 && ((_DAT_ram_10000624 & 1) == 0)) &&
          ((DAT_ram_10000ebb != '\0' && (DAT_ram_800ae001 == '\0')))))) {
        if ((DAT_ram_10000866 & 4) != 0) {
          FUN_ram_00015cc0();
        }
        if (DAT_ram_10000610 != '\0') {
          return;
        }
        _DAT_ram_100008c8 = _DAT_ram_10000970 + _DAT_ram_100005bc;
        _DAT_ram_100005bc = (uint)_DAT_ram_10000ebe;
        uVar3 = DAT_ram_100008e9 - 1 & _DAT_ram_100008c8;
        if (uVar3 != 0) {
          _DAT_ram_100005bc = _DAT_ram_100005bc - uVar3;
        }
        _DAT_ram_1000098a = (short)uVar3 + _DAT_ram_10000ff2;
        uVar3 = _DAT_ram_1000084c << (DAT_ram_100008ea & 0x1f);
        if (uVar3 < _DAT_ram_100008c8 + _DAT_ram_100005bc) {
          _DAT_ram_100005bc = uVar3 - _DAT_ram_100008c8;
        }
        _DAT_ram_10000970 = _DAT_ram_100008c8;
        if (_DAT_ram_100005bc == 0) {
          _DAT_ram_10000990 = 0xffffffff;
          _DAT_ram_10000998 = 0;
          DAT_ram_10000866 = DAT_ram_10000866 & 0xfb;
        }
        else {
          _DAT_ram_10000994 = _DAT_ram_100005bc + _DAT_ram_100008c8;
          _DAT_ram_10000990 = _DAT_ram_100008c8;
          _DAT_ram_10000998 = _DAT_ram_100005bc;
          FUN_ram_00015db4(1);
          DAT_ram_10000866 = DAT_ram_10000866 & 0xfb | 4;
        }
      }
      else {
        _DAT_ram_100008c8 = _DAT_ram_10000970 + _DAT_ram_100005bc;
      }
    }
    else {
      iVar1 = FUN_ram_000169bc();
      if (iVar1 != 0) {
        return;
      }
      FUN_ram_000164c0();
    }
    if (DAT_ram_500000f6 == '\0') {
      FUN_ram_00015a2c();
    }
    if ((DAT_ram_10000602 != '\0') &&
       ((*(ushort *)((uint)_DAT_ram_10000ea2 * 0x10 + 0x1000564a) & 0x80) != 0)) {
      _DAT_ram_10000624 = _DAT_ram_10000624 | 0x80;
      _DAT_ram_10000f24 = _DAT_ram_10000f24 | 0x100;
    }
  }
  if (((DAT_ram_10001025 == '\0') && (_DAT_ram_10000a70 == 0)) && (DAT_ram_80322d62 == '\0')) {
    return;
  }
  while (((DAT_ram_10000eac != '\0' || (DAT_ram_10000ec6 != '\0')) ||
         ((DAT_ram_10001011 != '\0' || (_DAT_ram_10000ea0 != _DAT_ram_10000e9e))))) {
    FUN_ram_00015a2c();
    FUN_ram_00014ecc();
    if (DAT_ram_10000610 != '\0') {
      return;
    }
  }
  if (_DAT_ram_10000a70 != 0) {
    FUN_ram_8003bc78();
  }
  if (DAT_ram_10001025 != '\0') {
    FUN_ram_0001df90(0x22,1);
  }
  if (DAT_ram_80322d62 == '\0') {
    return;
  }
  FUN_ram_8003b150();
  return;
}

