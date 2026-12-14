// module: m016; entry: 0x80044650; function: FUN_ram_80044650

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80044650(void)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  short sVar8;
  undefined2 local_38;
  undefined2 local_36;
  
  sVar8 = *(short *)((uint)DAT_ram_100009a8 * 0x2c + -0x7fce2008);
  if ((_DAT_ram_10000cec == sVar8) || (_DAT_ram_10000cee == sVar8)) {
    if (*(char *)(_DAT_ram_10000d08 + 0x42) != '\0') {
      return;
    }
    if (_DAT_ram_10000ffe != 0) {
      return;
    }
  }
  else {
    iVar2 = FUN_ram_80054254();
    if (iVar2 == 0) {
      return;
    }
  }
  iVar2 = FUN_ram_000093c0(0x801b9800,sVar8);
  if (iVar2 != 0) {
    FUN_ram_0001df90(0x24,0);
    if (DAT_ram_100009a8 == 0) {
      return;
    }
    sVar8 = *(short *)((uint)DAT_ram_100009a8 * 0x2c + -0x7fce2008);
  }
  if ((_DAT_ram_10000cec == sVar8) || (iVar2 = FUN_ram_8004452c(), iVar2 != 0)) {
    if ((_DAT_ram_10000d70 == 0) || ((DAT_ram_1000110c & 1) != 0)) {
      DAT_ram_100009a8 = 0;
    }
    else {
      if (_DAT_ram_10000a68 == sVar8) {
        FUN_ram_8006d7e4(1,0);
      }
      else {
        uVar7 = 0;
        uVar3 = (uint)DAT_ram_10000de0;
        do {
          if (*(short *)(uVar7 * 2 + 0x10000690) == sVar8) break;
          uVar7 = uVar7 + 1 & 0xff;
        } while (uVar7 <= uVar3);
        if (uVar7 == uVar3 + 1) {
          if (_DAT_ram_10000a60 == sVar8) {
            DAT_ram_10000c00 = DAT_ram_10000c00 & 0xbf | 0x40;
            FUN_ram_8003a520(&local_38);
            uVar1 = _DAT_ram_10001860;
            DAT_ram_10000c00 = DAT_ram_10000c00 & 0xbf;
            FUN_ram_8003a7d8(0,local_38,0);
            _DAT_ram_10001860 = uVar1;
            FUN_ram_8003a320(0);
            FUN_ram_80070194(1,_DAT_ram_100005c4);
            if ((DAT_ram_10000867 & 2) == 0) {
              FUN_ram_8003a4d0(_DAT_ram_10001860);
            }
            _DAT_ram_10001860 = local_38;
            FUN_ram_00013b0c();
          }
          else if (_DAT_ram_10000a74 == sVar8) {
            DAT_ram_10000c00 = DAT_ram_10000c00 & 0xbf | 0x40;
            FUN_ram_8003a520(&local_36);
            uVar1 = _DAT_ram_10001868;
            DAT_ram_10000c00 = DAT_ram_10000c00 & 0xbf;
            FUN_ram_8003bacc(local_36);
            _DAT_ram_10001868 = uVar1;
            FUN_ram_8003a320(4);
            FUN_ram_80070194(1,_DAT_ram_100005c4);
            if ((DAT_ram_10000867 & 2) == 0) {
              FUN_ram_8003a4d0(_DAT_ram_10001868);
            }
            _DAT_ram_10001868 = local_36;
            FUN_ram_00013b0c();
          }
          else if (_DAT_ram_10000ce0 == sVar8) {
            _DAT_ram_10000ce8 = _DAT_ram_10000964;
            FUN_ram_0001c7a8(0,0);
          }
          else if (_DAT_ram_10000cec == sVar8) {
            FUN_ram_80057124(0);
          }
          else if (_DAT_ram_10000cee == sVar8) {
            if (DAT_ram_100009a8 == 1) {
              DAT_ram_802f7038 = DAT_ram_802f7038 | 0x80;
              _DAT_ram_80320c04 = 0x8031e030;
              FUN_ram_800440e0();
              FUN_ram_80044494();
              iVar4 = FUN_ram_000062dc(_DAT_ram_10000e10,DAT_ram_10000557);
              uVar5 = FUN_ram_000062c0(_DAT_ram_10000e10,DAT_ram_10000557);
              uVar6 = FUN_ram_000062c0(_DAT_ram_10000e10 + -1,DAT_ram_10000557);
              iVar2 = 0;
              if (iVar4 != 0) {
                iVar2 = (uint)DAT_ram_10000557 - iVar4;
                _DAT_ram_10000e10 = _DAT_ram_10000e10 + iVar2;
              }
              iVar4 = FUN_ram_000093c0(0x802f6b6c,uVar5);
              if ((iVar4 != 0 && iVar2 != 0) ||
                 ((iVar4 = FUN_ram_000093c0(0x802f6b6c,uVar6), iVar4 != 0 && (iVar2 == 0)))) {
                _DAT_ram_10000e10 = _DAT_ram_10000e10 + (uint)DAT_ram_10000557;
              }
            }
            else {
              FUN_ram_80057124(1);
            }
          }
          else {
            FUN_ram_80055254(0x14);
          }
        }
        else {
          *(undefined2 *)(uVar7 * 2 + 0x100006d4) = _DAT_ram_10000964;
          if (uVar7 != uVar3) {
            *(undefined1 *)(uVar7 + 0x10001c14) = 1;
          }
          FUN_ram_0001df90(0xb,0);
        }
      }
      FUN_ram_00007944(0x41,0x54,0,0,0,0,0,0);
    }
  }
  return;
}

