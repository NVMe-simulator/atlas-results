// module: m016; entry: 0x8006fc60; function: FUN_ram_8006fc60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_ram_8006fc60(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 *puVar3;
  ushort uVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  byte *pbVar11;
  
  uVar8 = _DAT_ram_10007748 * 0x1a9;
  DAT_ram_10000576 = 0;
  if (DAT_ram_10000554 != 0) {
    do {
      DAT_ram_10000577 = 0;
      if (DAT_ram_10000556 != 0) {
        do {
          iVar5 = FUN_ram_0000993c(DAT_ram_10000577);
          if (iVar5 != 0) {
            FUN_ram_000078f0(DAT_ram_10000577);
            do {
            } while (1 < (byte)_DAT_ram_10000540[0xee]);
            DAT_ram_100005c8 = FUN_ram_000084d8(param_2);
            pbVar11 = (byte *)(param_2 + -0x7fd2f8cc);
            bVar6 = *(byte *)(param_2 + -0x7fd2f8cc) & 0xf;
            if ((param_2 < (int)(uint)_DAT_ram_10000038) || ((DAT_ram_1000000a & 0x20) != 0)) {
              bVar7 = DAT_ram_10000862 & 0xfe | 1;
              DAT_ram_10000862 = bVar7;
              *pbVar11 = bVar6;
              bVar6 = bVar6 | 0x20;
              *pbVar11 = bVar6;
            }
            else {
              bVar7 = DAT_ram_10000862 & 0xfc;
              DAT_ram_10000862 = bVar7;
              *pbVar11 = bVar6;
              bVar6 = bVar6 | 0x10;
              *pbVar11 = bVar6;
            }
            if ((DAT_ram_1000111b & 2) != 0) {
              DAT_ram_10000862 = bVar7 & 0xfc;
              *pbVar11 = bVar6 & 0xf;
              *pbVar11 = bVar6 & 0xf | 0x10;
            }
            FUN_ram_00008018();
            if ((DAT_ram_1000001e & 8) == 0) {
              FUN_ram_8006fb44();
            }
            else {
              FUN_ram_8006f95c();
            }
            FUN_ram_000062fc(uVar8 / 3);
          }
          DAT_ram_10000577 = DAT_ram_10000577 + 1;
        } while (DAT_ram_10000577 < DAT_ram_10000556);
      }
      DAT_ram_10000576 = DAT_ram_10000576 + 1;
    } while (DAT_ram_10000576 < DAT_ram_10000554);
  }
  bVar6 = DAT_ram_10000018;
  if ((param_1 != 0) && (DAT_ram_10000576 = 0, DAT_ram_10000554 != 0)) {
    uVar8 = 0;
    do {
      DAT_ram_1000062a = 0;
      if (DAT_ram_10000636 != 0) {
        do {
          DAT_ram_10000018 = DAT_ram_10000018 & (&DAT_ram_100005cc)[*(byte *)(uVar8 + 0x10000560)];
          FUN_ram_0000d4fc();
          do {
          } while (DAT_ram_500000f1 != '\0');
          DAT_ram_10000018 = bVar6;
          *(undefined4 *)(_DAT_ram_10000548 + 0x118) = 0;
          puVar3 = _DAT_ram_10000540;
          _DAT_ram_10000540[4] = 0xff;
          *puVar3 = *(undefined1 *)
                     (((int)((uint)DAT_ram_10000576 +
                            (uint)DAT_ram_100005c8 * (uint)DAT_ram_10000554) >>
                      (DAT_ram_1000062d & 0x1f)) + 0x10000560);
          if ((DAT_ram_10000867 & 8) != 0) {
            uVar8 = 0;
            uVar9 = (uint)DAT_ram_10000556;
            if (uVar9 != 0) {
              do {
                iVar5 = (uint)(byte)(&DAT_ram_1000055c)[uVar8] * 0x10000;
                *(short *)(iVar5 + 0x50100110) =
                     *(short *)(_DAT_ram_100010ac + ((uint)DAT_ram_1000062a + uVar8 * 4) * 2) +
                     _DAT_ram_100010b0;
                if (((DAT_ram_1000001f & 1) != 0) && ((DAT_ram_1000000d & 2) != 0)) {
                  *(short *)(iVar5 + 0x50100110) =
                       *(short *)(iVar5 + 0x50100110) << (DAT_ram_100008d8 & 0x1f);
                }
                uVar8 = uVar8 + 1 & 0xff;
              } while (uVar8 < uVar9);
            }
          }
          bVar7 = DAT_ram_1000062a;
          puVar3 = _DAT_ram_10000540;
          if ((DAT_ram_1000001a & 2) == 0) {
            uVar4 = (ushort)DAT_ram_1000062a;
            bVar2 = (DAT_ram_1000062c & DAT_ram_10000576) << 4;
            if ((DAT_ram_1000001f & 1) == 0) {
              _DAT_ram_10000540[0x10c] = _DAT_ram_10000540[0x10c] & 0xef | bVar2 | 0x80;
            }
            else {
              _DAT_ram_10000540[0x10c] = _DAT_ram_10000540[0x10c] & 0xef | bVar2;
            }
            puVar3[8] = DAT_ram_1000006c;
            if (DAT_ram_10001100 == '\0') {
              *(ushort *)(_DAT_ram_10000544 + 0x110) =
                   *(ushort *)(_DAT_ram_10000544 + 0x110) & _DAT_ram_100008da | uVar4 * 2;
              puVar3[0x10c] = bVar7 | puVar3[0x10c] & 0xfc;
            }
            else {
              puVar3[0x10c] = bVar7 | puVar3[0x10c] & 0xfc;
            }
            puVar3[0x48] = puVar3[0x48] & 0xfd;
            puVar3[0xc] = 3;
          }
          else {
            _DAT_ram_10000540[8] = DAT_ram_1000006b;
          }
          puVar3[0x20] = 3;
          puVar3[0x51] = 0x60;
          puVar3[0x52] = 1;
          puVar3[0x1c] = 0xe0;
          do {
          } while (DAT_ram_500000f1 != '\0');
          puVar3[4] = 0xff;
          FUN_ram_0000d558();
          DAT_ram_10000577 = 0;
          if (DAT_ram_10000556 != 0) {
            uVar8 = 0;
            do {
              FUN_ram_000078f0(uVar8);
              uVar9 = (uint)DAT_ram_10000577;
              if ((_DAT_ram_10000540[0x11a] & 8) != 0) {
                DAT_ram_10000867 = DAT_ram_10000867 & 0xfd | 2;
                *(undefined4 *)(_DAT_ram_10000548 + 0x118) = 0;
                _DAT_ram_10000b78 = _DAT_ram_10000b78 + 1;
                _DAT_ram_10001998 = _DAT_ram_10001998 + 1;
                puVar10 = (uint *)((uint)DAT_ram_10000576 * 4 + 0x100005d8);
                if ((DAT_ram_1000001a & 1) == 0) {
                  *puVar10 = 0xf << ((uVar9 & 7) << 2) | *puVar10;
                }
                else {
                  *puVar10 = *puVar10 | 1 << ((uint)DAT_ram_1000062a + uVar9 * 4 & 0x1f);
                }
              }
              uVar8 = uVar9 + 1 & 0xff;
              DAT_ram_10000577 = (byte)(uVar9 + 1);
            } while (uVar8 < DAT_ram_10000556);
          }
          uVar8 = (uint)DAT_ram_10000576;
          DAT_ram_1000062a = DAT_ram_1000062a + 1;
        } while (DAT_ram_1000062a < DAT_ram_10000636);
      }
      uVar9 = uVar8 + 1;
      uVar8 = uVar9 & 0xff;
      DAT_ram_10000576 = (byte)uVar9;
    } while (uVar8 < DAT_ram_10000554);
  }
  FUN_ram_80051f90(param_2);
  cVar1 = *(char *)(param_2 + -0x7fe45bc0);
  if ((cVar1 != -2) && ((int)(uint)_DAT_ram_10000030 <= param_2)) {
    *(char *)(param_2 + -0x7fe45bc0) = cVar1 + '\x01';
  }
  return DAT_ram_10000867 >> 1 & 1;
}

