// module: m016; entry: 0x1e968; function: FUN_ram_0001e968

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001e968(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (uint)_DAT_ram_10000e9e * 0x10;
  _DAT_ram_10006c3c = (undefined4 *)(iVar1 + 0x1000563c);
  *_DAT_ram_10006c3c = param_2;
  *(undefined4 *)(iVar1 + 0x10005640) = param_3;
  *(short *)(iVar1 + 0x10005646) = (short)param_1;
  *(undefined2 *)(iVar1 + 0x1000564a) = 0x470;
  _DAT_ram_10000ea8 = _DAT_ram_10000ea8 + 1;
  _DAT_ram_10000e9e = FUN_ram_000182c8();
  *(undefined1 *)((param_1 >> 3) + 0x50006000) = 0xff;
  return;
}

