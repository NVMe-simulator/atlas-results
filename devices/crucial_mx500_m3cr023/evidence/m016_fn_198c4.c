// module: m016; entry: 0x198c4; function: FUN_ram_000198c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000198c4(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)DAT_ram_10000eb8;
  if (uVar1 != DAT_ram_10000eae) {
    do {
      if (_DAT_ram_10000ff6 < DAT_ram_100008ef) {
        return;
      }
      iVar2 = uVar1 * 0x58;
      if (*(char *)((uint)*(byte *)(iVar2 + 0x10002a72) * 8 + (uint)*(byte *)(iVar2 + 0x10002a73) +
                   0x10001e14) != '\0') {
        return;
      }
      *(byte *)(iVar2 + 0x10002a78) = *(byte *)(iVar2 + 0x10002a78) | 0x40;
      FUN_ram_0001807c();
      uVar1 = FUN_ram_00009cec(DAT_ram_10000eb8);
      DAT_ram_10000eb8 = (byte)uVar1;
      _DAT_ram_10000ff6 = _DAT_ram_10000ff6 - DAT_ram_100008ef;
    } while (uVar1 != DAT_ram_10000eae);
  }
  return;
}

