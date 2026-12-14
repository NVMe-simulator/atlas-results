// module: m016; entry: 0x10f10; function: FUN_ram_00010f10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00010f10(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  FUN_ram_00005f58();
  for (; iVar1 = param_1, param_2 != 0; param_2 = param_2 - _DAT_ram_50000204) {
    if (param_2 < 0x2000001) {
      _DAT_ram_50000204 = param_2;
    }
    else {
      _DAT_ram_50000204 = 0x2000000;
    }
    do {
    } while (DAT_ram_50000220 == '\0');
    DAT_ram_50000201 = 0xd8;
    _DAT_ram_5000022c = (undefined2)param_3;
    _DAT_ram_5000020e = (undefined2)((uint)param_3 >> 0x10);
    DAT_ram_50000200 = 2;
    param_1 = iVar1 + 0x2000000;
    _DAT_ram_50000208 = iVar1;
  }
  do {
  } while (DAT_ram_50000220 != '\x04');
  if (param_4 != 0) {
    FUN_ram_000062fc(0x100);
  }
  return;
}

