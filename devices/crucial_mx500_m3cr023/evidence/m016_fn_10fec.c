// module: m016; entry: 0x10fec; function: FUN_ram_00010fec

void FUN_ram_00010fec(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  if (((param_2 < 0x40) || (((uint)param_1 & 3) != 0)) || ((param_2 & 3) != 0)) {
    uVar1 = 0;
    if (param_2 != 0) {
      do {
        *(char *)param_1 = (char)param_3;
        uVar1 = uVar1 + 1;
        param_1 = (uint *)((int)param_1 + 1);
      } while (uVar1 < param_2);
    }
  }
  else {
    uVar1 = 0;
    if (param_2 >> 2 != 0) {
      do {
        *param_1 = param_3 << 8 | param_3 << 0x10 | param_3 << 0x18 | param_3;
        uVar1 = uVar1 + 1;
        param_1 = param_1 + 1;
      } while (uVar1 < param_2 >> 2);
    }
  }
  return;
}

