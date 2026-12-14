// module: m016; entry: 0x5ca4; function: FUN_ram_00005ca4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00005ca4(int param_1,int param_2,uint param_3,uint param_4)

{
  *(uint *)(_DAT_ram_10001088 + param_1 * 4) =
       param_2 << (DAT_ram_10001085 & 0x1f) | param_4 | param_3;
  return;
}

