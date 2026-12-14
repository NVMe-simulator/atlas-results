// module: m016; entry: 0x1b01c; function: FUN_ram_0001b01c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001b01c(int param_1)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *extraout_r1;
  undefined1 *extraout_r1_00;
  undefined1 *extraout_r1_01;
  undefined1 *extraout_r1_02;
  undefined1 *extraout_r1_03;
  undefined1 *extraout_r1_04;
  undefined1 *extraout_r1_05;
  undefined1 *extraout_r1_06;
  uint uVar10;
  short sVar11;
  undefined1 *puVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  bool bVar16;
  undefined8 uVar17;
  int local_4c;
  undefined1 local_40 [4];
  
  local_40[0] = 0;
  if (param_1 == 0) {
    DAT_ram_10001027 = '\x01';
    FUN_ram_000185e0();
    if (DAT_ram_10000f73 != '\0') {
      DAT_ram_10000f73 = '\0';
      _DAT_ram_10000624 = _DAT_ram_10000624 | 0x800;
    }
  }
  if ((DAT_ram_10000868 & 0x10) == 0) {
    FUN_ram_80038c54(0,0);
  }
  FUN_ram_0001aee4(local_40);
  do {
    uVar6 = (uint)_DAT_ram_10000ea4;
    do {
      if (uVar6 == _DAT_ram_10000e9e) {
        DAT_ram_10001027 = 0;
        if (((DAT_ram_10001025 == '\0') && (_DAT_ram_10000a70 == 0)) && (DAT_ram_80322d62 == '\0'))
        {
          DAT_ram_10001027 = 0;
          return;
        }
        while (((DAT_ram_10000eac != 0 || (DAT_ram_10000ec6 != 0)) ||
               ((DAT_ram_10001011 != 0 || (_DAT_ram_10000e9e != _DAT_ram_10000ea0))))) {
          FUN_ram_00015a2c();
          FUN_ram_00014ecc();
          if (DAT_ram_10000610 != 0) {
            return;
          }
        }
        if (_DAT_ram_10000a70 != 0) {
          FUN_ram_8003bc78();
        }
        if (DAT_ram_10001025 != '\0') {
          FUN_ram_0001df90(0x23,1);
        }
        if (DAT_ram_80322d62 == '\0') {
          return;
        }
        FUN_ram_8003b150();
        return;
      }
      _DAT_ram_10006c3c = uVar6 * 0x10 + 0x1000563c;
      FUN_ram_0001997c();
      _DAT_ram_10000ff0 = *(ushort *)(_DAT_ram_10006c3c + 10) & ~(DAT_ram_100008e9 - 1);
      iVar7 = FUN_ram_00016ff0(0x8a);
      if (iVar7 != 0) {
        return;
      }
      puVar9 = &DAT_ram_1000085e;
      DAT_ram_1000085e = DAT_ram_1000085e & 0x7f;
      if ((*(ushort *)(_DAT_ram_10006c3c + 0xe) & 4) != 0) {
        DAT_ram_1000085e = DAT_ram_1000085e | 0x80;
      }
      if (((DAT_ram_10000e9a & 2) != 0) && ((*(ushort *)(_DAT_ram_10006c3c + 0xe) & 1) == 0)) {
        if (DAT_ram_10000610 == 0) {
          FUN_ram_00017a98(1,0);
          FUN_ram_0001997c();
          puVar9 = extraout_r1_00;
        }
        else {
          FUN_ram_000093ec(0x8020ef1c,_DAT_ram_10000ff8);
          FUN_ram_00017330(*(undefined4 *)((uint)_DAT_ram_10000ff8 * 4 + -0x7fe010e4));
          _DAT_ram_10000ffc = _DAT_ram_10000ffc + 1;
          FUN_ram_000076c4(_DAT_ram_1000105c < _DAT_ram_10000ffc,0x2f,1,7,0,0,0);
          DAT_ram_10000e9a = DAT_ram_10000e9a & 0xfd;
          DAT_ram_1000100a = '\0';
          _DAT_ram_1000100c = 0xffff;
          puVar9 = extraout_r1;
        }
      }
      DAT_ram_10000cfa = 0;
      uVar6 = _DAT_ram_100005bc;
      uVar14 = _DAT_ram_10000ef8;
LAB_ram_0001b202:
      if ((uVar14 != 0) && (iVar7 = FUN_ram_00016ff0(0x38,puVar9), iVar7 == 0)) {
        if (_DAT_ram_10001006 <= _DAT_ram_10000ffc) {
          do {
            if (DAT_ram_10000610 != 0) break;
            DAT_ram_802f6b65 = 0;
            FUN_ram_0001a7f0(0);
            (&DAT_ram_802f6b6a)[DAT_ram_10000cfa] = local_40[0];
            if (((_DAT_ram_10000038 <= _DAT_ram_10000cec) &&
                (iVar7 = FUN_ram_000093c0(0x801ea840), iVar7 == 0)) &&
               ((&DAT_ram_802f6b6a)[DAT_ram_10000cfa] != '\0')) {
              DAT_ram_802f6b66 = 1;
              FUN_ram_0001a7f0(DAT_ram_802f6b65);
              DAT_ram_802f6b66 = 0;
              local_40[0] = 0;
            }
            FUN_ram_0001aee4(local_40);
          } while (_DAT_ram_10001006 <= _DAT_ram_10000ffc);
        }
        do {
          if (((DAT_ram_10001011 < 0x9c) && (DAT_ram_10000e9b == '\0')) &&
             ((puVar9 = (undefined1 *)(uint)DAT_ram_10000eac,
              puVar9 < (undefined1 *)(uint)DAT_ram_10000efa &&
              (cVar4 = DAT_ram_100008ef, (int)(uint)DAT_ram_10000ec6 < (int)(DAT_ram_10000efb - 2)))
             )) break;
          iVar7 = FUN_ram_00016ff0(0x83);
          if (iVar7 != 0) {
            return;
          }
          FUN_ram_00015a2c();
          puVar9 = (undefined1 *)(uint)DAT_ram_10000610;
          cVar4 = DAT_ram_100008ef;
        } while (puVar9 == (undefined1 *)0x0);
        do {
          if ((uVar14 == 0) || (cVar4 == '\0')) goto LAB_ram_0001b202;
          uVar17 = FUN_ram_00016ff0(0x66,puVar9);
          iVar7 = _DAT_ram_10000a34;
          puVar9 = (undefined1 *)((ulonglong)uVar17 >> 0x20);
          if ((int)uVar17 != 0) goto LAB_ram_0001b202;
          puVar9 = (undefined1 *)(uint)_DAT_ram_10000ff8;
          *(int *)((int)puVar9 * 4 + -0x7fe010e4) = _DAT_ram_10000a34;
          *(ushort *)((int)puVar9 * 2 + -0x7fdf70e4) = _DAT_ram_10000ea4;
          uVar15 = *(uint *)(_DAT_ram_10001088 + iVar7 * 4);
          if (((uVar15 & 0x80000000) == 0) ||
             (((uVar15 & 0x60000000) == 0x60000000 && (uVar15 != 0xe0000000)))) {
            bVar3 = false;
          }
          else {
            bVar3 = true;
          }
          if ((DAT_ram_10000e9a & 2) == 0) {
            FUN_ram_0000941c(0x8020ef1c);
            puVar9 = extraout_r1_01;
          }
          uVar10 = (uint)DAT_ram_100008d4;
          if ((uVar10 == 0) && (uVar14 != 1)) {
            if (1 < uVar14) {
              FUN_ram_00017330();
              _DAT_ram_10000ff0 = FUN_ram_0000da38(_DAT_ram_10000ff0,DAT_ram_100008e9,2);
              _DAT_ram_10000ffc = _DAT_ram_10000ffc + 1;
              FUN_ram_000076c4(_DAT_ram_1000105c < _DAT_ram_10000ffc,0x2f,1,0x12,0,0,0);
              uVar6 = uVar6 - DAT_ram_100008e9;
              puVar9 = extraout_r1_05;
              if (bVar3) {
                FUN_ram_800243fc(0,0);
                puVar9 = extraout_r1_06;
              }
            }
          }
          else {
            iVar7 = 0;
            local_4c = 0;
            if ((uVar10 != 0) && ((DAT_ram_10000e9a & 2) == 0)) {
              local_4c = 1;
            }
            puVar9 = (undefined1 *)(uint)DAT_ram_100008e9;
            if ((int)puVar9 - uVar10 < uVar6) {
              uVar13 = (int)puVar9 - uVar10 & 0xff;
              puVar12 = (undefined1 *)(uVar10 + uVar13);
            }
            else {
              uVar13 = uVar6 & 0xff;
              puVar12 = (undefined1 *)(uVar10 + uVar13);
              if ((puVar12 < puVar9) && ((DAT_ram_1000085e & 0x80) == 0)) {
                iVar7 = 1;
              }
            }
            bVar16 = puVar9 != puVar12;
            if ((DAT_ram_10000610 == 0) && (local_4c != 0 || iVar7 != 0)) {
              if ((uVar15 & 0x60000000) == 0x40000000) {
                uVar10 = (uVar15 & 0x3fff0000) >> 0x10;
                _DAT_ram_10000eb4 = (ushort)((uVar15 & 0x3fff0000) >> 0x10);
                cVar1 = *(char *)(uVar10 + 0x50008000);
                while (cVar1 != -1) {
                  iVar8 = FUN_ram_00016ff0(0x84);
                  if (iVar8 != 0) {
                    return;
                  }
                  FUN_ram_00015a2c();
                  uVar10 = (uint)_DAT_ram_10000eb4;
                  cVar1 = *(char *)(uVar10 + 0x50008000);
                }
                sVar11 = (short)(uVar10 << (DAT_ram_100008ea & 0x1f));
                if (local_4c != 0) {
                  iVar8 = (uint)DAT_ram_1000100e * 0x10;
                  *(short *)(iVar8 + 0x10006c40) = sVar11;
                  *(ushort *)(iVar8 + 0x10006c42) = _DAT_ram_10000ff0;
                  *(ushort *)(iVar8 + 0x10006c44) = (ushort)DAT_ram_100008d4;
                  *(undefined2 *)(iVar8 + 0x10006c46) = 0x42;
                  DAT_ram_1000100e = FUN_ram_00009d84();
                  DAT_ram_10001011 = DAT_ram_10001011 + 1;
                  FUN_ram_000076c4(0x9d < DAT_ram_10001011,0x2f,1,0xf,0,0,0);
                }
                if (iVar7 != 0) {
                  iVar8 = (uint)DAT_ram_1000100e * 0x10;
                  uVar2 = (ushort)DAT_ram_100008d4 + (short)uVar13 & 0xff;
                  *(ushort *)(iVar8 + 0x10006c40) = uVar2 + sVar11;
                  *(ushort *)(iVar8 + 0x10006c42) = _DAT_ram_10000ff0 + uVar2;
                  *(ushort *)(iVar8 + 0x10006c44) = DAT_ram_100008e9 - uVar2;
                  *(undefined2 *)(iVar8 + 0x10006c46) = 0x42;
                  DAT_ram_1000100e = FUN_ram_00009d84();
                  DAT_ram_10001011 = DAT_ram_10001011 + 1;
                  FUN_ram_000076c4(0x9d < DAT_ram_10001011,0x2f,1,0x10,0,0,0);
                }
              }
              else {
                FUN_ram_0001a504(_DAT_ram_10000a34,_DAT_ram_10000ff0,uVar10,uVar13,local_4c,iVar7);
              }
              FUN_ram_000093ec(0x8020ef1c,_DAT_ram_10000ff8);
              puVar9 = extraout_r1_02;
            }
            bVar5 = DAT_ram_10000e9a & 2;
            if ((DAT_ram_10000e9a & 2) == 0) {
              if (iVar7 == 0 && bVar16) {
                DAT_ram_10000e9a = DAT_ram_10000e9a & 0xfd | 2;
                DAT_ram_1000100a = DAT_ram_100008d4 + (char)uVar13;
                puVar9 = (undefined1 *)(uint)_DAT_ram_10000ff0;
                _DAT_ram_1000100c = _DAT_ram_10000ff0;
                bVar5 = 2;
              }
            }
            else {
              if (iVar7 != 0 || !bVar16) {
                DAT_ram_10000e9a = DAT_ram_10000e9a & 0xfd;
                DAT_ram_1000100a = '\0';
                _DAT_ram_1000100c = 0xffff;
                bVar5 = 0;
              }
              if (bVar5 != 0) {
                DAT_ram_1000100a = DAT_ram_1000100a + (char)uVar13;
              }
            }
            if (bVar5 == 0) {
              FUN_ram_00017330(_DAT_ram_10000a34);
              _DAT_ram_10000ff0 = FUN_ram_0000da38(_DAT_ram_10000ff0,DAT_ram_100008e9,2);
              _DAT_ram_10000ffc = _DAT_ram_10000ffc + 1;
              FUN_ram_000076c4(_DAT_ram_1000105c < _DAT_ram_10000ffc,0x2f,1,0x11,0,0,0);
              puVar9 = extraout_r1_03;
            }
            if (bVar3) {
              FUN_ram_800243fc(1);
              puVar9 = extraout_r1_04;
            }
            DAT_ram_100008d4 = 0;
            uVar6 = uVar6 - uVar13;
          }
          uVar14 = uVar14 - 1;
          _DAT_ram_10000a34 = _DAT_ram_10000a34 + 1;
          cVar4 = cVar4 + -1;
        } while( true );
      }
      if (DAT_ram_500000f6 == '\0') {
        FUN_ram_00015a2c();
      }
      if (((*(ushort *)(_DAT_ram_10006c3c + 0xe) & 0x80) != 0) &&
         (iVar7 = FUN_ram_00016ff0(0x45), iVar7 == 0)) {
        FUN_ram_0001ae28();
      }
      FUN_ram_0000941c(0x100020dc,_DAT_ram_10000ea4);
      uVar6 = FUN_ram_000182c8(_DAT_ram_10000ea4);
      _DAT_ram_10000ea4 = (ushort)uVar6;
      if ((((DAT_ram_10001025 != '\0') && ((DAT_ram_1000085f & 1) == 0)) || (_DAT_ram_10000a70 != 0)
          ) || (DAT_ram_80322d62 != '\0')) {
        DAT_ram_10001027 = '\0';
      }
    } while ((DAT_ram_10001027 == '\0') || (DAT_ram_10000eaa != '\0'));
    FUN_ram_000185e0();
  } while( true );
}

