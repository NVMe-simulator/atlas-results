// module: m016; entry: 0x1e634; function: FUN_ram_0001e634

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_0001e634(byte param_1,byte param_2,undefined4 param_3,undefined4 param_4,int param_5,
                     int param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0xffffffff;
  FUN_ram_00005f44();
  _DAT_ram_50000208 = (uint)_DAT_ram_10000038;
  if ((DAT_ram_10000862 & 0x20) == 0) {
    _DAT_ram_50000204 = _DAT_ram_10000040 - 1;
  }
  else {
    _DAT_ram_50000204 = _DAT_ram_50000208;
    _DAT_ram_50000208 = (uint)_DAT_ram_10000030;
  }
  do {
  } while (DAT_ram_50000220 != '\x04');
  DAT_ram_50000201 = 0xf0;
  _DAT_ram_5000020c = _DAT_ram_10000ca4;
  if (param_6 == 0) {
    DAT_ram_5000025c = 0;
  }
  else {
    DAT_ram_5000025c = 0x10;
  }
  if (param_7 != 0) {
    DAT_ram_5000025c = DAT_ram_5000025c | 0x20;
  }
  DAT_ram_5000025c = param_2 | param_1 | DAT_ram_5000025c;
  _DAT_ram_50000260 = param_3;
  _DAT_ram_50000264 = param_4;
  DAT_ram_50000200 = 1;
  uVar2 = 0xffffffff;
  if ((DAT_ram_5000025e & 1) != 0) {
    uVar1 = (uint)_DAT_ram_50000268;
    uVar2 = _DAT_ram_50000274;
  }
  if (param_5 == 1) {
    uVar1 = uVar2;
  }
  return uVar1 & 0xffff;
}

