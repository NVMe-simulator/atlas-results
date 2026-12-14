// module: m016; entry: 0x80023f5c; function: FUN_ram_80023f5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80023f5c(int param_1)

{
  DAT_ram_5000a5ba = DAT_ram_5000a5ba | 0x80;
  _DAT_ram_5000a088 = param_1 << 0x18 | 0x514034;
  if (((DAT_ram_10000863 & 4) != 0) && (DAT_ram_10000cda != '\0')) {
    _DAT_ram_5000a088 = CONCAT13((char)param_1,0x534034);
  }
  _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fef | 0x10000;
  FUN_ram_00007944(0x82,1,1,param_1,0,0,0,0);
  return;
}

