// module: m016; entry: 0x80026264; function: FUN_ram_80026264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80026264(void)

{
  byte bVar1;
  char *extraout_r6;
  
  bVar1 = DAT_ram_50000400;
  do {
  } while (DAT_ram_500000f1 != '\0');
  DAT_ram_10000601 = 1;
  DAT_ram_10000600 = 1;
  DAT_ram_100005fe = 0;
  DAT_ram_100005ff = 1;
  DAT_ram_5000a094 = 1;
  _DAT_ram_100005bc = 1;
  FUN_ram_80025bb0();
  DAT_ram_50000400 = DAT_ram_50000400 | 1;
  FUN_ram_80024ca4(1);
  FUN_ram_00007c48(0,1,0,1,1);
  FUN_ram_00007d00(0,0,1,0);
  _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fef | 0x10;
  if ((_DAT_ram_10000624 & 0xfc) == 0) {
    DAT_ram_10001219 = 0;
    DAT_ram_50001807 = DAT_ram_50001807 | 1;
    _DAT_ram_5000a06c = 1;
    FUN_ram_80023f00(0x11);
    if (*extraout_r6 != '\0') {
      *extraout_r6 = '\0';
      _DAT_ram_10000e98 = _DAT_ram_10000e98 + -1;
      do {
      } while (_DAT_ram_10000e98 != 0);
    }
    DAT_ram_50000400 = bVar1;
  }
  DAT_ram_5000a0bc = DAT_ram_5000a0bc & 0x7f;
  return;
}

