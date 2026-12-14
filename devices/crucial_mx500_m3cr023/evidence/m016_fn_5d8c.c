// module: m016; entry: 0x5d8c; function: FUN_ram_00005d8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00005d8c(int param_1,uint param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)(_DAT_ram_10001088 + param_1 * 4);
  *puVar1 = *puVar1 & 0xffff0000 | param_2;
  return;
}

