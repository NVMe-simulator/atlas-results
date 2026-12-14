// module: m016; entry: 0x1997c; function: FUN_ram_0001997c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001997c(void)

{
  uint uVar1;
  
  _DAT_ram_10000970 = *_DAT_ram_10006c3c;
  _DAT_ram_100005bc = _DAT_ram_10006c3c[1];
  uVar1 = DAT_ram_100008e9 - 1 & _DAT_ram_10000970;
  DAT_ram_100008d4 = (undefined1)uVar1;
  _DAT_ram_10000a34 = _DAT_ram_10000970 >> (DAT_ram_100008ea & 0x1f);
  _DAT_ram_10000ef8 =
       (undefined2)
       (((uint)DAT_ram_100008e9 + (uVar1 & 0xff) + _DAT_ram_100005bc) - 1 >>
       (DAT_ram_100008ea & 0x1f));
  DAT_ram_10000604 = (undefined1)_DAT_ram_10006c3c[3];
  _DAT_ram_100005c0 = _DAT_ram_100005bc;
  if ((DAT_ram_5000a0f9 & 0x80) != 0) {
    FUN_ram_000075b4(1,0);
  }
  return;
}

