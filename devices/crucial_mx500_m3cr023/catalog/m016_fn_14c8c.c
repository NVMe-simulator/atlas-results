// module: m016; entry: 0x14c8c; function: FUN_ram_00014c8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00014c8c(int param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  bVar1 = DAT_ram_10000604;
  uVar3 = (uint)DAT_ram_10000e9c;
  iVar5 = param_1 * 0x10;
  DAT_ram_10000604 = *(byte *)(iVar5 + 0x10005648);
  DAT_ram_10000600 = 1;
  if ((*(ushort *)(iVar5 + 0x1000564a) & 0x100) == 0) {
    if (*(uint *)(iVar5 + 0x10005640) != 1) goto LAB_ram_00014d1e;
LAB_ram_00014d18:
    DAT_ram_100005ff = 1;
  }
  else {
    if (*(uint *)(iVar5 + 0x10005640) <= (uint)DAT_ram_10000fa0) goto LAB_ram_00014d18;
LAB_ram_00014d1e:
    DAT_ram_100005ff = 0;
  }
  uVar4 = uVar3;
  if ((*(ushort *)(iVar5 + 0x1000564a) & 2) != 0) {
    FUN_ram_80024ca4(1);
    uVar4 = (uint)DAT_ram_10000e9c;
  }
  *(char *)(iVar5 + 0x10005649) = (char)uVar4;
  if (((DAT_ram_10000602 != '\0') && ((*(ushort *)(iVar5 + 0x1000564a) & 0x80) != 0)) &&
     ((DAT_ram_10001118 & 0x10) != 0)) {
    _DAT_ram_5000a5a4 = 1 << (uVar4 & 0x1f);
  }
  FUN_ram_00007c48(uVar4,*(undefined4 *)(iVar5 + 0x10005640),*(undefined2 *)(iVar5 + 0x10005644),1,1
                  );
  FUN_ram_00007d00(DAT_ram_10000e9c,*(undefined2 *)(iVar5 + 0x10005644),
                   *(undefined4 *)(iVar5 + 0x10005640),0);
  uVar4 = *(int *)(iVar5 + 0x10005640) + _DAT_ram_10000a94;
  if (uVar4 < _DAT_ram_10000a94) {
    _DAT_ram_10000a98 = _DAT_ram_10000a98 + 1;
  }
  _DAT_ram_10000a94 = uVar4;
  if ((DAT_ram_10000fcb & 2) == 0) {
    FUN_ram_80073874();
  }
  else if (DAT_ram_800ae001 == '\0') {
    FUN_ram_80073874();
  }
  else {
    if ((*(ushort *)(iVar5 + 0x1000564a) & 0x1800) != 0) {
      DAT_ram_50001807 = DAT_ram_50001807 | 1;
      DAT_ram_50001803 = 1;
      goto LAB_ram_00014e0c;
    }
    FUN_ram_80073874();
  }
  if (DAT_ram_10000602 == '\0') {
    _DAT_ram_50001818 = *(undefined4 *)(iVar5 + 0x1000563c);
  }
LAB_ram_00014e0c:
  bVar2 = DAT_ram_10000e9c;
  *(short *)(&DAT_ram_10001dd4 + (uint)DAT_ram_10000e9c * 2) = (short)param_1;
  *(ushort *)(iVar5 + 0x1000564a) = *(ushort *)(iVar5 + 0x1000564a) | 0x20;
  *(byte *)(iVar5 + 0x10005649) = bVar2;
  DAT_ram_10000e9c = FUN_ram_000182a8();
  if (DAT_ram_10000610 == '\0') {
    _DAT_ram_5000a06c = 1 << (uVar3 & 0x1f);
    iVar5 = FUN_ram_00018594();
    if (iVar5 == 0) {
      if (DAT_ram_10000602 != '\0') {
        uVar3 = 1 << (DAT_ram_10000604 & 0x1f);
        if ((_DAT_ram_10000fa8 & uVar3) == 0) {
          FUN_ram_00007944(0x82,0x33,3,_DAT_ram_10000fa8 >> 0x10,_DAT_ram_10000fa8 & 0xffff,
                           (uint)DAT_ram_10000604,0,0);
        }
        else {
          _DAT_ram_10000fa8 = _DAT_ram_10000fa8 & ~uVar3;
        }
      }
      _DAT_ram_10000ea6 = _DAT_ram_10000ea6 + 1;
      DAT_ram_10000604 = bVar1;
    }
  }
  return;
}

