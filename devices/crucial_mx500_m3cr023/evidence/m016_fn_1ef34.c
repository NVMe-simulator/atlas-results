// module: m016; entry: 0x1ef34; function: FUN_ram_0001ef34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001ef34(int param_1,uint param_2,uint param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  
  uVar2 = _DAT_ram_10000580;
  if ((DAT_ram_10000fcb & 2) != 0 && param_4 != 0) {
    uVar2 = _DAT_ram_1000004c;
  }
  if ((((param_3 + param_2 <= uVar2) && (_DAT_ram_10000970 < uVar2)) || (DAT_ram_10001201 == '\x03')
      ) && (param_3 != 0)) {
    uVar2 = DAT_ram_100008e9 - 1 & param_2 & 0xff;
    if (uVar2 != 0) {
      uVar2 = DAT_ram_100008e9 - uVar2 & 0xff;
      if (param_3 < uVar2) {
        uVar2 = param_3 & 0xff;
        param_3 = 0;
      }
      else {
        param_3 = param_3 - uVar2;
      }
      FUN_ram_0001ecf4(param_1,param_2,uVar2);
      param_2 = param_2 + uVar2;
    }
    sVar5 = _DAT_ram_10000ffc;
    uVar6 = param_2 >> (DAT_ram_100008ea & 0x1f);
    uVar3 = (param_3 >> (DAT_ram_100008ea & 0x1f)) + uVar6;
    uVar2 = (uint)_DAT_ram_10000ffa;
    FUN_ram_0001de00();
    for (; sVar5 != 0; sVar5 = sVar5 + -1) {
      puVar1 = (uint *)(uVar2 * 4 + -0x7fe010e4);
      uVar4 = *puVar1;
      if ((uVar6 <= uVar4) && (uVar4 < uVar3)) {
        *puVar1 = 0xffffffff;
      }
      uVar2 = FUN_ram_00009d0c(uVar2);
    }
    FUN_ram_0001deec();
    FUN_ram_0001ee20(uVar6,uVar3,param_1);
    if (param_1 == 0) {
      FUN_ram_0001ea9c(uVar6,uVar3);
    }
    uVar2 = param_3 & DAT_ram_100008e9 - 1;
    if (uVar2 != 0) {
      FUN_ram_0001ecf4(param_1,param_2 + ((param_3 >> (DAT_ram_100008ea & 0x1f)) <<
                                         (DAT_ram_100008ea & 0x1f)),uVar2 & 0xff);
    }
    DAT_ram_10000cfa = 0;
  }
  return;
}

