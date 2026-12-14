// module: m016; entry: 0x1eb60; function: FUN_ram_0001eb60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001eb60(uint param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = *(uint *)(_DAT_ram_10001088 + param_1 * 4);
  if ((uVar5 & 0x40000000) == 0) {
    uVar2 = (uVar5 & 0x3fffffff) >> (DAT_ram_10001085 & 0x1f);
    uVar6 = uVar2 & 0xffff;
    uVar5 = *(uint *)(&DAT_ram_80022150 + (uint)DAT_ram_10001085 * 4) & uVar5;
    if (_DAT_ram_10000d0c == uVar6) {
      FUN_ram_00019af0(uVar5);
    }
    piVar1 = (int *)(uVar6 * 4 + -0x7fe33bc0);
    iVar3 = *piVar1 + -1;
    *piVar1 = iVar3;
    if (((&DAT_ram_800220a0)[uVar2 & 7] & *(byte *)(((int)uVar6 >> 3) + -0x7fe157c0)) != 0) {
      _DAT_ram_100007a4 = _DAT_ram_100007a4 + -1;
    }
    _DAT_ram_100007a8 = _DAT_ram_100007a8 + -1;
    if (uVar6 < _DAT_ram_10000038) {
      _DAT_ram_10000818 = _DAT_ram_10000818 + -1;
    }
    if ((iVar3 == 0) && (iVar3 = FUN_ram_000093c0(0x801b9800,uVar6), iVar3 == 0)) {
      FUN_ram_00018128(uVar6,1);
    }
    if ((_DAT_ram_10000cee != 0xffff) && (_DAT_ram_10000cee == uVar6)) {
      puVar4 = (uint *)(_DAT_ram_10001044 + uVar5 * 4);
      *puVar4 = *puVar4 | 0x80000000;
      DAT_ram_10000e55 = 1;
      *(undefined4 *)(_DAT_ram_1000104c + uVar5 * 4) = 0xffffffff;
    }
    param_1 = param_1 >> (DAT_ram_10000e06 & 0x1f);
    if (param_1 == _DAT_ram_10000e00) {
      return;
    }
  }
  else {
    if ((((uVar5 & 0x60000000) != 0x40000000) && (param_2 == 0)) &&
       (*(uint *)(&DAT_ram_80022150 + (uint)DAT_ram_10001085 * 4) ==
        (*(uint *)(&DAT_ram_80022150 + (uint)DAT_ram_10001085 * 4) & uVar5))) {
      return;
    }
    param_1 = param_1 >> (DAT_ram_10000e06 & 0x1f);
  }
  FUN_ram_000099f4(param_1);
  return;
}

