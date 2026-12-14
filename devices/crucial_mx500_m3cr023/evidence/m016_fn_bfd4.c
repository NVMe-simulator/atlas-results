// module: m016; entry: 0xbfd4; function: FUN_ram_0000bfd4

/* WARNING: Removing unreachable block (ram,0x0000c002) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000bfd4(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar3 = -0x7fcc0000;
  uVar4 = (uint)DAT_ram_10000de0;
  uVar2 = (uint)_DAT_ram_10000dd0;
  for (uVar5 = 0; uVar5 < uVar4; uVar5 = uVar5 + 1 & 0xff) {
    *(int *)(uVar5 * 4 + 0x100021c8) = iVar3;
    iVar3 = iVar3 + uVar2 * 2;
  }
  for (uVar5 = 0; uVar5 < uVar4; uVar5 = uVar5 + 1 & 0xff) {
    *(int *)(&DAT_ram_10002248 + uVar5 * 4) = iVar3;
    iVar3 = iVar3 + (((int)uVar2 >> 3) + 0xfU & 0xfffffff0);
  }
  uVar5 = iVar3 + 0xfU & 0xfffffff0;
  for (uVar6 = 0; uVar6 < uVar4; uVar6 = uVar6 + 1 & 0xff) {
    *(uint *)(&DAT_ram_100022c8 + uVar6 * 4) = uVar5;
    uVar5 = uVar5 + uVar2 * 4;
  }
  _DAT_ram_1000104c = uVar5 + 0x1ff & 0xfffffe00;
  iVar3 = 2;
  uVar2 = 0;
  do {
    *(uint *)(&DAT_ram_10001040 + uVar2 * 4) = _DAT_ram_1000104c;
    _DAT_ram_1000104c = _DAT_ram_1000104c + (_DAT_ram_10000900 * 4 + 0x1ffU & 0xfffffe00);
    uVar2 = uVar2 + 1 & 0xff;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  DAT_ram_10000cf2 = 0;
  bVar1 = false;
  while (!bVar1) {
    bVar1 = false;
    uVar2 = _DAT_ram_1000104c;
    while (_DAT_ram_1000104c = uVar2, !bVar1) {
      uVar2 = _DAT_ram_1000104c + (_DAT_ram_10000900 * 4 + 0x1ffU & 0xfffffe00);
      _DAT_ram_10001048 = _DAT_ram_1000104c;
      bVar1 = true;
    }
    DAT_ram_10000cf2 = 1;
    bVar1 = true;
  }
  uVar2 = _DAT_ram_1000104c + _DAT_ram_10000900 * 4 + 0x7fff;
  _DAT_ram_10001064 = uVar2 & 0xffff8000;
  _DAT_ram_10001068 = _DAT_ram_10001050 * 0x200 + _DAT_ram_10001064;
  do {
  } while (_DAT_ram_10001074 - _DAT_ram_10001064 <
           (uint)((_DAT_ram_10001054 + _DAT_ram_10001050) * 0x200));
  _DAT_ram_10001060 = (uVar2 & 0x7fff8000) >> 9;
  FUN_ram_0000e124();
  _DAT_ram_802f6afc = _DAT_ram_10001044;
  for (uVar2 = 0; uVar2 < 2; uVar2 = uVar2 + 1 & 0xff) {
    *(uint *)(uVar2 * 4 + -0x7fd09500) =
         (uint)DAT_ram_10000568 * (uint)(byte)(&DAT_ram_802f6af8)[uVar2] * 0x200 +
         *(int *)(&DAT_ram_802f6afc + uVar2 * 4);
  }
  _DAT_ram_802f6b30 = (_DAT_ram_10001050 + _DAT_ram_10001054) * 0x200 + _DAT_ram_10001064;
  _DAT_ram_10001088 = _DAT_ram_10001074;
  return;
}

