// module: m016; entry: 0x5f6c; function: FUN_ram_00005f6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00005f6c(undefined4 param_1,int param_2,undefined1 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  undefined1 *puVar1;
  
  if (param_8 != 0) {
    FUN_ram_0001035c();
  }
  FUN_ram_000078f0(param_1);
  puVar1 = _DAT_ram_10000540;
  _DAT_ram_10000540[4] = 0xff;
  *puVar1 = *(undefined1 *)((param_2 >> (DAT_ram_1000062d & 0x1f)) + 0x10000560);
  puVar1 = _DAT_ram_10000540;
  _DAT_ram_10000540[0x10d] = param_3;
  puVar1[8] = 0xef;
  puVar1[0x10] = 1;
  do {
  } while (puVar1[0xe3] != '\0');
  FUN_ram_0000d98c(param_4,0);
  FUN_ram_0000d98c(param_5,0);
  FUN_ram_0000d98c(param_6,0);
  FUN_ram_0000d98c(param_7,0);
  if (param_8 != 0) {
    FUN_ram_0001035c(param_1,param_2);
  }
  return;
}

