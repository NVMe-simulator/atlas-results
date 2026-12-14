// module: m016; entry: 0x5e14; function: FUN_ram_00005e14

uint FUN_ram_00005e14(int param_1)

{
  return *(uint *)(param_1 * 4 + -0x7fdf50e4) >> (DAT_ram_10001085 & 0x1f) & 0xffff;
}

