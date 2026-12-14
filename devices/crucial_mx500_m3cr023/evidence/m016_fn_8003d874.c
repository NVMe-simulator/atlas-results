// module: m016; entry: 0x8003d874; function: FUN_ram_8003d874

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8003d874(int param_1)

{
  int iVar1;
  
  iVar1 = (uint)DAT_ram_1000100e * 0x10;
  *(ushort *)(iVar1 + 0x10006c40) = (ushort)DAT_ram_10000cfa;
  *(undefined1 *)(param_1 + -0x7fd0b6dc) = 1;
  *(undefined2 *)(iVar1 + 0x10006c42) = 0;
  *(undefined2 *)(iVar1 + 0x10006c4a) = 0;
  *(undefined2 *)(iVar1 + 0x10006c44) = 1;
  *(undefined2 *)(iVar1 + 0x10006c46) = 0x274;
  *(undefined1 *)(iVar1 + 0x10006c4c) = DAT_ram_802f44e1;
  DAT_ram_1000100e = FUN_ram_00009d84();
  DAT_ram_10001011 = DAT_ram_10001011 + '\x01';
  _DAT_ram_802f6a90 = _DAT_ram_802f6a90 + 1;
  return;
}

