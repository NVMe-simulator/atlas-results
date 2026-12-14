// module: m016; entry: 0x5d0c; function: FUN_ram_00005d0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_00005d0c(int param_1)

{
  return *(uint *)(&DAT_ram_80022150 + (uint)DAT_ram_10001085 * 4) &
         *(uint *)(_DAT_ram_10001088 + param_1 * 4);
}

