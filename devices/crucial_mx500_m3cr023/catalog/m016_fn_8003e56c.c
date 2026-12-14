// module: m016; entry: 0x8003e56c; function: FUN_ram_8003e56c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_ram_8003e56c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,undefined4 param_6,int param_7)

{
  if (param_7 == 0) {
    DAT_ram_100005c8 = FUN_ram_000084d8();
  }
  else {
    DAT_ram_100005c8 = FUN_ram_0000e8cc();
    if ((DAT_ram_10000867 & 8) != 0) {
      DAT_ram_10001100 = 1;
    }
  }
  _DAT_ram_100005c6 = _DAT_ram_10000942;
  FUN_ram_00008448();
  FUN_ram_00008018(DAT_ram_100005c8);
  if ((DAT_ram_1000001e & 0x10) == 0) {
    FUN_ram_000090dc(1,param_7,param_1);
  }
  else {
    FUN_ram_00008894(1,param_7,param_1);
  }
  if (param_5 != 0) {
    FUN_ram_8003e4f8(param_2,param_3,param_4,param_6);
  }
  DAT_ram_10001100 = 0;
  return 0;
}

