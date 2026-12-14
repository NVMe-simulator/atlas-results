// module: m016; entry: 0x5c20; function: FUN_ram_00005c20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_ram_00005c20(int param_1)

{
  return (*(uint *)(_DAT_ram_10001088 + param_1 * 4) & 0x7fffffff) == 0x7fffffff;
}

