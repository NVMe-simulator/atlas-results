// module: m016; entry: 0xda38; function: FUN_ram_0000da38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_0000da38(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 == 0) {
    uVar2 = param_2 + param_1 & (uint)_DAT_ram_10007742;
  }
  else if (param_3 == 1) {
    uVar2 = ((param_1 & 0x1ff) + param_2 & 0x1ff) + 0x200;
  }
  else if (param_3 == 2) {
    uVar2 = FUN_ram_000062dc(param_2 + param_1,_DAT_ram_10001050);
    uVar2 = uVar2 & 0xffff;
  }
  else if (param_3 == 3) {
    iVar1 = FUN_ram_000062dc((param_1 - _DAT_ram_10001058) + param_2,_DAT_ram_10001054);
    uVar2 = _DAT_ram_10001058 + iVar1 & 0xffff;
  }
  else if (param_3 == 6) {
    iVar1 = FUN_ram_000062dc((param_1 - _DAT_ram_802f6b20) + param_2,_DAT_ram_100010e4);
    uVar2 = _DAT_ram_802f6b20 + iVar1 & 0xffff;
  }
  else {
    uVar2 = param_2 + param_1 & 0x3ff;
  }
  return uVar2;
}

