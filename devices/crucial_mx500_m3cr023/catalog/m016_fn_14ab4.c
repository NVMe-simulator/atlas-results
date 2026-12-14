// module: m016; entry: 0x14ab4; function: FUN_ram_00014ab4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00014ab4(undefined2 param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  ushort uVar9;
  
  uVar5 = _DAT_ram_10000e9e;
  uVar9 = 0;
  iVar7 = (uint)_DAT_ram_10000e9e * 0x10;
  puVar8 = (uint *)(iVar7 + 0x1000563c);
  _DAT_ram_10006c3c = puVar8;
  if (((DAT_ram_10000fcb & 2) == 0) || (DAT_ram_800ae001 == '\0')) {
    *puVar8 = _DAT_ram_10000970;
    _DAT_ram_10000ea2 = uVar5;
  }
  else if (_DAT_ram_10000970 < 0x40000) {
    uVar6 = _DAT_ram_10000970 + _DAT_ram_10000858;
    _DAT_ram_10000970 = uVar6;
    *puVar8 = uVar6;
    FUN_ram_00007944(0xc2,0x2a,2,0,uVar6 & 0xffff,0,0,0);
    FUN_ram_00014a18();
    uVar9 = 0x800;
    _DAT_ram_10000ea2 = _DAT_ram_10000e9e;
  }
  else {
    iVar3 = FUN_ram_8007e000(_DAT_ram_10000970,_DAT_ram_100005bc,&DAT_ram_800ae018,DAT_ram_800ae01c)
    ;
    if (iVar3 == 0) {
      *puVar8 = _DAT_ram_10000970;
      _DAT_ram_10000ea2 = _DAT_ram_10000e9e;
    }
    else {
      uVar4 = FUN_ram_8007e000(_DAT_ram_10000970,_DAT_ram_100005bc,&DAT_ram_800ae018,
                               DAT_ram_800ae01c);
      FUN_ram_00007944(0xc2,0x2b,1,uVar4,0,0,0,0);
      uVar9 = 0x1000;
      _DAT_ram_10000ea2 = _DAT_ram_10000e9e;
    }
  }
  uVar6 = _DAT_ram_100005bc;
  *(uint *)(iVar7 + 0x10005640) = _DAT_ram_100005bc;
  *(undefined1 *)(iVar7 + 0x10005648) = DAT_ram_10000604;
  *(undefined2 *)(iVar7 + 0x10005644) = param_1;
  sVar2 = _DAT_ram_10000ef8;
  *(short *)(iVar7 + 0x10005646) = _DAT_ram_10000ef8;
  *(ushort *)(iVar7 + 0x1000564a) = uVar9;
  bVar1 = DAT_ram_10000601;
  if (DAT_ram_10000601 != 0) {
    uVar5 = uVar9 | 2;
    uVar9 = uVar9 | 2;
    *(ushort *)(iVar7 + 0x1000564a) = uVar5;
  }
  if ((bVar1 & 0x20) != 0) {
    uVar5 = uVar9 | 0x100;
    uVar9 = uVar9 | 0x100;
    *(ushort *)(iVar7 + 0x1000564a) = uVar5;
  }
  if ((uVar6 < 9) && (sVar2 == 1)) {
    *(ushort *)(iVar7 + 0x1000564a) = uVar9 | 0x2000;
  }
  _DAT_ram_10000e9e = FUN_ram_000182c8();
  _DAT_ram_10000ea4 = _DAT_ram_10000e9e;
  _DAT_ram_10000ea8 = _DAT_ram_10000ea8 + 1;
  DAT_ram_10000eaa = DAT_ram_10000eaa + '\x01';
  return;
}

