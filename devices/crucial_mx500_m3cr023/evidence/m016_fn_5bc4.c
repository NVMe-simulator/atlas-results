// module: m016; entry: 0x5bc4; function: FUN_ram_00005bc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_ram_00005bc4(int param_1)

{
  return (*(uint *)(_DAT_ram_10001088 + param_1 * 4) & 0x60000000) == 0x40000000;
}

