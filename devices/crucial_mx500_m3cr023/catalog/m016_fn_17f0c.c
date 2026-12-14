// module: m016; entry: 0x17f0c; function: FUN_ram_00017f0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_00017f0c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4);
  uVar3 = *(uint *)(&DAT_ram_10000a3c + (uint)DAT_ram_10000cfa * 4);
  if (uVar2 < uVar3) {
LAB_ram_00017fd4:
    uVar3 = uVar3 - uVar2;
    if (((DAT_ram_10000e9a & 0x40) == 0) && (_DAT_ram_10000038 <= _DAT_ram_10000cec)) {
      iVar1 = FUN_ram_000093c0(0x801ea840);
      if (((iVar1 != 0) &&
          ((iVar1 = FUN_ram_80054254(), iVar1 == 0 ||
           ((uint)_DAT_ram_10000dba + (uint)_DAT_ram_10000d70 < (uint)DAT_ram_100008ce)))) &&
         (_DAT_ram_10000d28 < _DAT_ram_10000d24)) {
        uVar2 = _DAT_ram_10000d24 - _DAT_ram_10000d28 >> (DAT_ram_100008f0 & 0x1f);
        if (uVar2 < uVar3) {
          uVar3 = uVar2;
        }
      }
    }
  }
  else {
    uVar3 = 0;
    FUN_ram_000076c4(DAT_ram_10000e9a >> 1 & 1,0x2f,1,9,0,0,0);
    while( true ) {
      if (((DAT_ram_10000eac == '\0') && (DAT_ram_10000ec6 == '\0')) && (DAT_ram_10001011 == '\0'))
      {
        FUN_ram_00019a0c(1);
        uVar2 = *(uint *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4);
        uVar3 = *(uint *)(&DAT_ram_10000a3c + (uint)DAT_ram_10000cfa * 4);
        goto LAB_ram_00017fd4;
      }
      if ((DAT_ram_10000610 != '\0') && (param_1 == 0)) break;
      FUN_ram_00015a2c();
    }
  }
  return uVar3;
}

