// module: m016; entry: 0x1d8d4; function: FUN_ram_0001d8d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001d8d4(int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  undefined4 uVar7;
  ushort *puVar8;
  short *psVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  
  FUN_ram_00007944(0x41,0x15,2,param_1,0,0,0,0);
  FUN_ram_00009890();
  FUN_ram_0000fefc(1);
  if (param_2 == 0) {
    bVar3 = _DAT_ram_1000079e == -1 || param_1 == 1;
    if ((_DAT_ram_10000e0c != 0) && (_DAT_ram_10000e0c != _DAT_ram_10000e48)) {
      FUN_ram_80056a44(0,_DAT_ram_10000e0c - 1U >> (DAT_ram_10000e58 == '\x01') + 0xc & 0xff,bVar3);
    }
    if ((_DAT_ram_10000e10 != 0) &&
       ((_DAT_ram_10000e10 != _DAT_ram_10000e4c || ((param_1 == 0x27 && (DAT_ram_10000e55 != '\0')))
        ))) {
      if ((bVar3) || ((param_1 == 0x27 && (DAT_ram_10000e55 != '\0')))) {
        uVar7 = 1;
      }
      else {
        uVar7 = 0;
      }
      FUN_ram_80056a44(1,_DAT_ram_10000e10 - 1U >> (DAT_ram_10000e58 == '\x01') + 0xc & 0xff,uVar7);
    }
  }
  _DAT_ram_10000930 = 0;
  uVar12 = 0;
  if (DAT_ram_10000de0 != 0) {
    do {
      if ((*(char *)(uVar12 + 0x10001c14) != '\0') ||
         (cVar6 = '\0', *(char *)(uVar12 + 0x10001c34) != '\0')) {
        puVar8 = (ushort *)(uVar12 * 2 + 0x100006d4);
        uVar5 = (uint)*puVar8;
        if ((int)uVar5 < (int)((uint)_DAT_ram_10000964 - (uint)DAT_ram_10000df5)) {
          uVar11 = (_DAT_ram_10000964 - uVar5) - (uint)DAT_ram_10000df5 & 0xffff;
        }
        else {
          uVar11 = 0;
        }
        puVar10 = (uint *)(uVar12 * 4 + 0x10001b94);
        psVar9 = (short *)(uVar12 * 2 + 0x10000690);
        if (uVar11 << (DAT_ram_10000dda & 0x1f) <= *puVar10) {
          FUN_ram_0001d808(*psVar9,uVar5,1);
          *puVar8 = _DAT_ram_10000964;
          if ((DAT_ram_10000e9a & 0x40) != 0) break;
          FUN_ram_0001d050(uVar12);
          FUN_ram_0001d758(uVar12);
        }
        sVar1 = *psVar9;
        FUN_ram_000076c4(sVar1 == -1,0x39,3,uVar12,sVar1,0xa0,0);
        FUN_ram_0001cd50(uVar12);
        if ((DAT_ram_10000e9a & 0x40) != 0) break;
        cVar6 = *(char *)(uVar12 + 0x10001c34);
        if (*puVar10 == 0) {
          *(char *)(uVar12 + 0x10001c14) = '\0';
        }
      }
      if ((cVar6 != '\0') && (*(int *)(uVar12 * 4 + 0x10001b94) == 0)) {
        uVar2 = *(ushort *)(uVar12 * 2 + 0x100006d4);
        FUN_ram_000076c4(_DAT_ram_10000964 <= uVar2,0x39,4,uVar12,uVar2,_DAT_ram_10000964,0xa1);
        FUN_ram_0001d5a8(uVar12);
        *(undefined1 *)(uVar12 + 0x10001c34) = 0;
      }
      if ((DAT_ram_1000121e != '\0' && param_2 != 0) ||
         (uVar12 = uVar12 + 1 & 0xff, DAT_ram_10000de0 <= uVar12)) break;
    } while( true );
  }
  do {
  } while (DAT_ram_50000220 != '\x04');
  do {
  } while (DAT_ram_500000f1 != '\0');
  if (_DAT_ram_10000dcc == 0) {
    if (param_2 != 0) {
      bVar3 = _DAT_ram_1000079e == -1 || param_1 == 1;
      if ((_DAT_ram_10000e0c != 0) && (_DAT_ram_10000e0c != _DAT_ram_10000e48)) {
        FUN_ram_80056a44(0,_DAT_ram_10000e0c - 1U >> (DAT_ram_10000e58 == '\x01') + 0xc & 0xff,bVar3
                        );
      }
      if ((_DAT_ram_10000e10 != 0) &&
         ((_DAT_ram_10000e10 != _DAT_ram_10000e4c ||
          ((param_1 == 0x27 && (DAT_ram_10000e55 != '\0')))))) {
        if ((bVar3) || ((param_1 == 0x27 && (DAT_ram_10000e55 != '\0')))) {
          uVar7 = 1;
        }
        else {
          uVar7 = 0;
        }
        FUN_ram_80056a44(1,_DAT_ram_10000e10 - 1U >> (DAT_ram_10000e58 == '\x01') + 0xc & 0xff,uVar7
                        );
      }
    }
    if ((_DAT_ram_10000678 != -1 && _DAT_ram_10000678 != _DAT_ram_1000088a) &&
       (_DAT_ram_10000678 != _DAT_ram_10000e14)) {
      FUN_ram_000094a4(0x801b9800);
    }
    _DAT_ram_1000067c = _DAT_ram_100008a0;
    _DAT_ram_10000688 = _DAT_ram_10000cec;
    _DAT_ram_10000680 = _DAT_ram_10000e0c;
    _DAT_ram_1000068a = _DAT_ram_10000cee;
    _DAT_ram_10000684 = _DAT_ram_10000e10;
    _DAT_ram_10000678 = _DAT_ram_1000088a;
    FUN_ram_0001d228();
    DAT_ram_1000101a = 0;
    FUN_ram_0001cb94();
    uVar12 = (uint)_DAT_ram_10000cf4;
    for (; _DAT_ram_10000cf8 != 0; _DAT_ram_10000cf8 = _DAT_ram_10000cf8 + -1) {
      if (_DAT_ram_10000678 != *(short *)(uVar12 * 2 + -0x7fe1ebc0)) {
        iVar4 = FUN_ram_000093c0(0x801e9440);
        uVar12 = (uint)_DAT_ram_10000cf4;
        if (iVar4 == 0) {
          FUN_ram_000094a4(0x801b9800,*(undefined2 *)(uVar12 * 2 + -0x7fe1ebc0));
          uVar12 = (uint)_DAT_ram_10000cf4;
          uVar5 = (uint)*(ushort *)(uVar12 * 2 + -0x7fe1ebc0);
          if (*(int *)(uVar5 * 4 + -0x7fe33bc0) == 0) {
            FUN_ram_00018128(uVar5,1);
            uVar12 = (uint)_DAT_ram_10000cf4;
          }
        }
      }
      uVar5 = uVar12 + 1;
      uVar12 = uVar5 & 0xffff;
      _DAT_ram_10000cf4 = (ushort)uVar5;
      if (uVar12 == 0x2000) {
        _DAT_ram_10000cf4 = 0;
        uVar12 = 0;
      }
    }
    DAT_ram_10001025 = 0;
    if (DAT_ram_10001202 == '\0') {
      DAT_ram_10001038 = 0;
    }
    FUN_ram_000076c4(uVar12 != _DAT_ram_10000cf6,0x39,3,uVar12,(uint)_DAT_ram_10000cf6,0xa2,0);
    FUN_ram_000177dc();
    if (_DAT_ram_10000dba != 0) {
      FUN_ram_000170ec(0xffff,1);
    }
  }
  FUN_ram_0000ff10(1,0);
  FUN_ram_00009890();
  _DAT_ram_10000e00 = 0xffffffff;
  FUN_ram_00007944(0x41,0x16,0,0,0,0,0,0);
  return;
}

