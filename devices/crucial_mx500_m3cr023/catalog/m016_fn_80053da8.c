// module: m016; entry: 0x80053da8; function: FUN_ram_80053da8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80053da8(int param_1)

{
  if (param_1 == 8) {
    _DAT_ram_10000c30 = _DAT_ram_10000c30 + 1;
  }
  else if ((param_1 == 0xc || param_1 == 0) || param_1 == 0x1c) {
    if (param_1 == 0xc) {
      _DAT_ram_10000c34 = _DAT_ram_10000c34 + 1;
    }
    else {
      _DAT_ram_10000c38 = _DAT_ram_10000c38 + 1;
    }
  }
  else if (param_1 == 0x10) {
    _DAT_ram_10000c44 = _DAT_ram_10000c44 + 1;
  }
  else if (param_1 == 0x14) {
    _DAT_ram_10000c76 = _DAT_ram_10000c76 + 1;
  }
  else if (param_1 == 0x18) {
    _DAT_ram_10000c40 = _DAT_ram_10000c40 + 1;
  }
  else if (param_1 == 0x24) {
    _DAT_ram_10000c50 = _DAT_ram_10000c50 + 1;
  }
  FUN_ram_00007944(0x22,0x18,1,param_1,0,0,0,0);
  return;
}

