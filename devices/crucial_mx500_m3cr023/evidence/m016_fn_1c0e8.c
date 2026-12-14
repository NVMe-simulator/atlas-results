// module: m016; entry: 0x1c0e8; function: FUN_ram_0001c0e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001c0e8(void)

{
  undefined4 local_14;
  
  _DAT_ram_10000954 = *(undefined2 *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2);
  _DAT_ram_100008dc = *(undefined4 *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4);
  local_14 = _DAT_ram_100008dc;
  FUN_ram_0000ffd0(&local_14,&DAT_ram_10000577,&DAT_ram_10000576);
  _DAT_ram_100005c6 = (short)local_14;
  DAT_ram_1000093e = DAT_ram_10000577;
  _DAT_ram_10000940 = (short)local_14;
  DAT_ram_1000093f = DAT_ram_10000576;
  return;
}

