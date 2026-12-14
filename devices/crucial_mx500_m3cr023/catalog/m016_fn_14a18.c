// module: m016; entry: 0x14a18; function: FUN_ram_00014a18

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00014a18(void)

{
  uint uVar1;
  
  uVar1 = DAT_ram_100008e9 - 1 & _DAT_ram_10000970;
  DAT_ram_100008d4 = (char)uVar1;
  _DAT_ram_10000a34 = _DAT_ram_10000970 >> (DAT_ram_100008ea & 0x1f);
  _DAT_ram_10000ef8 =
       (short)(((uint)DAT_ram_100008e9 + (uVar1 & 0xff) + _DAT_ram_100005bc) - 1 >>
              (DAT_ram_100008ea & 0x1f));
  return;
}

