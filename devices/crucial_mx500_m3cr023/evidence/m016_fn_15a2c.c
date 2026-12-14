// module: m016; entry: 0x15a2c; function: FUN_ram_00015a2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00015a2c(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (DAT_ram_10000eb8 == DAT_ram_10000eae) {
    FUN_ram_00014f78();
  }
  else {
    FUN_ram_000198c4();
  }
  DAT_ram_1000093c = 0;
  uVar3 = (uint)DAT_ram_10000556;
  if (uVar3 != 0) {
    uVar1 = 0;
    do {
      DAT_ram_1000093e = (undefined1)uVar1;
      if ((*(char *)(uVar1 + 0x10000efc) != '\0') || (*(char *)(uVar1 + 0x10000ec8) != '\0')) {
        FUN_ram_000078f0();
        uVar1 = (uint)*(byte *)(_DAT_ram_10000540 + 0x11a);
        if ((*(byte *)(_DAT_ram_10000540 + 0x11a) & 8) == 0) {
          uVar3 = *(byte *)(_DAT_ram_10000540 + 0x11a) & 5;
          if (((*(byte *)(_DAT_ram_10000540 + 0x11a) & 5) == 0) &&
             (uVar3 = *(byte *)(_DAT_ram_10000540 + 0x11a) & 0xc0,
             (*(byte *)(_DAT_ram_10000540 + 0x11a) & 0xc0) == 0)) {
            uVar1 = (uint)DAT_ram_1000093c;
            uVar3 = uVar1 * 0x16;
            if (*(short *)(uVar3 + 0x100055d2) == 0) {
              if (*(byte *)(_DAT_ram_10000540 + 0xee) < 2) {
                FUN_ram_000194d8();
                uVar1 = (uint)DAT_ram_1000093c;
                if (*(char *)(uVar1 + 0x10000be8) == '\0') {
                  if (*(char *)(uVar1 + 0x10000ec8) != '\0') {
                    FUN_ram_000157f0();
                    uVar1 = (uint)DAT_ram_1000093c;
                  }
                }
                else {
                  FUN_ram_0001912c();
                  uVar1 = (uint)DAT_ram_1000093c;
                }
              }
              goto LAB_ram_00015b66;
            }
          }
          FUN_ram_80046fec(uVar1,_DAT_ram_10000540,uVar3);
          uVar1 = (uint)DAT_ram_1000093c;
        }
        else if ((DAT_ram_10000860 & 0x40) == 0) {
          FUN_ram_00007f38();
          if (((DAT_ram_10000867 & 4) == 0) || ((*(byte *)(_DAT_ram_10000540 + 0x86) & 0x80) == 0))
          {
            DAT_ram_10000867 = DAT_ram_10000867 & 0xfb;
            uVar1 = (uint)DAT_ram_1000093c;
          }
          else {
            FUN_ram_80044fe0();
            uVar1 = (uint)DAT_ram_1000093c;
          }
        }
        else {
          *(undefined4 *)(_DAT_ram_10000548 + 0x118) = 0;
          uVar1 = (uint)DAT_ram_1000093c;
        }
LAB_ram_00015b66:
        uVar3 = (uint)DAT_ram_10000556;
      }
      uVar2 = uVar1 + 1;
      uVar1 = uVar2 & 0xff;
      DAT_ram_1000093c = (byte)uVar2;
    } while (uVar1 < uVar3);
  }
  if (DAT_ram_10001011 != '\0') {
    FUN_ram_00018344();
  }
  FUN_ram_00015880();
  FUN_ram_0001580c();
  return;
}

