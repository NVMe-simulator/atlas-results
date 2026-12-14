// module: m016; entry: 0x7d40; function: FUN_ram_00007d40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00007d40(void)

{
  _DAT_ram_5000a088 = 0x504034;
  if (((DAT_ram_10000863 & 4) != 0) && (DAT_ram_10000cda != '\0')) {
    _DAT_ram_5000a088 = 0x524034;
  }
  _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fef | 0x10000;
  return;
}

