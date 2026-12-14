// module: m016; entry: 0x993c; function: FUN_ram_0000993c

byte FUN_ram_0000993c(int param_1,int param_2)

{
  return (&DAT_ram_800220a0)[(byte)(&DAT_ram_1000055c)[param_1]] &
         (&DAT_ram_100005cc)[*(byte *)(param_2 + 0x10000560)];
}

