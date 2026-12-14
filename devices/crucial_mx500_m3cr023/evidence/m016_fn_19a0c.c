// module: m016; entry: 0x19a0c; function: FUN_ram_00019a0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00019a0c(uint param_1)

{
  int iVar1;
  
  if (((param_1 & 1) != 0) && (FUN_ram_0001be84(0x13), (DAT_ram_10000e9a & 0x40) == 0)) {
    FUN_ram_00017308();
  }
  if ((param_1 & 0x10) == 0) {
    iVar1 = FUN_ram_80054254();
    if (iVar1 != 0) {
      if ((param_1 & 0x20) == 0) {
        if ((param_1 & 2) == 0) {
          if ((param_1 & 0x80) == 0) {
            if ((param_1 & 4) == 0) {
              if (DAT_ram_100009a8 != '\0') {
                FUN_ram_80044650();
              }
            }
            else {
              FUN_ram_80057afc();
            }
          }
          else {
            FUN_ram_80055254(0x24);
          }
        }
        else {
          FUN_ram_80055254(0xc);
        }
      }
      else {
        FUN_ram_80055254(0x2c);
      }
    }
  }
  else {
    FUN_ram_80055d1c();
  }
  DAT_ram_10000cfa = 0;
  FUN_ram_00010fec(0x10002118,0x80,0xff);
  DAT_ram_100010dd = (_DAT_ram_1000084c >> 1) + (_DAT_ram_1000084c >> 2) <= _DAT_ram_100007a8;
  return;
}

