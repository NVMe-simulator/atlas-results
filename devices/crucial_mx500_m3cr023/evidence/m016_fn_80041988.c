// module: m016; entry: 0x80041988; function: FUN_ram_80041988

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80041988(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined2 uVar1;
  
  DAT_ram_100005c8 = FUN_ram_000084d8(_DAT_ram_1000095c);
  uVar1 = FUN_ram_000062dc(param_5,DAT_ram_100009b2);
  FUN_ram_80041244(param_1,(uint)DAT_ram_10000576 +
                           ((uint)DAT_ram_100005c8 << (DAT_ram_10000555 & 0x1f)) & 0xff,uVar1);
  _DAT_ram_100005c6 = _DAT_ram_10000942;
  FUN_ram_00008448();
  FUN_ram_00008018(DAT_ram_100005c8);
  *(undefined1 *)(_DAT_ram_10000540 + 0x10d) = 0;
  FUN_ram_000090dc(1,0,_DAT_ram_1000095c);
  FUN_ram_00008cb8(0);
  if ((DAT_ram_10000860 & 2) == 0) {
    *(char *)(_DAT_ram_10000540 + 0x10d) = (char)param_2;
    FUN_ram_00008e88();
    FUN_ram_0000db14(param_2,param_3,param_4,param_6);
  }
  else {
    FUN_ram_00008c08(param_7);
  }
  return;
}

