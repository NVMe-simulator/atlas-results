// module: m016; entry: 0x8002dfb4; function: FUN_ram_8002dfb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8002dfb4(void)

{
  FUN_ram_00010fec(0x10000690,0x42,0xff);
  FUN_ram_00010fec(0x100006d4,0x42,0xff);
  FUN_ram_00010fec(0x10001b0c,0x42,0);
  FUN_ram_00010f10(_DAT_ram_100022c8,(uint)_DAT_ram_10000dd0 * (uint)DAT_ram_10000de0 * 4,0xffffffff
                   ,1);
  FUN_ram_00010fec(&DAT_ram_10000df0,4,0);
  FUN_ram_00010fec(0x10001b94,0x80,0);
  FUN_ram_00010fec(0x10001c14,0x20,0);
  FUN_ram_00010f10(0x801b9800,0x400,0,1);
  FUN_ram_00010f10(_DAT_ram_10002248,
                   (uint)DAT_ram_10000de0 *
                   (((int)(uint)_DAT_ram_10000dd0 >> 3) + 0xfU & 0xfffffff0),0,1);
  FUN_ram_00010f10(0x801cc440,0x8000,0xffffffff,1);
  _DAT_ram_10000cf6 = 0;
  _DAT_ram_10000cf4 = 0;
  DAT_ram_10000cf2 = 0;
  _DAT_ram_10000cf8 = 0;
  _DAT_ram_10000e00 = 0xffffffff;
  _DAT_ram_10000678 = 0xffff;
  _DAT_ram_10000688 = 0xffff;
  _DAT_ram_10000680 = 0;
  _DAT_ram_1000068a = 0xffff;
  _DAT_ram_10000684 = 0;
  _DAT_ram_1000079c = 0;
  _DAT_ram_1000079e = 0xffff;
  _DAT_ram_100007a0 = 0xffff;
  FUN_ram_00010fec(&DAT_ram_10000718,2,0xff);
  FUN_ram_00010fec(0x1000071c,0x80,0xff);
  DAT_ram_10000e57 = 0;
  DAT_ram_10000e56 = 0;
  DAT_ram_10000e55 = 0;
  DAT_ram_1000101a = 1;
  _DAT_ram_10000dcc = 0;
  _DAT_ram_10000df8 = 0;
  _DAT_ram_10000818 = 0;
  DAT_ram_10000dc8 = 0;
  DAT_ram_10000868 = DAT_ram_10000868 & 0xef;
  DAT_ram_10000df4 = 0;
  _DAT_ram_100007a8 = 0;
  _DAT_ram_100007a4 = 0;
  return;
}

