// module: m016; entry: 0x9d84; function: FUN_ram_00009d84

uint FUN_ram_00009d84(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 < 0x9e) {
    uVar1 = param_1 + 1U & 0xff;
  }
  return uVar1;
}

