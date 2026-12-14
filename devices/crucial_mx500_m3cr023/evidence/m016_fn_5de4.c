// module: m016; entry: 0x5de4; function: FUN_ram_00005de4

void FUN_ram_00005de4(int param_1,int param_2,uint param_3)

{
  *(uint *)(param_1 * 4 + -0x7fdf50e4) = param_2 << (DAT_ram_10001085 & 0x1f) | param_3;
  return;
}

