// module: m016; entry: 0x17a98; function: FUN_ram_00017a98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00017a98(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint local_5c;
  int local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  char local_40 [4];
  
  local_40[0] = '\0';
  if ((DAT_ram_10000e9a & 2) != 0) {
    FUN_ram_0001759c(param_2);
  }
  if (param_1 == 0 || param_1 == 2) {
    while (_DAT_ram_10000ffc != 0) {
      while ((((DAT_ram_10000eac != '\0' || (DAT_ram_10000ec6 != '\0')) ||
              (DAT_ram_10001011 != '\0')) || (_DAT_ram_10000ea0 != _DAT_ram_10000e9e))) {
        FUN_ram_00015a2c();
        FUN_ram_00014ecc();
        if ((DAT_ram_10000610 != '\0') && (param_2 == 0)) {
          return;
        }
      }
      uVar1 = FUN_ram_000062dc(_DAT_ram_10000e0c,DAT_ram_10000557);
      local_54 = (uint)_DAT_ram_10000ffc;
      if (_DAT_ram_10000cec < _DAT_ram_10000038) {
LAB_ram_00017c24:
        local_50 = (uint)DAT_ram_100008ee * (uint)DAT_ram_802f44e1;
        uVar3 = FUN_ram_000062c0(local_54,local_50);
        local_5c = uVar3 & 0xff;
        local_54 = (uint)_DAT_ram_10000ffc - local_50 * local_5c & 0xffff;
        uVar3 = FUN_ram_000062c0(local_54,DAT_ram_100008ef);
        local_58 = 0;
        iVar2 = (uVar1 & 0xff) + (uVar3 & 0xffff);
        if (((int)(DAT_ram_10000557 - 1) < iVar2) ||
           ((iVar4 = FUN_ram_000062dc(local_54,DAT_ram_100008ef), iVar4 != 0 &&
            ((int)(DAT_ram_10000557 - 1) < iVar2 + 1)))) {
          local_58 = 1;
        }
      }
      else {
        iVar2 = FUN_ram_000093c0(0x801ea840);
        if (iVar2 != 0) {
          local_54 = (uint)_DAT_ram_10000ffc;
          goto LAB_ram_00017c24;
        }
        local_40[0] = '\0';
        FUN_ram_800584fc();
        local_40[0] = DAT_ram_802f6b6a;
        local_50 = (uint)DAT_ram_100008ee * (uint)DAT_ram_802f44e1;
        if (DAT_ram_802f6b6a == '\0') {
          _DAT_ram_10001006 = (ushort)local_50;
        }
        else {
          uVar1 = local_50 * 2;
          local_50 = uVar1 & 0xffff;
          _DAT_ram_10001006 = (ushort)uVar1;
        }
        do {
          iVar2 = FUN_ram_000062dc(_DAT_ram_10000e0c,DAT_ram_10000557);
        } while (iVar2 != 0);
        local_48 = local_54;
      }
      local_44 = 0xffff;
      if ((_DAT_ram_10000cec < _DAT_ram_10000038) ||
         (iVar2 = FUN_ram_000093c0(0x801ea840), iVar2 != 0)) {
        local_50 = (uint)DAT_ram_100008ef;
        if ((local_5c != 0) && (DAT_ram_10000610 != '\0')) goto LAB_ram_00017ce2;
        local_50 = 0;
        iVar2 = FUN_ram_000062dc(local_54);
        local_4c = ((uint)DAT_ram_100008ef - iVar2) - local_58 * (uint)DAT_ram_100008ee & 0xffff;
        local_44 = DAT_ram_100008ef - 1 & 0xffff;
      }
      else if ((int)local_48 < (int)local_50) {
        local_4c = local_50 - local_48 & 0xffff;
      }
      else {
LAB_ram_00017ce2:
        local_4c = 0;
      }
      if (((DAT_ram_100010dd == '\0') || ((DAT_ram_100010dc & 2) == 0)) ||
         (DAT_ram_1000068c != '\0')) {
        FUN_ram_000179f8(local_4c,local_44);
      }
      else {
        FUN_ram_80058690(local_4c,local_44);
      }
      _DAT_ram_1000092a = _DAT_ram_10000ff8 << (DAT_ram_100008ea & 0x1f);
      _DAT_ram_100008c4 = 0xffffffff;
      if (param_1 != 0) {
        if (param_1 != 2) {
          _DAT_ram_100008c4 = 0xffffffff;
          return;
        }
        if (_DAT_ram_10000cec < _DAT_ram_10000038) {
          _DAT_ram_100008c4 = 0xffffffff;
          return;
        }
        iVar2 = FUN_ram_000093c0(0x801ea840);
        if (iVar2 != 0) {
          return;
        }
      }
      _DAT_ram_10001006 = (ushort)local_50;
      while ((_DAT_ram_10000ffc != 0 && (_DAT_ram_10001006 <= _DAT_ram_10000ffc))) {
        DAT_ram_802f6b65 = 0;
        FUN_ram_0001a7f0(param_2);
        DAT_ram_802f6b6a = local_40[0];
        if (DAT_ram_100010ea != '\0') break;
        if (((_DAT_ram_10000038 <= _DAT_ram_10000cec) &&
            (iVar2 = FUN_ram_000093c0(0x801ea840), iVar2 == 0)) && (DAT_ram_802f6b6a != '\0')) {
          while (((DAT_ram_10000eac != '\0' || (DAT_ram_10000ec6 != '\0')) ||
                 (DAT_ram_10001011 != '\0'))) {
            FUN_ram_00015a2c();
          }
          DAT_ram_802f6b66 = 1;
          FUN_ram_0001a7f0(DAT_ram_802f6b65);
          DAT_ram_802f6b66 = 0;
          local_40[0] = '\0';
        }
        if (_DAT_ram_10000ffc != 0) {
          FUN_ram_0001aee4(local_40);
        }
        if ((DAT_ram_10000610 != '\0') && (param_2 == 0)) {
          return;
        }
      }
      while (((DAT_ram_10000eac != '\0' || (DAT_ram_10000ec6 != '\0')) ||
             ((DAT_ram_10001011 != '\0' || (_DAT_ram_10000ea0 != _DAT_ram_10000e9e))))) {
        FUN_ram_00015a2c();
        FUN_ram_00014ecc();
        if ((DAT_ram_10000610 != '\0') && (param_2 == 0)) {
          return;
        }
      }
      FUN_ram_00009890();
    }
  }
  return;
}

