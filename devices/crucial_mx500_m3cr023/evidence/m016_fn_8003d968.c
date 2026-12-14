// module: m016; entry: 0x8003d968; function: FUN_ram_8003d968

void FUN_ram_8003d968(undefined2 param_1,int param_2)

{
  uint uVar1;
  
  param_2 = param_2 * 0x10;
  *(undefined2 *)(param_2 + 0x10006c40) = 0;
  *(undefined2 *)(param_2 + 0x10006c42) = param_1;
  *(ushort *)(param_2 + 0x10006c44) = (ushort)DAT_ram_10000568;
  *(undefined2 *)(param_2 + 0x10006c46) = 0x70;
  *(undefined2 *)(param_2 + 0x10006c46) = 0x174;
  *(undefined2 *)(param_2 + 0x10006c46) = 0x974;
  uVar1 = (uint)DAT_ram_10000cfa;
  *(ushort *)(param_2 + 0x10006c4a) = (ushort)(byte)(&DAT_ram_802f6a88)[uVar1];
  (&DAT_ram_802f6a88)[uVar1] = 0;
  return;
}

