// module: m016; entry: 0x8003cc28; function: FUN_ram_8003cc28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8003cc28(int param_1)

{
  char cVar1;
  
  if ((DAT_ram_10000660 & 0x10) == 0 || param_1 == 0) {
    if ((DAT_ram_10000660 & 8) == 0) {
      return;
    }
    if (param_1 != 0) {
      return;
    }
  }
  cVar1 = '\0';
  *(undefined1 *)(param_1 + -0x7fd09576) = 0;
  *(undefined2 *)(param_1 * 2 + -0x7fd09574) = 0;
  *(undefined1 *)(param_1 + -0x7fd0b6dc) = 0;
  if ((DAT_ram_10000866 & 0x10) == 0) {
    if (param_1 == 0) {
      DAT_ram_802f6a88 = 0;
      goto LAB_ram_8003ccf2;
    }
  }
  else {
    (&DAT_ram_802f6a88)[param_1] = '\0';
    _DAT_ram_10000932 = (undefined2)_DAT_ram_10001058;
    _DAT_ram_10000934 = _DAT_ram_10000932;
    FUN_ram_00017444(_DAT_ram_10001058 & 0xffff,(uint)_DAT_ram_1000105e << (DAT_ram_100008ea & 0x1f)
                     ,0);
    _DAT_ram_10001004 = _DAT_ram_10001004 + 1;
    _DAT_ram_10000ffe = 0;
    _DAT_ram_10001002 = 0;
    _DAT_ram_10001000 = 0;
  }
  cVar1 = (&DAT_ram_802f6a88)[param_1];
LAB_ram_8003ccf2:
  do {
  } while (cVar1 != '\0');
  return;
}

