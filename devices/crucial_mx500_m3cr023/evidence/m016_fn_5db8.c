// module: m016; entry: 0x5db8; function: FUN_ram_00005db8

bool FUN_ram_00005db8(int param_1)

{
  return (*(uint *)(param_1 * 4 + -0x7fdf50e4) & 0x7fffffff) == 0x7fffffff;
}

