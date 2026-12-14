// module: m016; entry: 0x8003de68; function: FUN_ram_8003de68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8003de68(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  do {
  } while (DAT_ram_50000220 == '\0');
  DAT_ram_50000201 = 0xc0;
  if (param_1 == 0) {
    FUN_ram_00005f58();
    DAT_ram_50000258 = 0x20;
    DAT_ram_50000201 = DAT_ram_50000201 & 0xdf | 0x10;
    _DAT_ram_5000020c = param_2 * 0x200 + 0x40000000;
    _DAT_ram_50000208 = -0x7fe97000;
  }
  else {
    FUN_ram_00005f44();
    DAT_ram_50000201 = DAT_ram_50000201 & 0xef | 0x20;
    if (param_1 != 3) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    DAT_ram_50000258 = 0x30;
    _DAT_ram_5000020c = -0x7fe97000;
    _DAT_ram_50000208 = param_2 * 0x200 + 0x40000000;
  }
  if (param_1 == 0 || param_1 == 3) {
    _DAT_ram_50000204 = param_3 << 9;
  }
  else {
    uVar1 = param_3 + 1U & 0xffff;
    if ((DAT_ram_802f48f8 & 1) != 0) {
      uVar1 = uVar1 + 1 & 0xffff;
    }
    _DAT_ram_50000204 = (uVar1 >> 1) << 10;
  }
  DAT_ram_50000200 = 0x22;
  do {
  } while (DAT_ram_50000220 != '\x04');
  FUN_ram_000062fc(0x200);
  DAT_ram_50000258 = DAT_ram_50000258 & 0xbf;
  return;
}

