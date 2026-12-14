// module: m016; entry: 0x9d34; function: FUN_ram_00009d34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_00009d34(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 < (int)(_DAT_ram_1000105e - 1)) {
    uVar1 = param_1 + 1U & 0xffff;
  }
  return uVar1;
}

