// module: m016; entry: 0x7b00; function: FUN_ram_00007b00

bool FUN_ram_00007b00(int param_1,uint param_2)

{
  return ((&DAT_ram_800220a0)[param_2 & 7] & *(byte *)(param_1 + (param_2 >> 3))) != 0;
}

