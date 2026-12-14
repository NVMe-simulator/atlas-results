// module: m016; entry: 0x5d40; function: FUN_ram_00005d40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ram_00005d40(int param_1)

{
  return CONCAT44(param_1,(*(uint *)(_DAT_ram_10001088 + param_1 * 4) & 0x3fff0000) >> 0x10);
}

