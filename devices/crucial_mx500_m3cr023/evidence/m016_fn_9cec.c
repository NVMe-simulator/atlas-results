// module: m016; entry: 0x9cec; function: FUN_ram_00009cec

uint FUN_ram_00009cec(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 < 0x40) {
    uVar1 = param_1 + 1U & 0xff;
  }
  return uVar1;
}

