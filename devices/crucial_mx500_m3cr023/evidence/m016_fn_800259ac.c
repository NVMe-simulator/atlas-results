// module: m016; entry: 0x800259ac; function: FUN_ram_800259ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_800259ac(void)

{
  int iVar1;
  
  iVar1 = (uint)DAT_ram_1000064d * (uint)DAT_ram_1000064c * (uint)_DAT_ram_10000650;
  DAT_ram_40000002 = (char)_DAT_ram_10000652;
  DAT_ram_40000003 = (char)((ushort)_DAT_ram_10000652 >> 8);
  DAT_ram_40000006 = DAT_ram_10000654;
  DAT_ram_40000007 = 0;
  DAT_ram_4000000c = DAT_ram_10000655;
  DAT_ram_4000000d = 0;
  DAT_ram_4000006c = (char)_DAT_ram_10000650;
  DAT_ram_4000006d = (char)(_DAT_ram_10000650 >> 8);
  DAT_ram_4000006e = DAT_ram_1000064d;
  DAT_ram_4000006f = 0;
  DAT_ram_40000070 = DAT_ram_1000064c;
  DAT_ram_40000071 = 0;
  DAT_ram_40000072 = (char)iVar1;
  DAT_ram_40000073 = (char)((uint)iVar1 >> 8);
  DAT_ram_40000074 = (char)((uint)iVar1 >> 0x10);
  DAT_ram_40000075 = (char)((uint)iVar1 >> 0x18);
  DAT_ram_40000076 = DAT_ram_10000fa0;
  DAT_ram_40000077 = 1;
  _DAT_ram_40000078 = _DAT_ram_10000580;
  if (0xfffffff < _DAT_ram_10000580) {
    _DAT_ram_40000078 = 0xfffffff;
  }
  _DAT_ram_400000c8 = _DAT_ram_10000580;
  if (DAT_ram_10000b24 != '\x02') {
    _DAT_ram_400001cc = _DAT_ram_10000580;
  }
  return;
}

