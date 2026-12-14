// module: m016; entry: 0x9ac4; function: FUN_ram_00009ac4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00009ac4(int param_1)

{
  byte bVar1;
  char cVar2;
  char *extraout_r3;
  uint uVar3;
  char extraout_r8;
  byte *extraout_r8_00;
  undefined1 *extraout_r9;
  char *extraout_r9_00;
  char *extraout_r10;
  int *extraout_r11;
  
  bVar1 = DAT_ram_10000868;
  uVar3 = *(uint *)(_DAT_ram_10001088 + param_1 * 4);
  DAT_ram_10000868 = DAT_ram_10000868 & 0xdf;
  if ((uVar3 & 0x40000000) != 0) {
    DAT_ram_10000868 = bVar1 & 0xdf | 0x20;
    if ((uVar3 & 0x60000000) == 0x40000000) {
      DAT_ram_10000fa2 = 1;
      DAT_ram_10000fa3 = 0;
    }
    else if ((uVar3 & 0x7fffffff) == 0x7fffffff) {
      DAT_ram_10000fa2 = 2;
      DAT_ram_10000fa3 = 0xff;
    }
    else {
      DAT_ram_10000fa2 = 0;
      DAT_ram_10000fa3 =
           (byte)*(undefined4 *)(&DAT_ram_80022150 + (uint)DAT_ram_10001085 * 4) & (byte)uVar3;
    }
    DAT_ram_10000922 = 0;
    _DAT_ram_1000095c = 0;
    _DAT_ram_100008f8 = FUN_ram_000062dc(param_1,_DAT_ram_10000900);
    return;
  }
  _DAT_ram_1000095c = (undefined2)((uVar3 & 0x3fffffff) >> (DAT_ram_10001085 & 0x1f));
  _DAT_ram_100008f8 = *(uint *)(&DAT_ram_80022150 + (uint)DAT_ram_10001085 * 4) & uVar3;
  _DAT_ram_100008e0 = _DAT_ram_100008f8 >> (DAT_ram_100008f0 & 0x1f);
  DAT_ram_10000922 = DAT_ram_100008ef - 1U & (byte)_DAT_ram_100008f8;
  if (DAT_ram_1000097f == '\0') {
    uVar3 = FUN_ram_000062c0();
    _DAT_ram_10000942 = (undefined2)uVar3;
    cVar2 = FUN_ram_000062c0(*extraout_r11 - (uint)*extraout_r8_00 * (uVar3 & 0xffff) & 0xff,
                             *extraout_r9);
    *extraout_r10 = cVar2;
    *extraout_r3 = extraout_r8 - *extraout_r9_00 * cVar2;
    return;
  }
  _DAT_ram_10000942 = (short)(_DAT_ram_100008e0 >> (DAT_ram_10000980 & 0x1f));
  uVar3 = _DAT_ram_100008e0 & DAT_ram_10000557 - 1;
  DAT_ram_1000093d = (char)((int)(uVar3 & 0xff) >> (DAT_ram_10000981 & 0x1f));
  DAT_ram_1000093c = DAT_ram_10000556 - 1U & (byte)uVar3;
  return;
}

