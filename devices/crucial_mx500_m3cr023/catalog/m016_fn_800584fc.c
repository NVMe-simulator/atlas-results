// module: m016; entry: 0x800584fc; function: FUN_ram_800584fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_800584fc(void)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint local_24;
  
  DAT_ram_802f7051 = DAT_ram_802f7051 & 0xfb;
  DAT_ram_802f6a94 = 0;
  DAT_ram_802f6a98 = 0;
  local_24 = *(uint *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4);
  FUN_ram_0000ffd0(&local_24,&DAT_ram_10000577,&DAT_ram_10000576);
  _DAT_ram_100005c6 = (undefined2)local_24;
  iVar1 = FUN_ram_000093c0(0x802f6b6c,local_24 & 0xffff);
  uVar2 = (uint)DAT_ram_10000cfa;
  puVar3 = &DAT_ram_802f6b6a + uVar2;
  *puVar3 = (char)iVar1;
  *(undefined2 *)(uVar2 * 2 + -0x7fd094a0) = _DAT_ram_100005c6;
  if (((DAT_ram_1000007f & 1) != 0) || ((DAT_ram_1000000a & 0x20) != 0)) {
    *puVar3 = 0;
    iVar1 = 0;
  }
  _DAT_ram_100010d6 = _DAT_ram_802f6b2c;
  _DAT_ram_100010d8 = _DAT_ram_802f6b2c;
  if (*(uint *)(&DAT_ram_10000a3c + uVar2 * 4) <= *(uint *)(&DAT_ram_10000e0c + uVar2 * 4)) {
    DAT_ram_100008b5 = 2;
    *puVar3 = 0;
    DAT_ram_802f6a98 = 1;
    DAT_ram_802f6a94 = 0;
    return;
  }
  if (iVar1 == 0) {
    return;
  }
  _DAT_ram_100010d6 = _DAT_ram_802f6b2c * 2;
  _DAT_ram_100010d8 = _DAT_ram_802f6b2c * 2;
  return;
}

