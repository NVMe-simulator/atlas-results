// module: m016; entry: 0x8003d6d4; function: FUN_ram_8003d6d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8003d6d4(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined1 param_5)

{
  int iVar1;
  
  iVar1 = (uint)DAT_ram_1000100e * 0x10;
  *(undefined1 *)(iVar1 + 0x10006c48) = param_5;
  *(undefined2 *)(iVar1 + 0x10006c40) = param_1;
  *(undefined2 *)(iVar1 + 0x10006c42) = param_2;
  *(undefined2 *)(iVar1 + 0x10006c44) = param_4;
  *(undefined2 *)(iVar1 + 0x10006c4a) = param_3;
  *(undefined2 *)(iVar1 + 0x10006c46) = 0x36;
  DAT_ram_1000100e = FUN_ram_00009d84();
  DAT_ram_10001011 = DAT_ram_10001011 + 1;
  _DAT_ram_802f6a90 = _DAT_ram_802f6a90 + 1;
  FUN_ram_00018344();
  FUN_ram_000076c4(0x9d < DAT_ram_10001011,0x2f,1,0x1a,0,0,0);
  return;
}

