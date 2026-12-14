// module: m016; entry: 0xa280; function: FUN_ram_0000a280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_0000a280(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_0000a244();
  if (iVar1 == 0) {
    iVar1 = (uint)DAT_ram_10000577 * 0x20 + (uint)DAT_ram_10000576 * 4;
    *(undefined2 *)(iVar1 + 0x10002118) = _DAT_ram_1000095c;
    *(undefined2 *)(iVar1 + 0x1000211a) = _DAT_ram_10000942;
    FUN_ram_0000a0ac();
    FUN_ram_80051fbc();
    if (_DAT_ram_10000ad4 == -1) {
      _DAT_ram_10000ad8 = _DAT_ram_10000ad8 + 1;
    }
    _DAT_ram_10000ad4 = _DAT_ram_10000ad4 + 1;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

