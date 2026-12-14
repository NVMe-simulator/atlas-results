// module: m016; entry: 0x8002dd18; function: FUN_ram_8002dd18

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8002dd18(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_ram_00010fec(0x10000d64,4,0);
  FUN_ram_00010fec(&DAT_ram_10000d68,4,0);
  FUN_ram_00010fec(&DAT_ram_10000d6c,4,0);
  FUN_ram_00010fec(0x10000800,4,0);
  FUN_ram_00010fec(&DAT_ram_10000804,4,0);
  FUN_ram_00010fec(&DAT_ram_10000808,4,0);
  _DAT_ram_1000080c = 0;
  _DAT_ram_10000d70 = 0;
  DAT_ram_10000d5f = 0;
  FUN_ram_00010f10(0x801b9400,0x400,0,1);
  DAT_ram_100008ce = DAT_ram_10000d90 + 3;
  _DAT_ram_10000a26 = DAT_ram_100008ce + 2;
  DAT_ram_100008cf = (undefined1)_DAT_ram_10000a26;
  if (_DAT_ram_10000822 < DAT_ram_100008ce) {
    _DAT_ram_10000822 = (ushort)DAT_ram_100008ce;
  }
  _DAT_ram_10000a26 = _DAT_ram_10000a26 + (short)(((uint)_DAT_ram_10000042 * 10) / 100);
  _DAT_ram_10000a10 = (uint)DAT_ram_10001746 << 0x14;
  uVar1 = FUN_ram_000062c0(_DAT_ram_1000084c * 3,10);
  if (uVar1 < _DAT_ram_10000a10) {
    _DAT_ram_10000a10 = FUN_ram_000062c0(_DAT_ram_1000084c * 3,10);
  }
  _DAT_ram_10000a14 =
       FUN_ram_000062c0(_DAT_ram_10000a38 *
                        ((uint)DAT_ram_100008ef * (uint)DAT_ram_10000557 - (uint)DAT_ram_100008ee));
  _DAT_ram_10000a0e = 0;
  iVar2 = FUN_ram_000062c0(_DAT_ram_10000a14 + 2,3);
  iVar2 = _DAT_ram_10000a10 + iVar2;
  uVar3 = FUN_ram_000062c0(_DAT_ram_10000a14 + 2,3);
  _DAT_ram_10000a0c = FUN_ram_000062c0(iVar2 + -1,uVar3);
  if (DAT_ram_10001746 != 0) {
    uVar1 = FUN_ram_000062c0(_DAT_ram_10000a14 + 2,3);
    _DAT_ram_10000a10 = _DAT_ram_10000a10 - (uVar1 >> 1);
  }
  return;
}

