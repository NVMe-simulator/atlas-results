// module: m016; entry: 0x7d00; function: FUN_ram_00007d00

void FUN_ram_00007d00(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  param_1 = param_1 * 0xc;
  if ((param_4 == 0) || ((DAT_ram_10000868 & 8) != 0)) {
    *(undefined4 *)(param_1 + 0x5000a404) = param_2;
    *(undefined4 *)(param_1 + 0x5000a400) = param_2;
  }
  *(uint *)(param_1 + 0x5000a408) = param_3 | 0x80000000;
  return;
}

