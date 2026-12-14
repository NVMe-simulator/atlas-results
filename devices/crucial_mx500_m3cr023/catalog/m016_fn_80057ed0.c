// module: m016; entry: 0x80057ed0; function: FUN_ram_80057ed0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80057ed0(void)

{
  int iVar1;
  uint uVar2;
  
  _DAT_ram_802f6b40 = _DAT_ram_802f6b40 + 1;
  DAT_ram_802f6b44 = DAT_ram_802f6b44 + '\x01';
  iVar1 = FUN_ram_000062dc(DAT_ram_802f6b44,DAT_ram_100008ee);
  if (iVar1 == 0) {
    DAT_ram_802f6b45 = DAT_ram_802f6b45 + '\x01';
  }
  if (DAT_ram_802f6b44 == DAT_ram_100008ef) {
    DAT_ram_802f6b44 = '\0';
    DAT_ram_802f6b45 = '\0';
    DAT_ram_802f6b38 = DAT_ram_802f6b38 + '\x01';
    if (DAT_ram_802f6b38 == *(char *)(DAT_ram_802f6b39 + 0x10000918)) {
      DAT_ram_802f6b38 = '\0';
      uVar2 = DAT_ram_802f6b39 + 1;
      DAT_ram_802f6b39 = (byte)uVar2;
      if ((uVar2 & 0xff) == (uint)DAT_ram_10000914) {
        DAT_ram_802f6b39 = 0;
        _DAT_ram_802f6b3c = _DAT_ram_802f6b3c + 1;
      }
    }
  }
  return;
}

