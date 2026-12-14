// module: m016; entry: 0x8003e4f8; function: FUN_ram_8003e4f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8003e4f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((DAT_ram_1000001e & 0x10) != 0) {
    FUN_ram_00008cb8(0);
  }
  *(char *)(_DAT_ram_10000540 + 0x10d) = (char)param_1;
  FUN_ram_00008e88();
  FUN_ram_0000db14(param_1,param_2,param_3,param_4);
  return;
}

