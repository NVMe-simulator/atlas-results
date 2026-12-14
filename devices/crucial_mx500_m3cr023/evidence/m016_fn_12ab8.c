// module: m016; entry: 0x12ab8; function: FUN_ram_00012ab8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00012ab8(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_ram_00007944(0x41,0xf5,1,param_1,0,0,0,0);
  _DAT_ram_10000df6 = _DAT_ram_10000df6 + -1;
  _DAT_ram_1000082e = _DAT_ram_1000082e + -1;
  FUN_ram_0001bf2c(param_1,0);
  uVar1 = FUN_ram_0000fc4c(param_1);
  if (DAT_ram_1000097e == '\0') {
    FUN_ram_0000f6fc(uVar1,1,1);
  }
  return;
}

