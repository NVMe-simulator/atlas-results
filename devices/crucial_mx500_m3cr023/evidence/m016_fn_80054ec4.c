// module: m016; entry: 0x80054ec4; function: FUN_ram_80054ec4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80054ec4(int param_1)

{
  if (param_1 == 0x24) {
    _DAT_ram_10000d30 = _DAT_ram_10000d3c * 6;
    if (_DAT_ram_10000d70 < (ushort)(DAT_ram_100008ce + 2)) {
      _DAT_ram_10000d30 = _DAT_ram_10000d3c * 0xc;
      return;
    }
  }
  else if (param_1 == 0xc) {
    if (DAT_ram_100008ce + 2 <= (uint)_DAT_ram_10000dba + (uint)_DAT_ram_10000d70) {
      _DAT_ram_10000d2c = _DAT_ram_10000d3c * 6;
      return;
    }
    FUN_ram_80054d80();
    if (DAT_ram_1000068c != '\0') {
      _DAT_ram_10000d2c = _DAT_ram_10000d2c * 3;
      return;
    }
  }
  return;
}

