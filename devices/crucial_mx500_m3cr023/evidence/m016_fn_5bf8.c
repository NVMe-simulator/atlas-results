// module: m016; entry: 0x5bf8; function: FUN_ram_00005bf8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_00005bf8(int param_1)

{
  return (*(uint *)(_DAT_ram_10001088 + param_1 * 4) >> 0x1e ^ 1) & 1;
}

