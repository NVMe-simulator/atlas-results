// module: m016; entry: 0x5cdc; function: FUN_ram_00005cdc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_00005cdc(int param_1)

{
  return (*(uint *)(_DAT_ram_10001088 + param_1 * 4) & 0x3fffffff) >> (DAT_ram_10001085 & 0x1f) &
         0xffff;
}

