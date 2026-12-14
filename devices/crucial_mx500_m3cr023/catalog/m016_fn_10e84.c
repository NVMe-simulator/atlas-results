// module: m016; entry: 0x10e84; function: FUN_ram_00010e84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00010e84(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  do {
  } while (DAT_ram_50000220 == '\0');
  DAT_ram_50000201 = 0xe8;
  _DAT_ram_5000022c = (undefined2)param_3;
  _DAT_ram_5000020e = (undefined2)((uint)param_3 >> 0x10);
  DAT_ram_50000200 = 2;
  do {
  } while (DAT_ram_50000220 != '\x04');
  _DAT_ram_50000204 = param_2;
  _DAT_ram_50000208 = param_1;
  FUN_ram_000062fc(0x100);
  return;
}

