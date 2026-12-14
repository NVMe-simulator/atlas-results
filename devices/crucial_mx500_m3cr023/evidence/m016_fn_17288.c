// module: m016; entry: 0x17288; function: FUN_ram_00017288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_00017288(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (_DAT_ram_10000888 != -1) {
    iVar1 = 1 - _DAT_ram_1000089c;
    if (1 < _DAT_ram_1000089c) {
      iVar1 = 0;
    }
    FUN_ram_000076c4(iVar1,0x45,3,_DAT_ram_1000089c >> 0x10,_DAT_ram_1000089c & 0xffff,0xa1,0);
    uVar2 = _DAT_ram_100008a0;
    if (_DAT_ram_100008a0 < _DAT_ram_1000089c) {
      uVar2 = _DAT_ram_100008a0 + 0x80000;
    }
    if (0x3ffdf < (uVar2 - _DAT_ram_1000089c) + param_1) {
      return 1;
    }
  }
  return 0;
}

