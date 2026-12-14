// module: m016; entry: 0x5e40; function: FUN_ram_00005e40

uint FUN_ram_00005e40(int param_1)

{
  return *(uint *)(&DAT_ram_80022150 + (uint)DAT_ram_10001085 * 4) &
         *(uint *)(param_1 * 4 + -0x7fdf50e4);
}

