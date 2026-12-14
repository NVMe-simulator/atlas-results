// module: m016; entry: 0x93c0; function: FUN_ram_000093c0

byte FUN_ram_000093c0(int param_1,uint param_2)

{
  return (&DAT_ram_800220a0)[param_2 & 7] & *(byte *)(param_1 + (param_2 >> 3));
}

