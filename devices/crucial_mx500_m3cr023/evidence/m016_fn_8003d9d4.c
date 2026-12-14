// module: m016; entry: 0x8003d9d4; function: FUN_ram_8003d9d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8003d9d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_8003d968(param_1,DAT_ram_1000100e,param_2,param_3,0);
  if ((*(ushort *)((uint)DAT_ram_1000100e * 0x10 + 0x10006c46) & 4) != 0) {
    _DAT_ram_802f6a90 = _DAT_ram_802f6a90 + 1;
  }
  DAT_ram_1000100e = FUN_ram_00009d84();
  DAT_ram_10001011 = DAT_ram_10001011 + '\x01';
  FUN_ram_00018344();
  return;
}

