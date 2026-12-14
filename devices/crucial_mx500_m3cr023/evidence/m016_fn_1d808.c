// module: m016; entry: 0x1d808; function: FUN_ram_0001d808

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001d808(undefined4 param_1,uint param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  undefined2 local_5c [32];
  
  if (param_3 == 0) {
    uVar1 = _DAT_ram_1000090c;
  }
  else {
    uVar1 = _DAT_ram_1000090e;
  }
  FUN_ram_00009890();
  FUN_ram_00010e84(0x40000000,(uint)DAT_ram_1000056a << 9,0x55aacc33);
  uVar2 = 0;
  do {
    local_5c[uVar2] = 0xffff;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x20);
  do {
    if ((int)(uint)uVar1 <= (int)param_2) {
      return;
    }
    _DAT_ram_100005c6 = (undefined2)param_2;
    FUN_ram_0000ff5c();
    FUN_ram_0001cc08(0xff,0xff,local_5c);
    FUN_ram_0000f160(param_1,0,0,0);
    param_2 = param_2 + 1 & 0xffff;
  } while ((DAT_ram_10000e9a & 0x40) == 0);
  return;
}

