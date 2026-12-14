// module: m016; entry: 0x80043348; function: FUN_ram_80043348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_80043348(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint local_5c;
  int local_58;
  undefined1 local_40 [4];
  
  uVar4 = _DAT_ram_100005c6;
  local_5c = 0;
  local_58 = 0;
  local_40[0] = 0;
  do {
  } while (_DAT_ram_10000540[0xe3] != '\0');
  uVar9 = (uint)DAT_ram_10000577;
  bVar1 = *(byte *)(uVar9 + 0x802f48f0);
  if ((bVar1 & 1) == 0) {
    if ((bVar1 & 4) != 0) {
      uVar9 = DAT_ram_10000860 & 0xfffffffc | 3;
      DAT_ram_10000860 = (byte)uVar9;
      local_58 = 4;
      goto LAB_ram_800434c8;
    }
    if ((bVar1 & 2) != 0) {
      FUN_ram_000076c4(*(undefined1 *)(uVar9 + 0x802f4b54),0x207,1,0xa1,0,0,0);
      uVar9 = DAT_ram_10000860 & 0xf8;
      DAT_ram_10000860 = (byte)uVar9;
      DAT_ram_1000083d = 0;
      DAT_ram_10000628 = 0;
      local_58 = 2;
      goto LAB_ram_800434c8;
    }
    FUN_ram_00008630();
  }
  else {
    DAT_ram_10000860 = DAT_ram_10000860 & 0xfc | 1;
    *(undefined1 *)(uVar9 + 0x802f5558) = 0;
    uVar9 = (uint)*(ushort *)(uVar9 * 0x16 + 0x100055d2);
    iVar5 = 1 - uVar9;
    if (1 < uVar9) {
      iVar5 = 0;
    }
    FUN_ram_000076c4(iVar5,0x207,1,0xa0,0,0,0);
    do {
      do {
      } while ((_DAT_ram_10000540[0x11a] & 5) != 0);
    } while ((_DAT_ram_10000540[0x11a] & 0xc0) != 0);
    local_58 = 1;
  }
  uVar9 = (uint)DAT_ram_10000860;
LAB_ram_800434c8:
  uVar11 = uVar9 & 1;
  if ((local_58 != 0) || (((uVar9 & 1) != 0 && ((_DAT_ram_10000540[0x89] & 0x60) != 0)))) {
    FUN_ram_00007944(0x41,0x9d,1,uVar11 | (*(byte *)(DAT_ram_10000577 + 0x802f48f0) & 3) << 8,0,0,0,
                     0);
    DAT_ram_802f55dc = 1;
    DAT_ram_1000093c = DAT_ram_10000577;
    FUN_ram_80043d54(local_40);
    if (param_1 == 0) {
      uVar9 = (uint)DAT_ram_10000577;
    }
    else {
      uVar9 = (uint)DAT_ram_10000556;
      FUN_ram_0001099c((uint)DAT_ram_1000093c * 0x16 + 0x100055c8,uVar9 * 0x16 + 0x100055c8,0x16);
    }
    if (local_58 == 0) {
      FUN_ram_8003caf0(DAT_ram_1000093c);
    }
    bVar1 = DAT_ram_10000576;
    iVar5 = uVar9 * 0x16;
    _DAT_ram_1000095c = *(undefined2 *)(iVar5 + 0x100055c8);
    _DAT_ram_10000942 = *(undefined2 *)(iVar5 + 0x100055ca);
    DAT_ram_10000576 = *(byte *)(iVar5 + 0x100055d0);
    *(undefined1 *)(iVar5 + 0x100055d8) = 0;
    *(undefined1 *)(iVar5 + 0x100055cc) = 0;
    iVar6 = FUN_ram_0000993c(DAT_ram_10000577);
    if (iVar6 == 0) {
      FUN_ram_80043d88(local_40[0]);
      uVar11 = 0;
    }
    else {
      FUN_ram_80041d74(_DAT_ram_1000095c,_DAT_ram_10000942,uVar9,0);
      FUN_ram_80041d24(DAT_ram_1000093c);
      FUN_ram_80042614(_DAT_ram_1000095c,uVar9);
      uVar3 = *(undefined1 *)(iVar5 + 0x100055d8);
      FUN_ram_80051e50(_DAT_ram_1000095c,DAT_ram_10000577,DAT_ram_10000576);
      do {
        if (local_58 == 0) {
          FUN_ram_80041ae0();
          if ((DAT_ram_10000860 & 2) != 0) {
            DAT_ram_1000083d = DAT_ram_1000083d >> 4;
            _DAT_ram_8020f1b0 = _DAT_ram_8020f1b0 + 1;
          }
          switch(DAT_ram_1000083d & 0xf) {
          case 1:
            DAT_ram_1000062a = 0;
            break;
          case 2:
            DAT_ram_1000062a = 1;
            break;
          case 3:
            goto switchD_ram_8004369a_default;
          case 4:
            DAT_ram_1000062a = 2;
            break;
          case 5:
            goto switchD_ram_8004369a_default;
          case 6:
            goto switchD_ram_8004369a_default;
          case 7:
switchD_ram_8004369a_default:
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          case 8:
            DAT_ram_1000062a = 3;
            break;
          default:
            goto switchD_ram_8004369a_default;
          }
          bVar10 = DAT_ram_1000062a;
          uVar11 = (uint)DAT_ram_1000093c;
          *(undefined1 *)(uVar11 + 0x802f5558) = 1;
          iVar6 = uVar11 * 0x16;
          *(undefined2 *)(iVar6 + 0x100055d2) = 1;
          *(undefined1 *)(iVar6 + 0x100055d6) = 0;
          *(undefined1 *)(iVar6 + 0x100055d9) = 0;
          *(undefined1 *)(iVar6 + 0x100055d5) = 0;
        }
        else {
          do {
          } while ((_DAT_ram_10000540[0x89] & 0x80) == 0);
          DAT_ram_1000062a = *(byte *)((uint)DAT_ram_10000577 * 0x16 + 0x100055d1);
          iVar6 = (uint)DAT_ram_1000093c * 0x16;
          bVar10 = DAT_ram_1000062a;
        }
        *(byte *)(iVar6 + 0x100055d1) = bVar10;
        *(undefined1 *)(iVar6 + 0x100055d8) = uVar3;
        FUN_ram_80042740(uVar9);
        FUN_ram_00007944(0x41,0x9e,4,DAT_ram_10000860 >> 1 & 1,DAT_ram_10000860 & 1,local_58,
                         DAT_ram_1000062a,0);
        if ((DAT_ram_10000860 & 2) == 0) {
          while (uVar11 = (uint)DAT_ram_1000093c, *(char *)(uVar11 + 0x802f5558) == '\x01') {
            iVar6 = uVar11 * 0x16;
            if ((*(char *)(iVar6 + 0x100055d5) != '\0') ||
               ((*(short *)(iVar6 + 0x100055d2) == 3 && (*(char *)(iVar6 + 0x100055d6) != '\0')))) {
              do {
              } while (_DAT_ram_10000540[0xe3] != '\0');
              FUN_ram_00008630();
              uVar11 = (uint)DAT_ram_1000093c;
              if ((DAT_ram_10000860 & 1) == 0) {
                uVar13 = (uint)*(ushort *)(uVar11 * 0x16 + 0x100055d2);
                iVar6 = uVar11 * 0x280 + (uint)DAT_ram_10000576 * 0x50;
                if (uVar13 == 1) {
                  iVar6 = iVar6 + (uint)*(byte *)(uVar11 * 0x16 + 0x100055d9) * 4 + -4;
                  *(int *)(iVar6 + -0x7fd0b4a8) = *(int *)(iVar6 + -0x7fd0b4a8) + 1;
                }
                else {
                  iVar6 = iVar6 + uVar13 * 4 + 0x1c;
                  *(int *)(iVar6 + -0x7fd0b4a8) = *(int *)(iVar6 + -0x7fd0b4a8) + 1;
                }
                *(undefined1 *)(uVar11 + 0x802f5558) = 2;
              }
            }
            FUN_ram_80042dc8(uVar11,uVar9,0,1,param_2);
          }
          FUN_ram_800431f8((DAT_ram_10000860 ^ 1) & 1);
          puVar12 = _DAT_ram_10000540;
          _DAT_ram_10000540[0x5b] = _DAT_ram_10000540[0x5b] & 0xfe;
          bVar10 = DAT_ram_10000860;
          if (((DAT_ram_10000860 & 1) != 0) && ((*(byte *)(iVar5 + 0x100055d8) & 2) != 0)) {
            *(undefined1 *)(DAT_ram_1000093c + 0x802f5558) = 1;
            FUN_ram_8003cb74();
            FUN_ram_000078f0(DAT_ram_1000093c);
            iVar6 = (uint)DAT_ram_1000093c * 0x16;
            *(undefined1 *)(iVar6 + 0x100055d5) = 0;
            *(byte *)(iVar6 + 0x100055d1) = DAT_ram_1000062a;
            FUN_ram_0001099c(&DAT_ram_802f48f4,iVar6 + 0x100055c8,0x16);
            DAT_ram_802f48f9 = DAT_ram_802f555c;
            _DAT_ram_802f48fa = _DAT_ram_802f555e;
            FUN_ram_8003eac8(local_40);
            FUN_ram_8003ebe4(DAT_ram_100009d0 >> 3 & 1,param_2);
            uVar11 = (uint)DAT_ram_1000093c;
            iVar6 = uVar11 * 0x280 + (uint)DAT_ram_10000576 * 0x50;
            *(int *)(iVar6 + -0x7fd09fe0) = *(int *)(iVar6 + -0x7fd09fe0) + 1;
            cVar2 = *(char *)(uVar11 + 0x802f4b54);
            if (cVar2 == '\0') {
              *(int *)(iVar6 + -0x7fd0a9e0) = *(int *)(iVar6 + -0x7fd0a9e0) + 1;
              *(int *)(iVar6 + -0x7fd0b468) = *(int *)(iVar6 + -0x7fd0b468) + 1;
            }
            puVar12 = _DAT_ram_10000540;
            DAT_ram_10000861 = DAT_ram_10000861 & 0xbf | 0x40;
            _DAT_ram_10000540[0x5b] = _DAT_ram_10000540[0x5b] & 0xfe;
            *(undefined1 *)(uVar11 + 0x802f48f0) = 0;
            bVar10 = DAT_ram_10000860 & 0xfe;
            if (cVar2 != '\0') {
              bVar10 = DAT_ram_10000860 & 0xfe | 1;
            }
          }
          DAT_ram_10000860 = bVar10;
          if (param_2 != 0 && (DAT_ram_10000860 & 1) != 0) {
            puVar12[0x89] = puVar12[0x89] & 0xfb;
            FUN_ram_80041b90(0,DAT_ram_802f555c,_DAT_ram_802f555e);
          }
        }
        else if (local_58 == 0) {
          FUN_ram_00007944(0x41,0x9f,0,0,0,0,0,0);
          FUN_ram_80042838(DAT_ram_1000093c);
        }
        FUN_ram_000076c4(DAT_ram_10000577 != DAT_ram_1000093c,0x207,1,0xa2,0,0,0);
        _DAT_ram_8020f1a8 = _DAT_ram_8020f1a8 + 1;
        uVar13 = (uint)DAT_ram_1000093c;
        *(undefined1 *)(uVar13 + 0x802f5558) = 1;
        uVar11 = (uint)DAT_ram_10000860;
        if ((DAT_ram_10000860 & 1) == 0) {
          _DAT_ram_8020f1bc = _DAT_ram_8020f1bc + 1;
          _DAT_ram_802cff1e = *(ushort *)(_DAT_ram_10000540 + 0x126);
          if (_DAT_ram_802cff1e <= (byte)_DAT_ram_10000540[0x115]) {
            _DAT_ram_802cff1e = (ushort)(byte)_DAT_ram_10000540[0x115];
          }
          uVar8 = (uint)DAT_ram_10000576;
          if ((ushort)DAT_ram_10000b4d < *(ushort *)(_DAT_ram_10000544 + 0x126)) {
            DAT_ram_10000b4d = (byte)*(undefined2 *)(_DAT_ram_10000544 + 0x126);
          }
        }
        else {
          FUN_ram_00007944(0x41,0x73,0,0,0,0,0,3);
          _DAT_ram_8020f1d0 = _DAT_ram_8020f1d0 + 1;
          uVar8 = (uint)DAT_ram_10000576;
          puVar7 = (uint *)(uVar8 * 4 + 0x100005d8);
          if ((DAT_ram_1000001a & 1) == 0) {
            *puVar7 = *puVar7 | 0xf << ((DAT_ram_10000577 & 7) << 2);
          }
          else {
            *puVar7 = *puVar7 | 1 << ((uint)DAT_ram_1000062a + (uint)DAT_ram_10000577 * 4 & 0x1f);
          }
          DAT_ram_10000b4d = 0xff;
          uVar11 = (uint)DAT_ram_10000860;
          uVar13 = (uint)DAT_ram_1000093c;
        }
        uVar11 = uVar11 & 1 | local_5c;
        FUN_ram_800415a0(uVar13,uVar8 + ((uint)DAT_ram_100005c8 << (DAT_ram_10000555 & 0x1f)) & 0xff
                         ,1);
        if ((DAT_ram_10000861 & 0x40) != 0) {
          FUN_ram_8003d458();
        }
        FUN_ram_80041174(DAT_ram_1000093c,
                         (uint)DAT_ram_10000576 +
                         ((uint)DAT_ram_100005c8 << (DAT_ram_10000555 & 0x1f)) & 0xff);
        puVar12 = _DAT_ram_10000540;
        _DAT_ram_10000540[4] = 0xff;
        *puVar12 = *(undefined1 *)
                    (((int)((uint)DAT_ram_10000576 +
                           ((uint)DAT_ram_100005c8 << (DAT_ram_10000555 & 0x1f))) >>
                     (DAT_ram_1000062d & 0x1f)) + 0x10000560);
        DAT_ram_10000861 = DAT_ram_10000861 & 0xbf;
        iVar6 = (uint)DAT_ram_1000093c * 0x16;
        *(undefined2 *)(iVar6 + 0x100055d2) = 0;
        *(undefined1 *)(iVar6 + 0x100055d9) = 0;
        *(undefined1 *)(iVar6 + 0x100055d5) = 0;
        if ((DAT_ram_1000001e & 0x10) == 0) {
          FUN_ram_000090dc(1,0,_DAT_ram_1000095c);
        }
        else {
          FUN_ram_00008cb8(0);
        }
        do {
        } while (_DAT_ram_10000540[0xe3] != '\0');
        FUN_ram_0000dcb0();
        local_58 = 0;
        FUN_ram_80041b2c();
        puVar12 = _DAT_ram_10000540;
        _DAT_ram_10000540[0x59] = 0;
        puVar12[0x5a] = 0;
        do {
        } while (puVar12[0xe3] != '\0');
        FUN_ram_00008630();
        local_5c = uVar11;
      } while ((DAT_ram_10000860 & 1) != 0);
      DAT_ram_1000062a = 0;
      DAT_ram_10000628 = 0;
      DAT_ram_802f55dc = 0;
      DAT_ram_10000576 = bVar1;
      _DAT_ram_100005c6 = uVar4;
      FUN_ram_80043d88(local_40[0]);
      *(undefined1 *)(DAT_ram_1000093c + 0x802f48f0) = 0;
      FUN_ram_8003eafc(local_40[0]);
    }
  }
  return uVar11;
}

