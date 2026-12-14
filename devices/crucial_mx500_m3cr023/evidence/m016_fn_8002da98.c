// module: m016; entry: 0x8002da98; function: FUN_ram_8002da98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8002da98(void)

{
  FUN_ram_00010f10(0x801e9440,0x400,0,1);
  FUN_ram_00010f10(0x801ba440,0x2000,0,1);
  FUN_ram_00010f10(0x801bc440,0x8000,0,1);
  FUN_ram_00010f10(0x801d4440,0x8000,0,1);
  FUN_ram_00010f10(0x801c4440,0x4000,0xffffffff,1);
  FUN_ram_00010f10(0x801c8440,0x4000,0xffffffff,1);
  FUN_ram_00010f10(0x801dc440,0x800,0xffffffff,1);
  FUN_ram_00010f10(0x801dcc40,0x800,0xffffffff,1);
  FUN_ram_00010fec(&DAT_ram_10000ce0,4,0xff);
  FUN_ram_00010fec(&DAT_ram_10000ce8,4,0xff);
  FUN_ram_00010fec(&DAT_ram_10000a68,8,0xff);
  _DAT_ram_10000e08 = 0xffff;
  _DAT_ram_1000088a = 0xffff;
  _DAT_ram_10000888 = 0xffff;
  _DAT_ram_10000d0c = 0xffff;
  _DAT_ram_10000d06 = 0xffff;
  _DAT_ram_10000890 = 0xffff;
  _DAT_ram_1000088e = 0xffff;
  _DAT_ram_10000898 = 0;
  _DAT_ram_100008a0 = 0;
  _DAT_ram_10000df6 = 0;
  _DAT_ram_1000082e = 0;
  _DAT_ram_10000df8 = 0;
  _DAT_ram_10000818 = 0;
  DAT_ram_10000da4 = 0;
  _DAT_ram_10000830 = 0;
  DAT_ram_10000d91 = 0;
  _DAT_ram_10000bee = 0;
  _DAT_ram_10000dbe = 0;
  _DAT_ram_10000dbc = 0;
  _DAT_ram_10000dba = 0;
  _DAT_ram_10000e14 = 0xffff;
  _DAT_ram_10000db0 = 0;
  _DAT_ram_10000db8 = 0;
  _DAT_ram_10000db6 = 0;
  _DAT_ram_10000db4 = 0;
  _DAT_ram_10000dfc = 0;
  DAT_ram_10000869 = 0;
  DAT_ram_10000ce4 = 0;
  DAT_ram_10000577 = 0;
  do {
    FUN_ram_00011918(DAT_ram_10000577);
    DAT_ram_10000577 = DAT_ram_10000577 + 1;
  } while (DAT_ram_10000577 < 2);
  DAT_ram_10000cfa = '\0';
  do {
    FUN_ram_000119e8(DAT_ram_10000cfa);
    DAT_ram_10000cfa = DAT_ram_10000cfa + '\x01';
  } while (DAT_ram_10000cfa == '\0');
  _DAT_ram_10000838 = 0;
  _DAT_ram_10000834 = 0;
  _DAT_ram_10000932 = (undefined2)_DAT_ram_10001058;
  FUN_ram_00010fec(0x802d0734,0x400,0);
  return;
}

