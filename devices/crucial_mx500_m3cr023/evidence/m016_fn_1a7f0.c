// module: m016; entry: 0x1a7f0; function: FUN_ram_0001a7f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001a7f0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  sbyte sVar4;
  undefined4 extraout_r7;
  undefined4 extraout_r7_00;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  
  DAT_ram_100010ea = 0;
  while ((((DAT_ram_10000ec6 != '\0' || (DAT_ram_10000e9b != '\0')) ||
          (DAT_ram_10000557 < DAT_ram_10000eac)) ||
         ((DAT_ram_10000eaa != '\0' || (DAT_ram_10001011 != '\0'))))) {
    FUN_ram_00015a2c();
    FUN_ram_00014ecc();
    if ((DAT_ram_10000610 != '\0') && (param_1 == 0)) {
      return;
    }
  }
  if ((DAT_ram_10001028 != '\0') && ((DAT_ram_10001110 & 0x80) != 0)) {
    iVar1 = FUN_ram_8006a88c(0);
    DAT_ram_10001029 = (undefined1)iVar1;
    DAT_ram_10001028 = '\0';
    if (((DAT_ram_1000102a != 0) && (((int)(uint)DAT_ram_1000102a <= iVar1 && (iVar1 >> 7 == 0))))
       || (DAT_ram_801eac4a != '\0')) {
      DAT_ram_1000102b = '\x01';
    }
    if (DAT_ram_1000102b != '\0') {
      FUN_ram_800661a4(param_1);
    }
  }
  FUN_ram_8005b014();
  if ((DAT_ram_10000866 & 1) != 0) {
    FUN_ram_800457a4();
  }
  uVar2 = FUN_ram_00017f0c(param_1);
  if ((((_DAT_ram_10000038 <= _DAT_ram_10000cec) &&
       (iVar1 = FUN_ram_000093c0(0x801ea840), iVar1 == 0)) &&
      (_DAT_ram_10000ffc < _DAT_ram_10001006)) &&
     (*(uint *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4) <= (uint)DAT_ram_10000557)) {
    DAT_ram_100010ea = 1;
    return;
  }
  if ((DAT_ram_10000610 != '\0') && (param_1 == 0)) {
    return;
  }
  if (uVar2 != 0) {
    iVar1 = FUN_ram_000062dc(*(undefined4 *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4),
                             DAT_ram_10000557);
    uVar6 = (uint)DAT_ram_10000557 - iVar1 & 0xffff;
    if (uVar2 < uVar6) {
      uVar6 = uVar2 & 0xffff;
    }
    uVar7 = DAT_ram_10000636 * uVar6 & 0xffff;
    uVar2 = (uint)DAT_ram_10000568;
    DAT_ram_50001389 = DAT_ram_50001389 & 0xe0 | (char)((int)uVar2 >> 1) - 1U;
    iVar1 = FUN_ram_000062dc(*(int *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4) + uVar6);
    if (iVar1 == 0) {
      uVar7 = uVar7 - 1 & 0xffff;
    }
    uVar3 = FUN_ram_000062c0(_DAT_ram_10000ffc,DAT_ram_100008ee);
    uVar3 = uVar3 & 0xffff;
    uVar5 = extraout_r7;
    if (uVar3 < uVar7) {
      uVar6 = FUN_ram_000062c0(uVar3,DAT_ram_10000636);
      uVar6 = uVar6 & 0xffff;
      uVar7 = DAT_ram_10000636 * uVar6 & 0xffff;
      uVar5 = extraout_r7_00;
    }
    iVar1 = 1 - uVar6;
    if (1 < uVar6) {
      iVar1 = 0;
    }
    FUN_ram_000076c4(iVar1,1,0,0,0,0,0,uVar5,uVar2,uVar3);
    if (uVar6 != 0) {
      uVar2 = uVar2 * uVar7;
      if ((DAT_ram_802f6b65 == '\0') && (DAT_ram_802f6b6a != '\0')) {
        uVar2 = uVar2 * 2;
      }
      iVar1 = FUN_ram_00017500((ushort)DAT_ram_100008e9 * _DAT_ram_10000ffa,uVar2 & 0xffff,1);
      while (iVar1 == 0) {
        if ((DAT_ram_10000610 != '\0') && (param_1 == 0)) {
          return;
        }
        if (DAT_ram_10001027 != '\0') {
          FUN_ram_000185e0();
        }
        iVar1 = FUN_ram_00017500((ushort)DAT_ram_100008e9 * _DAT_ram_10000ffa,uVar2 & 0xffff,1);
      }
    }
    FUN_ram_00019bd0(uVar6 & 0xff,uVar7 & 0xff);
    DAT_ram_802f6b65 = '\x01';
    FUN_ram_00015a2c();
  }
  if ((DAT_ram_802f6b6a == '\0') || (DAT_ram_802f6b66 != '\0')) {
    sVar4 = (DAT_ram_10000e58 == '\x01') + 0xc;
    uVar2 = *(uint *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4) >> sVar4 & 0xff;
    if ((uVar2 == 0) ||
       ((*(uint *)(&DAT_ram_10000e48 + (uint)DAT_ram_10000cfa * 4) != 0xffffffff &&
        (uVar2 <= *(uint *)(&DAT_ram_10000e48 + (uint)DAT_ram_10000cfa * 4) >> sVar4)))) {
LAB_ram_0001ab90:
      FUN_ram_00017848();
      if (DAT_ram_10000bec != '\0') {
        do {
          if (((DAT_ram_10000eac == 0) && (DAT_ram_10000ec6 == '\0')) && (DAT_ram_10001011 == '\0'))
          {
            if (((DAT_ram_10000861 & 0x10) != 0) &&
               (FUN_ram_00009890(), (DAT_ram_10000866 & 1) != 0)) {
              FUN_ram_800457a4();
              FUN_ram_00017848();
            }
            FUN_ram_00019a0c(DAT_ram_10000bec);
            return;
          }
          FUN_ram_00015a2c();
        } while ((DAT_ram_10000610 == '\0') || (param_1 != 0));
      }
    }
    else {
      do {
        if ((DAT_ram_10000eac == 0) && ((DAT_ram_10000ec6 == '\0' && (DAT_ram_10001011 == '\0')))) {
          FUN_ram_80056a44(DAT_ram_10000cfa,uVar2 - 1 & 0xff,0);
          goto LAB_ram_0001ab90;
        }
        FUN_ram_00015a2c();
      } while ((DAT_ram_10000610 == '\0') || (param_1 != 0));
    }
  }
  return;
}

