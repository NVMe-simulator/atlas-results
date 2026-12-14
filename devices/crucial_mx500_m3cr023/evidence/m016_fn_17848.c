// module: m016; entry: 0x17848; function: FUN_ram_00017848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00017848(void)

{
  int iVar1;
  uint uVar2;
  
  DAT_ram_10000bec = _DAT_ram_10000a3c <= _DAT_ram_10000e0c;
  if ((DAT_ram_10000e9a & 0x40) == 0) {
    iVar1 = FUN_ram_80054254();
    if (iVar1 != 0) {
      if ((DAT_ram_10000d91 != '\0') || (DAT_ram_10000da4 != '\0')) {
        DAT_ram_10000bec = DAT_ram_10000bec | 4;
      }
      if (DAT_ram_100009a8 != '\0') {
        DAT_ram_10000bec = DAT_ram_10000bec | 0x40;
      }
    }
    if ((((DAT_ram_10000d11 == '\x14' || DAT_ram_10000d11 == '\b') || DAT_ram_10000d11 == '\x10') ||
        ((uint)_DAT_ram_10000dba + (uint)_DAT_ram_10000d70 < DAT_ram_100008ce + 2)) ||
       (_DAT_ram_10000a10 == 0)) {
      uVar2 = _DAT_ram_10000d3c;
    }
    else {
      iVar1 = FUN_ram_000062c0((_DAT_ram_1000084c - _DAT_ram_10000a10) * 6);
      uVar2 = iVar1 * _DAT_ram_10000d3c;
    }
    if (uVar2 <= _DAT_ram_10000d28) {
      iVar1 = FUN_ram_80054254();
      if (iVar1 == 0) {
        DAT_ram_10000bec = DAT_ram_10000bec | 0x10;
      }
      if (_DAT_ram_10000d70 < (ushort)(DAT_ram_100008ce + 2)) {
        DAT_ram_10000bec = DAT_ram_10000bec | 2;
        DAT_ram_10001108 = DAT_ram_10001108 & 0xfe | 1;
      }
      if ((((DAT_ram_10001108 & 1) != 0) && (_DAT_ram_100007a4 != 0)) &&
         ((DAT_ram_1000000a & 0x20) == 0)) {
        DAT_ram_10000bec = DAT_ram_10000bec | 2;
      }
    }
    if ((DAT_ram_1000110c & 0x80) != 0) {
      DAT_ram_10000bec = DAT_ram_10000bec & 1;
    }
    if ((((DAT_ram_10000bec & 0x80) == 0 && (DAT_ram_10000bec & 2) == 0) &&
        (DAT_ram_100009a8 == '\0')) &&
       ((DAT_ram_10000d91 == '\0' && ((DAT_ram_10000da4 == '\0' && (DAT_ram_10000d11 != -1)))))) {
      DAT_ram_10000bec = DAT_ram_10000bec & 0xef;
    }
  }
  return;
}

