// module: m016; entry: 0x800375fc; function: FUN_ram_800375fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_800375fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     int param_5,int param_6)

{
  FUN_ram_00005f58();
  do {
  } while (DAT_ram_50001320 == '\0');
  DAT_ram_50001301 = 0xc0;
  _DAT_ram_50001302 = 0;
  if (param_1 == 2) {
    DAT_ram_50001301 = 0xe0;
  }
  else if (param_1 == 1) {
    DAT_ram_50001301 = 0xd0;
  }
  else {
    FUN_ram_000076c4(1,0x34,1,param_1,0,0,0);
  }
  if (param_5 != 0) {
    DAT_ram_50001301 = DAT_ram_50001301 & 0x7f;
  }
  DAT_ram_50001300 = 2;
  _DAT_ram_50001304 = param_4;
  _DAT_ram_50001308 = param_3;
  _DAT_ram_5000130c = param_2;
  if (param_6 != 0) {
    do {
    } while (DAT_ram_50001320 != ' ');
    FUN_ram_000062fc(0x100);
  }
  if (param_6 != 0) {
    do {
    } while (DAT_ram_50001320 != ' ');
    FUN_ram_000062fc(0x100);
  }
  return;
}

