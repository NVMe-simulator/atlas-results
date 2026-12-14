// module: m016; entry: 0x93ec; function: FUN_ram_000093ec

void FUN_ram_000093ec(int param_1,uint param_2)

{
  *(byte *)((param_2 >> 3) + param_1) =
       (&DAT_ram_800220a0)[param_2 & 7] | *(byte *)(param_1 + (param_2 >> 3));
  return;
}

