// module: m016; entry: 0x9dc4; function: FUN_ram_00009dc4

uint FUN_ram_00009dc4(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 < 0xf) {
    uVar1 = param_1 + 1U & 0xff;
  }
  return uVar1;
}

