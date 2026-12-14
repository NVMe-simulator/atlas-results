// module: m016; entry: 0x8003e680; function: FUN_ram_8003e680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8003e680(int param_1)

{
  _DAT_ram_802f48f6 = _DAT_ram_10000942;
  DAT_ram_802f48fc = DAT_ram_10000576;
  _DAT_ram_802f48fe = 1;
  DAT_ram_802f4902 = 0;
  DAT_ram_802f4901 = 0;
  DAT_ram_802f4905 = 0;
  DAT_ram_802f48fd = DAT_ram_1000062a;
  FUN_ram_80041d74(_DAT_ram_802f48f4,_DAT_ram_10000942,param_1,1);
  FUN_ram_80041d24(param_1);
  *(undefined1 *)(param_1 + -0x7fd0b4ac) = 1;
  *(undefined1 *)(param_1 + -0x7fd0aaa8) = 1;
  return;
}

