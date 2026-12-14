// module: m016; entry: 0x182c8; function: FUN_ram_000182c8

uint FUN_ram_000182c8(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 < 0x15f) {
    uVar1 = param_1 + 1U & 0xffff;
  }
  return uVar1;
}

