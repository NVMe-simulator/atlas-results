// module: m016; entry: 0x941c; function: FUN_ram_0000941c

void FUN_ram_0000941c(int param_1,uint param_2)

{
  *(byte *)((param_2 >> 3) + param_1) =
       (&DAT_ram_80022148)[param_2 & 7] & *(byte *)(param_1 + (param_2 >> 3));
  return;
}

