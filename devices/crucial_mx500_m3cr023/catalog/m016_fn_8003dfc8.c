// module: m016; entry: 0x8003dfc8; function: FUN_ram_8003dfc8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8003dfc8(undefined4 param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint extraout_r1;
  short *psVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  byte *pbVar12;
  byte *pbVar13;
  
  uVar10 = 0;
  uVar7 = (uint)DAT_ram_10000556;
  if (uVar7 != 0) {
    do {
      FUN_ram_000078f0(uVar10,uVar7);
      iVar9 = _DAT_ram_10000540;
      do {
      } while (*(char *)(_DAT_ram_10000540 + 0xe3) != '\0');
      uVar7 = extraout_r1;
      if ((uVar10 == DAT_ram_1000093c) || (pbVar13 = (byte *)(uVar10 + 0x802f48f0), *pbVar13 != 0))
      {
LAB_ram_8003e438:
        if (uVar10 != DAT_ram_1000093c) {
          do {
            do {
            } while ((*(byte *)(_DAT_ram_10000540 + 0x11a) & 5) != 0);
          } while ((*(byte *)(_DAT_ram_10000540 + 0x11a) & 0xc0) != 0);
          *(undefined1 *)(_DAT_ram_10000540 + 0x24) = 0xfd;
          do {
          } while ((*(byte *)(iVar9 + 0xe2) & 0x80) == 0);
          *(byte *)(iVar9 + 0x89) = *(byte *)(iVar9 + 0x89) | 0x80;
          *(undefined1 *)(iVar9 + 0x8a) = 0x80;
          *(byte *)(iVar9 + 0x89) = *(byte *)(iVar9 + 0x89) & 0xfb;
          *(byte *)(iVar9 + 0x89) = *(byte *)(iVar9 + 0x89) & 0x9f;
          uVar7 = *(byte *)(iVar9 + 0x8c) & 0x7f;
          *(char *)(iVar9 + 0x8c) = (char)uVar7;
        }
      }
      else {
        iVar5 = uVar10 * 0xb;
        iVar3 = uVar10 * 0x16;
        sVar2 = *(short *)(iVar3 + 0x100055d2);
        bVar6 = 0;
        if (sVar2 == 0) {
          iVar5 = _DAT_ram_10000540 + 0x1fc;
          uVar7 = *(byte *)(_DAT_ram_10000540 + 0x11a) & 5;
          if (((*(byte *)(_DAT_ram_10000540 + 0x11a) & 5) == 0) &&
             (bVar6 = *(byte *)(_DAT_ram_10000540 + 0x11a) & 0xc0,
             (*(byte *)(_DAT_ram_10000540 + 0x11a) & 0xc0) == 0)) goto LAB_ram_8003e438;
        }
        psVar8 = (short *)(uVar10 * 2 + 0x802f2db4);
        *psVar8 = *psVar8 + 1;
        if ((sVar2 == 0) &&
           (((*(byte *)(iVar9 + 0x11a) & 5) != 0 ||
            (psVar8 = (short *)(*(byte *)(iVar9 + 0x11a) & 0xc0),
            (*(byte *)(iVar9 + 0x11a) & 0xc0) != 0)))) {
          FUN_ram_00008630(iVar5,psVar8,*(byte *)(iVar9 + 0x11a) & 5,bVar6);
          iVar9 = _DAT_ram_10000540;
          *(byte *)(_DAT_ram_10000540 + 0x89) = *(byte *)(_DAT_ram_10000540 + 0x89) | 4;
          *(byte *)(iVar9 + 0x89) = *(byte *)(iVar9 + 0x89) | 0x80;
          FUN_ram_000062fc(0x10);
          iVar9 = _DAT_ram_10000540;
          *(byte *)(_DAT_ram_10000540 + 0xeb) = *(byte *)(_DAT_ram_10000540 + 0xeb) & 0xdf;
          do {
          } while (*(char *)(iVar9 + 0xe3) != '\0');
          *(byte *)(iVar9 + 0x89) = *(byte *)(iVar9 + 0x89) & 0x9f;
          *(byte *)(iVar9 + 0x8c) = *(byte *)(iVar9 + 0x8c) & 0x7f;
          *(undefined1 *)(iVar9 + 0x8a) = 0x40;
          FUN_ram_80041adc();
          if (DAT_ram_802f55dc == '\0') {
            FUN_ram_80046db0(uVar10);
          }
          else {
            if (DAT_ram_802f55dc != '\x01') {
              do {
                    /* WARNING: Do nothing block with infinite loop */
              } while( true );
            }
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
              goto switchD_ram_8003e18e_default;
            case 4:
              DAT_ram_1000062a = 2;
              break;
            case 5:
              goto switchD_ram_8003e18e_default;
            case 6:
              goto switchD_ram_8003e18e_default;
            case 7:
switchD_ram_8003e18e_default:
              do {
                    /* WARNING: Do nothing block with infinite loop */
              } while( true );
            case 8:
              DAT_ram_1000062a = 3;
              break;
            default:
              goto switchD_ram_8003e18e_default;
            }
            _DAT_ram_1000095c = *(undefined2 *)(iVar3 + 0x100055c8);
            _DAT_ram_10000942 = *(undefined2 *)(iVar3 + 0x100055ca);
            FUN_ram_80041d74(_DAT_ram_1000095c,_DAT_ram_10000942,uVar10,0);
            FUN_ram_80041d24(uVar10);
            *(undefined2 *)(iVar3 + 0x100055d2) = 1;
            *(undefined1 *)(iVar3 + 0x100055d9) = 0;
            *(undefined1 *)(iVar3 + 0x100055d6) = 0;
            *(undefined1 *)(iVar3 + 0x100055d5) = 0;
            *(undefined1 *)(iVar3 + 0x100055d1) = DAT_ram_1000062a;
            FUN_ram_80042740(uVar10);
          }
          *(undefined1 *)(uVar10 + 0x802f4b54) = 1;
        }
        bVar6 = DAT_ram_10000860;
        if ((DAT_ram_10000860 & 2) == 0) {
          iVar9 = (uint)DAT_ram_802f44de * 0x14;
          *(undefined2 *)(iVar9 + -0x7fd0d0e4) = _DAT_ram_1000095c;
          *(undefined2 *)(iVar9 + -0x7fd0d0e2) = _DAT_ram_10000942;
          *(ushort *)(iVar9 + -0x7fd0d0e0) = (ushort)DAT_ram_10000576;
          *(short *)(iVar9 + -0x7fd0d0de) = (short)uVar10;
          *(undefined2 *)(iVar9 + -0x7fd0d0dc) = *(undefined2 *)(iVar3 + 0x100055ce);
          *(ushort *)(iVar9 + -0x7fd0d0da) = (ushort)*(byte *)(iVar3 + 0x100055d1);
          *(ushort *)(iVar9 + -0x7fd0d0d8) = (ushort)*(byte *)(iVar3 + 0x100055cd);
          *(ushort *)(iVar9 + -0x7fd0d0d6) = (ushort)*(byte *)(iVar3 + 0x100055d4);
          *(ushort *)(iVar9 + -0x7fd0d0d4) = (ushort)*(byte *)(iVar3 + 0x100055d6);
          *(undefined2 *)(iVar9 + -0x7fd0d0d2) = *(undefined2 *)(iVar3 + 0x100055d2);
          DAT_ram_802f44de = DAT_ram_802f44de + 1;
          pbVar12 = (byte *)(uVar10 + 0x802f4b54);
          bVar4 = 0;
          if (*pbVar12 != 0) {
            pcVar11 = (char *)(uVar10 + 0x802f5558);
            cVar1 = *pcVar11;
            bVar6 = DAT_ram_10000860;
            while (cVar1 == '\x01') {
              DAT_ram_10000860 = bVar6;
              if ((*(char *)(iVar3 + 0x100055d5) != '\0') ||
                 ((*(short *)(iVar3 + 0x100055d2) == 3 && (*(char *)(iVar3 + 0x100055d6) != '\0'))))
              {
                do {
                } while (*(char *)(_DAT_ram_10000540 + 0xe3) != '\0');
                FUN_ram_00008630();
                bVar6 = DAT_ram_10000860;
                *pbVar12 = DAT_ram_10000860 & 1;
                if ((bVar6 & 1) == 0) {
                  iVar9 = uVar10 * 0x280 + (uint)DAT_ram_10000576 * 0x50;
                  if (*(ushort *)(iVar3 + 0x100055d2) == 1) {
                    iVar9 = (uint)*(byte *)(iVar3 + 0x100055d9) * 4 + -4 + iVar9;
                    *(int *)(iVar9 + -0x7fd0b4a8) = *(int *)(iVar9 + -0x7fd0b4a8) + 1;
                  }
                  else {
                    iVar9 = (uint)*(ushort *)(iVar3 + 0x100055d2) * 4 + 0x1c + iVar9;
                    *(int *)(iVar9 + -0x7fd0b4a8) = *(int *)(iVar9 + -0x7fd0b4a8) + 1;
                  }
                  *pcVar11 = '\x02';
                }
              }
              FUN_ram_80042dc8(uVar10,uVar10,0,DAT_ram_802f55dc,param_1);
              bVar6 = DAT_ram_10000860;
              cVar1 = *pcVar11;
            }
            bVar4 = *pbVar12;
          }
          iVar9 = _DAT_ram_10000540;
          if (bVar4 == 0) {
            bVar4 = *pbVar13;
            *(undefined1 *)(iVar3 + 0x100055d6) = 0;
          }
          else {
            bVar4 = 1;
            *pbVar13 = 1;
          }
          *pbVar12 = 0;
          DAT_ram_10000860 = bVar6 & 0xfe;
          do {
            do {
            } while ((*(byte *)(iVar9 + 0x11a) & 5) != 0);
          } while ((*(byte *)(iVar9 + 0x11a) & 0xc0) != 0);
          if ((bVar4 & 1) != 0) {
            *(byte *)(iVar9 + 0x89) = *(byte *)(iVar9 + 0x89) & 0xfb;
            FUN_ram_000062fc(10,*(byte *)(iVar9 + 0x11a) & 0xc0);
            *(undefined2 *)(uVar10 * 2 + -0x7fd0d2dc) = *(undefined2 *)(_DAT_ram_10000544 + 0x1c0);
            bVar4 = *pbVar13;
            iVar9 = _DAT_ram_10000540;
          }
        }
        else {
          FUN_ram_80042838(uVar10);
          iVar9 = _DAT_ram_10000540;
          bVar4 = *pbVar13;
          if ((DAT_ram_10000860 & 2) != 0) {
            bVar4 = bVar4 | 4;
            *pbVar13 = bVar4;
          }
        }
        *pbVar13 = bVar4 | 2;
        uVar7 = *(byte *)(iVar9 + 0x89) & 0xfb;
        *(char *)(iVar9 + 0x89) = (char)uVar7;
        *(byte *)(iVar9 + 0x89) = *(byte *)(iVar9 + 0x89) & 0x9f;
        *(byte *)(iVar9 + 0x8c) = *(byte *)(iVar9 + 0x8c) & 0x7f;
      }
      *(undefined1 *)(iVar9 + 0x59) = 0;
      *(undefined1 *)(iVar9 + 0x5a) = 0;
      uVar10 = uVar10 + 1 & 0xff;
    } while (uVar10 < DAT_ram_10000556);
  }
  return;
}

