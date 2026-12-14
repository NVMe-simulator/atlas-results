// module: m016; entry: 0x8003cbc4; function: FUN_ram_8003cbc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8003cbc4(void)

{
  _DAT_ram_5000138a = (ushort)DAT_ram_802f44e1;
  DAT_ram_50001389 = (char)((int)(uint)DAT_ram_10000568 >> 1) - 1U | DAT_ram_50001389 & 0x80 | 0x20;
  DAT_ram_50001384 = DAT_ram_50001384 & 0x7f;
  DAT_ram_50001386 = DAT_ram_50001386 & 0xfc;
  return;
}

