// module: m016; entry: 0x8002b780; function: FUN_ram_8002b780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8002b780(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (DAT_ram_10000e34 == '\x01') {
    FUN_ram_80068518(1,DAT_ram_10000e35);
  }
  DAT_ram_100010dc = 2;
  FUN_ram_00017a98(0,1);
  DAT_ram_100010dc = 0;
  if (((DAT_ram_1000110c & 1) == 0) && (DAT_ram_10001024 == '\0')) {
    if ((param_1 != 0) && (FUN_ram_8006d7e4(1,0), DAT_ram_10000b24 == '\x02')) {
      iVar2 = FUN_ram_80028c28(0x80336018);
      _DAT_ram_10001968 = (undefined2)iVar2;
      if (0 < iVar2) {
        cVar1 = FUN_ram_000062c0(iVar2 + -1,0x1f6);
        FUN_ram_00010e84(0x40000000,(uint)DAT_ram_1000056a << 9,0);
        FUN_ram_00010a90(2,0x80336000,0x40000000,(uint)DAT_ram_1000056a * 0x200 + -0x200,0,1);
        FUN_ram_8003abc8(1,cVar1 + ' ');
      }
    }
    if ((DAT_ram_10000868 & 0x10) == 0) {
      FUN_ram_80038c54(0,0);
    }
    if (((param_1 != 0) || (_DAT_ram_10000cec != _DAT_ram_10000688)) ||
       (_DAT_ram_10000cee != _DAT_ram_1000068a)) {
      if (param_1 == 0) {
        if (DAT_ram_10000ce4 != '\0') {
          FUN_ram_0001c7a8(0x17,0);
        }
        if (_DAT_ram_10000dcc != 0) {
          FUN_ram_0001df90(0x17,0);
        }
      }
      else {
        DAT_ram_10001024 = '\x01';
        if (DAT_ram_10000ce4 != '\0') {
          FUN_ram_0001c7a8(0x17,0);
        }
        FUN_ram_00010fec(0x10001c34,DAT_ram_10000de0,1);
        FUN_ram_0001df90(0x27,0);
        FUN_ram_0001c7a8(0x27,0);
        if (DAT_ram_80322d62 != '\0') {
          FUN_ram_8003b150();
        }
      }
    }
    FUN_ram_00009890();
  }
  return;
}

