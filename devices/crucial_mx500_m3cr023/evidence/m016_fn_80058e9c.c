// module: m016; entry: 0x80058e9c; function: FUN_ram_80058e9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_ram_80058e9c(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  uint local_44;
  byte local_40;
  byte local_3f [3];
  
  _DAT_ram_802f6b5e = 0;
  if ((DAT_ram_10000c00 & 1) == 0) {
    if ((&DAT_ram_1000068c)[DAT_ram_10000cfa] == '\0') {
      if ((param_2 == 8 || param_2 == 0x10) || param_2 == 0x14) {
        _DAT_ram_10000d20 = _DAT_ram_10000d38;
      }
      else if (param_2 == 0x24) {
        _DAT_ram_10000d20 = _DAT_ram_10000d30;
      }
      else {
        _DAT_ram_10000d20 = _DAT_ram_10000d2c;
      }
    }
    else if ((param_2 == 8 || param_2 == 0x10) || param_2 == 0x14) {
      _DAT_ram_10000d20 = _DAT_ram_10000d34;
    }
  }
  else {
    _DAT_ram_10000d20 =
         *(int *)(&DAT_ram_10000a3c + (uint)DAT_ram_10000cfa * 4) << (DAT_ram_100008f0 & 0x1f);
  }
  FUN_ram_00010fec(0x10002118,0x80,0xff);
  if (param_2 == 0x14) {
    *(undefined2 *)((uint)DAT_ram_100009a8 * 0x2c + -0x7fce2002) = _DAT_ram_10000954;
  }
  bVar7 = 0;
  local_3f[0] = 0;
  local_40 = 0;
  DAT_ram_100008b5 = '\0';
  if ((_DAT_ram_10000d0c < _DAT_ram_10000038) || (iVar2 = FUN_ram_000093c0(0x801ea840), iVar2 != 0))
  {
    local_44 = _DAT_ram_10000904;
  }
  else {
    local_44 = _DAT_ram_100008fc;
  }
  uVar5 = (uint)_DAT_ram_10000ffe;
  if ((uVar5 == 0) &&
     (*(uint *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4) <
      *(uint *)(&DAT_ram_10000a3c + (uint)DAT_ram_10000cfa * 4))) {
    FUN_ram_0001099c(0x10001a9c,_DAT_ram_10000d08,0x46);
    _DAT_ram_10000d06 = _DAT_ram_10000d0c;
    uVar5 = (uint)_DAT_ram_10000ffe;
  }
  if (uVar5 != 0) {
    _DAT_ram_10000d1c = uVar5;
  }
  do {
    if (((DAT_ram_100008b5 != '\0') || (_DAT_ram_100008b0 == 0)) &&
       ((DAT_ram_802f6a98 != '\0' || (DAT_ram_100008b5 != '\x02' && DAT_ram_100008b5 != '\x04'))))
    goto LAB_ram_80059486;
    while (((DAT_ram_10000e9b != '\0' || (DAT_ram_10000efa <= DAT_ram_10000eac)) ||
           (DAT_ram_10000efb <= DAT_ram_10000ec6))) {
      FUN_ram_00015a2c();
    }
    FUN_ram_800584fc();
    _DAT_ram_802f6b5e = (ushort)(byte)(&DAT_ram_802f6b6a)[DAT_ram_10000cfa];
    if ((((*(ushort *)(_DAT_ram_10000d08 + 2 + (uint)local_40 * 0x10 + (uint)local_3f[0] * 2) <
           local_44) && (_DAT_ram_100008b0 != 0)) &&
        (((&DAT_ram_800220a8)[(byte)(&DAT_ram_1000055c)[local_40]] &
         (ushort)(byte)(&DAT_ram_100005cc)[*(byte *)(local_3f[0] + 0x10000560)]) != 0)) ||
       (DAT_ram_802f6a94 != '\0')) {
      FUN_ram_80058038(&local_40,local_3f);
      bVar7 = 0;
    }
    else {
      iVar2 = FUN_ram_0000993c();
      if (iVar2 != 0) {
        bVar7 = bVar7 + 1;
      }
      local_40 = FUN_ram_000062dc(local_40 + 1,DAT_ram_10000556);
      if (local_40 == 0) {
        local_3f[0] = FUN_ram_000062dc(local_3f[0] + 1,DAT_ram_10000554);
      }
      if (DAT_ram_10000557 <= bVar7) {
        FUN_ram_000076c4(_DAT_ram_100008b0 != 0,0x80,3,_DAT_ram_100008b0 >> 0x10,
                         _DAT_ram_100008b0 & 0xffff,_DAT_ram_10000d0c,0);
LAB_ram_80059486:
        if ((DAT_ram_802f6a98 != '\0') &&
           ((_DAT_ram_100008b0 != *(uint *)((uint)_DAT_ram_10000d0c * 4 + -0x7fe33bc0) ||
            (_DAT_ram_10000ffe != 0)))) {
          do {
          } while( true );
        }
        if ((DAT_ram_10000d12 == '\x04') && (_DAT_ram_10000ffe != 0)) {
          FUN_ram_8005ace0();
        }
        while (((DAT_ram_10000ec6 != 0 || (DAT_ram_10001011 != '\0')) || (DAT_ram_10000eac != 0))) {
          FUN_ram_00015a2c();
        }
        if (((DAT_ram_802f6a98 != '\0') && (DAT_ram_10000cfa != 0)) && ((DAT_ram_1000111b & 1) != 0)
           ) {
          FUN_ram_800596f8();
        }
        return DAT_ram_100008b5;
      }
    }
    if (DAT_ram_500000f1 == '\0') {
      FUN_ram_00015a2c();
    }
    if ((_DAT_ram_100010d6 <= _DAT_ram_10000ffe) || (DAT_ram_802f6a94 != '\0')) {
      _DAT_ram_802f6a96 = _DAT_ram_10000ffe;
      _DAT_ram_802f6aa0 = 0;
      _DAT_ram_802f6aa8 = _DAT_ram_802f6b2c;
      _DAT_ram_10000934 = (short)_DAT_ram_10001058;
      _DAT_ram_802f6b26 = _DAT_ram_10000934 + (_DAT_ram_802f6b2c << (DAT_ram_100008ea & 0x1f));
      if ((DAT_ram_10000660 & 0x40) != 0) {
        bVar7 = 2;
        if (_DAT_ram_802f6b5e == 0) {
          bVar7 = 1;
        }
        bVar6 = 0;
        if (bVar7 != 0) {
          do {
            DAT_ram_802f6a9e = 0;
            if (DAT_ram_10000629 != 0) {
              uVar5 = 0;
              do {
                _DAT_ram_802f6aaa = (ushort)DAT_ram_100008ef * (ushort)*(byte *)(uVar5 + 0x10000918)
                ;
                _DAT_ram_802f6aac = _DAT_ram_802f6aaa;
                if (_DAT_ram_10000ffe < _DAT_ram_802f6aaa) {
                  _DAT_ram_802f6aaa = _DAT_ram_10000ffe;
                  _DAT_ram_802f6aac = _DAT_ram_10000ffe;
                }
                while (_DAT_ram_802f6aaa != 0) {
                  if (bVar6 == 0) {
                    sVar4 = *(short *)((uint)DAT_ram_10000cfa * 2 + -0x7fd094a0);
                    uVar3 = 0;
                    sVar1 = _DAT_ram_10000934;
                  }
                  else {
                    if (bVar6 != 1) {
                      do {
                    /* WARNING: Do nothing block with infinite loop */
                      } while( true );
                    }
                    sVar4 = *(short *)((uint)DAT_ram_10000cfa * 2 + -0x7fd094a0) + 1;
                    uVar3 = 1;
                    sVar1 = _DAT_ram_802f6b26;
                  }
                  FUN_ram_80059b98(uVar3,sVar1,sVar4);
                }
                DAT_ram_802f6a9e = DAT_ram_802f6a9e + 1;
                uVar5 = (uint)DAT_ram_802f6a9e;
                _DAT_ram_802f6aaa = 0;
              } while (uVar5 < DAT_ram_10000629);
            }
            bVar6 = bVar6 + 1;
          } while (bVar6 < bVar7);
        }
      }
      while ((DAT_ram_10000ec6 != 0 || (DAT_ram_10001011 != '\0'))) {
        FUN_ram_00015a2c();
      }
      iVar2 = (DAT_ram_10000e58 == '\x01') + 0xc;
      uVar5 = *(uint *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4) >> iVar2 & 0xff;
      if ((uVar5 != 0) &&
         ((*(uint *)(&DAT_ram_10000e48 + (uint)DAT_ram_10000cfa * 4) == 0xffffffff ||
          (*(uint *)(&DAT_ram_10000e48 + (uint)DAT_ram_10000cfa * 4) >> iVar2 < uVar5)))) {
        while (DAT_ram_10000eac != 0) {
          FUN_ram_00015a2c();
        }
        FUN_ram_80056a44(DAT_ram_10000cfa,uVar5 - 1 & 0xff,0);
      }
      if (DAT_ram_802f6a94 == '\0') {
        uVar5 = *(uint *)((uint)_DAT_ram_10000d0c * 4 + -0x7fe33bc0);
        FUN_ram_000076c4(_DAT_ram_100008b0 != uVar5,99,4,_DAT_ram_100008b0 >> 0x10,
                         _DAT_ram_100008b0 & 0xffff,uVar5 >> 0x10,uVar5 & 0xffff);
      }
      _DAT_ram_10000932 = (undefined2)_DAT_ram_10001058;
      _DAT_ram_10001000 = 0;
      _DAT_ram_10001002 = 0;
      _DAT_ram_10000934 = _DAT_ram_10000932;
      if ((DAT_ram_10001027 != '\0') && (FUN_ram_000185e0(), DAT_ram_10000f73 != '\0')) {
        DAT_ram_10000f73 = '\0';
        _DAT_ram_10000624 = _DAT_ram_10000624 | 0x800;
      }
      bVar7 = 0;
      local_3f[0] = 0;
      local_40 = 0;
    }
  } while( true );
}

