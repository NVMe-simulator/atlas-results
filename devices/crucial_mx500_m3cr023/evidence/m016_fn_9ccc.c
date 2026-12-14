// module: m016; entry: 0x9ccc; function: FUN_ram_00009ccc

uint FUN_ram_00009ccc(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 < 0x4f) {
    uVar1 = param_1 + 1U & 0xff;
  }
  return uVar1;
}

