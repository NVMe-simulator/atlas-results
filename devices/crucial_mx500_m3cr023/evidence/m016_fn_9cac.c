// module: m016; entry: 0x9cac; function: FUN_ram_00009cac

uint FUN_ram_00009cac(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 < 8) {
    uVar1 = param_1 + 1U & 0xff;
  }
  return uVar1;
}

