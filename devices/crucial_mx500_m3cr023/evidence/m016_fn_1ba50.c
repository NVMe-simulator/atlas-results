// module: m016; entry: 0x1ba50; function: FUN_ram_0001ba50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001ba50(void)

{
  int iVar1;
  
  DAT_ram_801feed0 = 1;
  FUN_ram_00007944(0x41,0x7d,0,0,0,0,0,0);
  DAT_ram_801feed0 = 0;
  DAT_ram_10000f2a = 0;
  if ((DAT_ram_10001116 & 0x10) == 0) {
    FUN_ram_000078ac(0,DAT_ram_1000111b >> 7);
    FUN_ram_000078ac(5,DAT_ram_1000111b >> 7);
  }
  if ((DAT_ram_10001115 & 0x20) != 0) {
    FUN_ram_00005ec0(_DAT_ram_10000c88);
  }
  do {
  } while (DAT_ram_10001219 != '\0');
  do {
  } while (_DAT_ram_10000e98 != 0);
  DAT_ram_10000afa = DAT_ram_10000afa & 0xbf;
  FUN_ram_00015c3c();
  FUN_ram_00010fec(0x10002118,0x80,0xff);
  do {
    if (DAT_ram_10000610 != '\0') {
      FUN_ram_80047e68();
      break;
    }
    if ((DAT_ram_100005fc == '\0') || ((DAT_ram_5000a0f9 & 0x80) != 0)) {
      if ((DAT_ram_802f7038 & 0x80) == 0) {
        iVar1 = FUN_ram_00018544(0x80);
        if ((iVar1 == 0) && ((DAT_ram_10001200 & 8) == 0)) {
          iVar1 = FUN_ram_00018544(0);
          if ((iVar1 == 0) && ((DAT_ram_10001200 & 0x10) == 0)) {
            if (DAT_ram_10001201 == '\0') {
              if ((((DAT_ram_10000866 & 4) != 0) && (DAT_ram_10000ec6 == '\0')) &&
                 ((DAT_ram_10000eac == '\0' &&
                  ((DAT_ram_10001011 == '\0' && ((DAT_ram_10000e9a & 2) == 0)))))) {
                FUN_ram_0001b8cc();
              }
            }
            else {
              FUN_ram_0001f0d4();
            }
          }
          else {
            if (DAT_ram_10001024 != '\0') {
              do {
                if (((DAT_ram_10000eac == '\0') && (DAT_ram_10000ec6 == '\0')) &&
                   (DAT_ram_10001011 == '\0')) break;
                FUN_ram_00015a2c();
                FUN_ram_00014ecc();
              } while (DAT_ram_10000610 == '\0');
              DAT_ram_10000ce4 = 1;
              FUN_ram_0001c7a8(0x2d,0);
              DAT_ram_10001024 = '\0';
            }
            if ((((DAT_ram_1000086a & 1) == 0) ||
                ((DAT_ram_10001200 != 0 && (_DAT_ram_5000a06c != 0)))) &&
               (((DAT_ram_5000a0f9 & 0x80) != 0 || (DAT_ram_100005fc == '\0')))) {
              FUN_ram_0001b01c(0);
            }
            else {
              FUN_ram_80067060();
            }
            if (DAT_ram_10000610 != '\0') {
              FUN_ram_00007944(0x82,0x2c,4,0xee04,(uint)_DAT_ram_10000ea4,_DAT_ram_10000e9e,
                               *(undefined2 *)((uint)_DAT_ram_10000ea4 * 0x10 + 0x1000563c),0);
            }
            DAT_ram_10000884 = 1;
            DAT_ram_10001027 = 0;
          }
        }
        else {
          if ((DAT_ram_1000086a & 2) != 0) goto LAB_ram_0001bbb0;
          FUN_ram_00016a28();
        }
      }
      else {
        DAT_ram_802f7038 = DAT_ram_802f7038 & 0x7f;
        FUN_ram_80057124(1);
      }
    }
    else {
LAB_ram_0001bbb0:
      FUN_ram_80067060();
    }
    FUN_ram_00015a2c();
    FUN_ram_00014ecc();
    iVar1 = FUN_ram_0001b9d4();
    if ((iVar1 == 0) && (_DAT_ram_10000624 == 0)) {
      if (_DAT_ram_10000f52 != 0) {
        FUN_ram_80028a38();
      }
      iVar1 = FUN_ram_0001ac9c();
    }
    if ((DAT_ram_10000860 & 0x20) != 0) {
      FUN_ram_00016ee8();
    }
    if (((DAT_ram_10000860 & 0x10) != 0) || (_DAT_ram_10000d72 == 0)) {
      FUN_ram_8003a1b0();
    }
    if ((DAT_ram_10001116 & 0x10) != 0) {
      FUN_ram_00016ee4();
    }
  } while (iVar1 != 0);
  FUN_ram_8005b014();
  DAT_ram_10001219 = 0;
  if ((DAT_ram_10001116 & 0x10) == 0) {
    FUN_ram_000078ac(0,DAT_ram_1000111b >> 7 ^ 1);
    FUN_ram_000078ac(5,DAT_ram_1000111b >> 7 ^ 1);
  }
  if ((DAT_ram_10001115 & 0x20) != 0) {
    FUN_ram_00005ef0();
  }
  if ((DAT_ram_10000866 & 4) != 0) {
    FUN_ram_00015cc0();
  }
  if (((DAT_ram_10000861 & 0x10) != 0) && (FUN_ram_00009890(), (DAT_ram_10000866 & 1) != 0)) {
    FUN_ram_800457a4();
  }
  if (_DAT_ram_10000a70 != 0) {
    FUN_ram_8003bc78();
  }
  if (DAT_ram_100009a8 != '\0') {
    if ((DAT_ram_10000868 & 0x10) == 0) {
      FUN_ram_80038c54(0,0);
    }
    FUN_ram_80044650();
  }
  DAT_ram_10000600 = 0;
  if (DAT_ram_10000610 == '\0') {
    DAT_ram_10000602 = 0;
    DAT_ram_10000601 = 0;
  }
  DAT_ram_801feed0 = 1;
  FUN_ram_00007944(0x41,0x7e,0,0,0,0,0,0);
  DAT_ram_801feed0 = 0;
  return;
}

