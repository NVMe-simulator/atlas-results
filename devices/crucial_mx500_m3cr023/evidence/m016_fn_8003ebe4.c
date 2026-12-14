// module: m016; entry: 0x8003ebe4; function: FUN_ram_8003ebe4

/* WARNING: Removing unreachable block (ram,0x8003f644) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8003ebe4(int param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  byte bVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  int *piVar16;
  ushort uVar17;
  uint uVar18;
  uint local_78;
  short local_68;
  uint local_64;
  uint local_60;
  uint local_4c;
  uint local_48;
  
  local_64 = 0;
  FUN_ram_8003eb24();
  _DAT_ram_802d072c = (uint)DAT_ram_802f4908 * 0xc + -0x7fd2fed4;
  if (_DAT_ram_1000095c < _DAT_ram_10000038) {
    DAT_ram_802f4913 = 1;
    _DAT_ram_802f2dce = _DAT_ram_802f2dce + 1;
  }
  DAT_ram_50000009 = DAT_ram_50000009 & 0xf0;
  *(byte *)(_DAT_ram_10000540 + 0x89) = *(byte *)(_DAT_ram_10000540 + 0x89) & 0xfb;
  FUN_ram_000062fc(10);
  _DAT_ram_802f491c = *(ushort *)(_DAT_ram_10000544 + 0x1c0);
  _DAT_ram_802f491a = *(ushort *)(_DAT_ram_10000544 + 0x1c0);
  _DAT_ram_802f4918 = *(ushort *)(_DAT_ram_10000544 + 0x1c0);
  if ((_DAT_ram_802f491c != _DAT_ram_802f491a || _DAT_ram_802f491c != _DAT_ram_802f4918) ||
      _DAT_ram_802f491a != _DAT_ram_802f4918) {
    do {
    } while( true );
  }
  uVar15 = (uint)(_DAT_ram_802f48fa >> 3);
  local_4c = 0;
  do {
    (&DAT_ram_802f4920)[local_4c] = (&DAT_ram_50000400)[uVar15];
    uVar11 = uVar15 + 1;
    if (uVar11 == 0x40) {
      _DAT_ram_802f491e = 0;
      uVar15 = 0;
    }
    else if (uVar11 == 0x80) {
      uVar15 = 0x40;
      _DAT_ram_802f491e = 0x40;
    }
    else {
      uVar15 = uVar11 & 0xffff;
      _DAT_ram_802f491e = (undefined2)uVar11;
    }
    local_4c = local_4c + 1 & 0xff;
  } while (local_4c < 4);
  if ((*(byte *)(DAT_ram_1000093c + 0x802f48f0) & 1) != 0) {
    _DAT_ram_802f4918 = *(ushort *)((uint)DAT_ram_1000093c * 2 + -0x7fd0d2dc);
    _DAT_ram_802f491c = _DAT_ram_802f4918;
  }
  FUN_ram_8003dfc8(param_2);
  FUN_ram_00007944(0x41,0xa5,4,(uint)DAT_ram_1000093c,DAT_ram_802f4911,
                   *(undefined1 *)(DAT_ram_1000093c + 0x802f48f0),_DAT_ram_802f491c,0);
  do {
  } while (DAT_ram_500000f1 != '\0');
  FUN_ram_8003eb70(1);
  bVar9 = DAT_ram_50001385 | 1;
  do {
  } while ((DAT_ram_50001385 & 0x80) == 0);
  uVar6 = (ushort)DAT_ram_50001389;
  bVar1 = (DAT_ram_50001386 & 1) != 0;
  DAT_ram_50001385 = bVar9;
  cVar2 = '\0';
  uVar3 = 0;
  if (bVar1) {
    FUN_ram_00007944(0x41,0xa6,0,0,0,0,0,0);
    _DAT_ram_802f2dbc = _DAT_ram_802f2dbc + 1;
    local_68 = ((uVar6 & 0x1f) + 1) * 2;
    FUN_ram_8003de68(0,0,DAT_ram_10000568,0,0,0);
    cVar2 = DAT_ram_50000235;
    uVar3 = _DAT_ram_50000236;
  }
  uVar6 = _DAT_ram_5000138a;
  local_78 = (uint)bVar1;
  bVar9 = DAT_ram_50001389 & 0x1f;
  uVar15 = (uint)_DAT_ram_802f48f6;
  _DAT_ram_10000942 = _DAT_ram_802f48f6;
  FUN_ram_000076c4(_DAT_ram_802f490e < uVar15,0x240,3,(uint)_DAT_ram_802f490e,uVar15,0xa0,0);
  if (uVar15 == DAT_ram_802f44ed - 1) {
    _DAT_ram_802f2dda = _DAT_ram_802f2dda + 1;
  }
  DAT_ram_1000062a = (byte)(DAT_ram_802f48fd & 3);
  _DAT_ram_50001c56 =
       (DAT_ram_802f48fd & 3) +
       ((ushort)DAT_ram_10000556 * (ushort)DAT_ram_802f48fc + (ushort)DAT_ram_1000093c) *
       (ushort)DAT_ram_10000636;
  DAT_ram_802f44ec = (byte)_DAT_ram_50001c56;
  DAT_ram_50001c55 = DAT_ram_802f48f8;
  _DAT_ram_50001c58 = _DAT_ram_802f491c;
  uVar10 = (ushort)DAT_ram_802f44e1;
  _DAT_ram_802f0d20 = _DAT_ram_50001c56;
  uVar7 = FUN_ram_000062c0(_DAT_ram_10000e0c,DAT_ram_10000557);
  uVar17 = _DAT_ram_10000942;
  uVar11 = (uint)_DAT_ram_802f48f4;
  if (_DAT_ram_10000cec == uVar11) {
    FUN_ram_00007944(0x41,0xa7,0,0,0,0,0,0);
    local_64 = 0x11;
    _DAT_ram_802f2dd4 = _DAT_ram_802f2dd4 + 1;
    uVar11 = (uint)_DAT_ram_802f48f4;
    if ((uVar17 == uVar7) && (uVar3 < DAT_ram_802f44e1)) {
      _DAT_ram_802f2dbe = _DAT_ram_802f2dbe + 1;
      local_64 = 0x13;
      uVar10 = uVar3;
    }
  }
  else if ((param_1 != 0) && (_DAT_ram_10000c04 == uVar11)) {
    FUN_ram_00007944(0x41,0xa8,0,0,0,0,0,0);
    local_64 = 0x28;
    if ((uVar15 == DAT_ram_10000c0e) &&
       (((uVar10 != _DAT_ram_50001390 &&
         (local_64 = 0x2a, uVar10 = _DAT_ram_50001390, _DAT_ram_802f0d20 != 0)) && (uVar15 != 0))))
    {
      iVar8 = 1 - local_78;
      if (1 < local_78) {
        iVar8 = 0;
      }
      FUN_ram_000076c4(iVar8,0x240,2,local_78,0xa2,0,0);
    }
    uVar11 = (uint)_DAT_ram_802f48f4;
  }
  if (*(short *)(&DAT_ram_800b0000 + uVar11 * 2) != 0) {
    FUN_ram_00007944(0x82,0x29,1,&DAT_ram_00005678,0,0,0,0);
  }
  if ((local_64 & 2) == 0) {
    local_60 = DAT_ram_802f48f9 + 1 & 0xff;
    if ((DAT_ram_802f48f8 & 1) != 0) {
      local_60 = local_60 + 1 & 0xff;
    }
    DAT_ram_50001389 = DAT_ram_50001389 & 0x80 | 0x20 | (char)((int)local_60 >> 1) - 1U;
    _DAT_ram_5000138a = uVar10;
    FUN_ram_0000d4fc();
    *(byte *)(_DAT_ram_10000540 + 0x5b) = *(byte *)(_DAT_ram_10000540 + 0x5b) | 4;
    FUN_ram_0000d558();
    bVar4 = DAT_ram_50001385 | 2;
    do {
    } while ((DAT_ram_50001385 & 0x40) == 0);
    uVar17 = 0;
    DAT_ram_100005c9 = 0;
    DAT_ram_802f2db1 = 0;
    local_48 = 0;
    DAT_ram_50001385 = bVar4;
    if (DAT_ram_10000554 != 0) {
      do {
        DAT_ram_10000576 = (byte)local_48;
        _DAT_ram_10000942 = _DAT_ram_802f48f6;
        FUN_ram_000104f8();
        bVar4 = DAT_ram_10000018;
        DAT_ram_10000018 = DAT_ram_10000018 & (&DAT_ram_100005cc)[*(byte *)(local_48 + 0x10000560)];
        FUN_ram_0000d4fc();
        DAT_ram_10000018 = bVar4;
        FUN_ram_8003e56c(_DAT_ram_802f48f4,DAT_ram_802f48f8,DAT_ram_802f48f9,_DAT_ram_802f48fa,0,
                         param_2,1);
        FUN_ram_0000d558();
        do {
        } while (DAT_ram_500000f1 != '\0');
        uVar11 = 0;
        if (DAT_ram_10000556 != 0) {
          do {
            iVar8 = FUN_ram_0000993c(uVar11,local_48);
            if (iVar8 != 0) {
              uVar18 = 0;
              if (DAT_ram_10000636 != 0) {
                do {
                  FUN_ram_000078f0(uVar11);
                  *(ushort *)(_DAT_ram_10000544 + 0x5c) = uVar17;
                  do {
                    do {
                    } while ((*(byte *)(_DAT_ram_10000540 + 0x11a) & 5) != 0);
                  } while ((*(byte *)(_DAT_ram_10000540 + 0x11a) & 0xc0) != 0);
                  DAT_ram_1000062a = (byte)uVar18;
                  do {
                  } while (*(char *)(_DAT_ram_10000540 + 0xe3) != '\0');
                  FUN_ram_8003e4f8(DAT_ram_802f48f8,DAT_ram_802f48f9,_DAT_ram_802f48fa,param_2);
                  do {
                  } while (*(char *)(_DAT_ram_10000540 + 0xe3) != '\0');
                  FUN_ram_00008630();
                  if ((DAT_ram_10000860 & 1) == 0) {
                    uVar7 = (ushort)DAT_ram_802f44ec;
                    if (uVar7 == uVar17) {
                      FUN_ram_00007944(0x41,0xaa,0,0,0,0,0,0);
                      _DAT_ram_802f2dc8 = _DAT_ram_802f2dc8 + 1;
                      DAT_ram_802f4916 = '\x01';
                      uVar7 = (ushort)DAT_ram_802f44ec;
                      iVar8 = _DAT_ram_10000540;
                    }
                    else {
                      iVar8 = _DAT_ram_10000540;
                    }
                  }
                  else {
                    FUN_ram_00007944(0x82,0x2b,3,uVar17,DAT_ram_10000860 & 1,DAT_ram_1000062a,0,0);
                    FUN_ram_8003e680(DAT_ram_1000093c);
                    *(byte *)(_DAT_ram_10000540 + 0x89) = *(byte *)(_DAT_ram_10000540 + 0x89) | 4;
                    _DAT_ram_802f2dd2 = _DAT_ram_802f2dd2 + 1;
                    uVar12 = (uint)DAT_ram_1000093c;
                    cVar5 = *(char *)(uVar12 + 0x802f5558);
                    while (cVar5 == '\x01') {
                      if ((DAT_ram_802f4901 != '\0') ||
                         ((_DAT_ram_802f48fe == 3 && (DAT_ram_802f4902 != '\0')))) {
                        do {
                        } while (*(char *)(_DAT_ram_10000540 + 0xe3) != '\0');
                        FUN_ram_00008630();
                        bVar4 = DAT_ram_10000860;
                        uVar12 = (uint)DAT_ram_1000093c;
                        *(byte *)(uVar12 + 0x802f4b54) = DAT_ram_10000860 & 1;
                        if ((bVar4 & 1) == 0) {
                          iVar8 = (uint)DAT_ram_10000576 * 0x50 + uVar11 * 0x280;
                          if (_DAT_ram_802f48fe == 1) {
                            iVar8 = iVar8 + (uint)DAT_ram_802f4905 * 4 + -4;
                            *(int *)(iVar8 + -0x7fd0b4a8) = *(int *)(iVar8 + -0x7fd0b4a8) + 1;
                          }
                          else {
                            iVar8 = iVar8 + (uint)_DAT_ram_802f48fe * 4 + 0x1c;
                            *(int *)(iVar8 + -0x7fd0b4a8) = *(int *)(iVar8 + -0x7fd0b4a8) + 1;
                          }
                          *(undefined1 *)(uVar12 + 0x802f5558) = 2;
                        }
                      }
                      FUN_ram_80042dc8(uVar11,uVar12,1,0,param_2);
                      uVar12 = (uint)DAT_ram_1000093c;
                      cVar5 = *(char *)(uVar12 + 0x802f5558);
                    }
                    if ((int)uVar18 < (int)(DAT_ram_10000636 - 1)) {
                      FUN_ram_8003e56c(_DAT_ram_802f48f4,DAT_ram_802f48f8,DAT_ram_802f48f9,
                                       _DAT_ram_802f48fa,0,param_2,1);
                      do {
                      } while (*(char *)(_DAT_ram_10000540 + 0xe3) != '\0');
                      uVar12 = (uint)DAT_ram_1000093c;
                    }
                    iVar8 = _DAT_ram_10000540;
                    puVar14 = (undefined1 *)(uVar12 + 0x802f4b54);
                    if (*(char *)(uVar12 + 0x802f4b54) == '\0') {
                      uVar7 = (ushort)DAT_ram_802f44ec;
                      if (uVar7 == uVar17) {
                        FUN_ram_00007944(0x41,0xa9,0,0,0,0,0,0);
                        _DAT_ram_802f2dc8 = _DAT_ram_802f2dc8 + 1;
                        DAT_ram_802f4916 = '\x01';
                        uVar7 = (ushort)DAT_ram_802f44ec;
                        puVar13 = (undefined1 *)(DAT_ram_1000093c + 0x802f5558);
                        puVar14 = (undefined1 *)(DAT_ram_1000093c + 0x802f4b54);
                        iVar8 = _DAT_ram_10000540;
                      }
                      else {
                        puVar13 = (undefined1 *)(uVar12 + 0x802f5558);
                      }
                    }
                    else {
                      puVar13 = (undefined1 *)(uVar12 + 0x802f5558);
                      uVar12 = (uint)DAT_ram_802f2db1;
                      *(ushort *)(uVar12 * 2 + -0x7fd0d2d0) = _DAT_ram_10000942;
                      *(ushort *)(uVar12 * 2 + -0x7fd0d2b0) = (ushort)DAT_ram_10000576;
                      *(short *)(uVar12 * 2 + -0x7fd0d290) = (short)uVar11;
                      *(ushort *)(uVar12 * 2 + -0x7fd0d270) = (ushort)DAT_ram_1000062a;
                      DAT_ram_802f2db1 = (byte)(uVar12 + 1);
                      if ((uVar12 + 1 & 0xff) == 0x10) {
                        DAT_ram_802f2db1 = 0;
                      }
                      DAT_ram_802f4915 = DAT_ram_802f4915 + 1;
                      uVar7 = (ushort)DAT_ram_802f44ec;
                      if (1 < DAT_ram_802f4915) {
                        DAT_ram_802f4917 = '\x01';
                        DAT_ram_802f4914 = '\x01';
                      }
                    }
                    *(byte *)(iVar8 + 0x89) = *(byte *)(iVar8 + 0x89) & 0xfb;
                    *(byte *)(iVar8 + 0x5b) = *(byte *)(iVar8 + 0x5b) & 0xfe;
                    *(undefined1 *)(iVar8 + 0x59) = 0;
                    *(undefined1 *)(iVar8 + 0x5a) = 0;
                    *puVar14 = 0;
                    *puVar13 = 1;
                  }
                  DAT_ram_50000009 = DAT_ram_50000009 & 0xf0;
                  *(byte *)(iVar8 + 0x89) = *(byte *)(iVar8 + 0x89) & 0xfb;
                  _DAT_ram_802f491a = *(ushort *)(_DAT_ram_10000544 + 0x1c0);
                  if ((uVar7 == uVar17) &&
                     (_DAT_ram_802f4918 = *(ushort *)(_DAT_ram_10000544 + 0x1c0),
                     (_DAT_ram_802f4918 & _DAT_ram_802f491c) == 0)) {
                    DAT_ram_802f4916 = '\x01';
                  }
                  uVar17 = uVar17 + 1;
                  if (uVar10 == uVar17) {
                    DAT_ram_802f4917 = '\x01';
                  }
                } while ((DAT_ram_802f4917 == '\0') &&
                        (uVar18 = uVar18 + 1 & 0xff, uVar18 < DAT_ram_10000636));
              }
              if (DAT_ram_802f4917 != '\0') break;
            }
            uVar11 = uVar11 + 1 & 0xff;
          } while (uVar11 < DAT_ram_10000556);
        }
      } while ((DAT_ram_802f4917 == '\0') &&
              (local_48 = local_48 + 1 & 0xff, local_48 < DAT_ram_10000554));
    }
    if (DAT_ram_802f4914 == '\0') {
      *(char *)(_DAT_ram_802d072c + 10) = *(char *)(_DAT_ram_802d072c + 10) + '\x01';
      FUN_ram_8003e6f8(uVar17,uVar15,local_64,DAT_ram_802f4913,param_2);
    }
    if ((_DAT_ram_802f2dc0 != 0) && ((DAT_ram_802f48f8 & 1) != 0)) {
      _DAT_ram_802f2dcc = _DAT_ram_802f2dcc + 1;
    }
    FUN_ram_0000d4fc();
    *(byte *)(_DAT_ram_10000540 + 0x5b) = *(byte *)(_DAT_ram_10000540 + 0x5b) & 0xfb;
    FUN_ram_0000d558();
    do {
    } while (*(char *)(_DAT_ram_10000540 + 0xe3) != '\0');
    bVar4 = DAT_ram_50001c54;
    if (DAT_ram_802f4914 == '\0') {
      do {
      } while ((DAT_ram_50001c54 & 0x80) == 0);
      do {
        bVar4 = DAT_ram_50001c54 | 1;
      } while ((DAT_ram_50001c54 & 0x10) == 0);
    }
  }
  else {
    DAT_ram_802f4914 = '\x01';
    bVar4 = DAT_ram_50001c54;
  }
  DAT_ram_50001c54 = bVar4;
  FUN_ram_00007944(0x42,0xab,3,DAT_ram_802f4914,_DAT_ram_802f491c,_DAT_ram_50001c5a,0,0);
  DAT_ram_10000576 = DAT_ram_802f4910;
  _DAT_ram_1000095c = _DAT_ram_802f490c;
  _DAT_ram_10000942 = _DAT_ram_802f490e;
  DAT_ram_1000062a = DAT_ram_802f4911;
  FUN_ram_000078f0(DAT_ram_1000093c);
  if (DAT_ram_802f4916 != '\0') {
    DAT_ram_802f4914 = '\0';
  }
  if (((_DAT_ram_50001c5a & _DAT_ram_802f491c) == 0) && (DAT_ram_802f4914 == '\0')) {
    piVar16 = (int *)((uint)DAT_ram_802f4900 * 0x44 + 0x10004084);
    if ((*(byte *)((uint)DAT_ram_802f4900 * 0x44 + 0x100040c0) & 4) != 0) {
      FUN_ram_80046558(DAT_ram_1000093c);
      uVar11 = (uint)*(byte *)((uint)DAT_ram_10000f10 + (uint)DAT_ram_1000093c * 2 + 0x10000f08);
      uVar15 = (uint)DAT_ram_100008e9 * *piVar16;
      FUN_ram_00007944(0x82,0x2c,4,uVar11,*(undefined1 *)((int)piVar16 + uVar11 + 0x30),
                       uVar15 >> 0x10,uVar15 & 0xffff,0);
    }
    FUN_ram_00007944(0x41,0xac,0,0,0,0,0,0);
    bVar4 = DAT_ram_1000093c;
    _DAT_ram_802f4906 = _DAT_ram_50001c5a;
    _DAT_ram_802f2dc6 = _DAT_ram_802f2dc6 + 1;
    *(undefined1 *)(DAT_ram_1000093c + 0x802f4b54) = 0;
    iVar8 = (uint)DAT_ram_802f44df * 0x14;
    *(ushort *)(iVar8 + -0x7fd0bce4) = _DAT_ram_802f48f4;
    *(ushort *)(iVar8 + -0x7fd0bce2) = _DAT_ram_10000942;
    *(ushort *)(iVar8 + -0x7fd0bce0) = (ushort)DAT_ram_10000576;
    *(ushort *)(iVar8 + -0x7fd0bcde) = (ushort)bVar4;
    *(ushort *)(iVar8 + -0x7fd0bcdc) = _DAT_ram_50001c5a;
    *(ushort *)(iVar8 + -0x7fd0bcda) = _DAT_ram_802f491c;
    *(ushort *)(iVar8 + -0x7fd0bcd8) = _DAT_ram_802f48fa;
    *(ushort *)(iVar8 + -0x7fd0bcd6) = (ushort)DAT_ram_802f48f9;
    *(ushort *)(iVar8 + -0x7fd0bcd4) = (ushort)DAT_ram_802f48f8;
    *(ushort *)(iVar8 + -0x7fd0bcd2) = (ushort)DAT_ram_1000062a;
    if (DAT_ram_802f44df < 0xf) {
      DAT_ram_802f44df = DAT_ram_802f44df + 1;
    }
    else {
      DAT_ram_802f44df = 0;
    }
    _DAT_ram_10000b84 = _DAT_ram_10000b84 + 1;
  }
  else {
    FUN_ram_00007944(0x41,0xab,4,(int)(uint)_DAT_ram_802f491c >> 8,(uint)_DAT_ram_802f491c,
                     (int)(uint)_DAT_ram_50001c5a >> 8,_DAT_ram_50001c5a,0);
    DAT_ram_10000860 = DAT_ram_10000860 & 0xfe | 1;
    if (DAT_ram_802f4914 == '\0') {
      *(ushort *)(_DAT_ram_10000544 + 0x1c0) = _DAT_ram_50001c5a;
      _DAT_ram_802f4906 = _DAT_ram_50001c5a;
    }
    else {
      _DAT_ram_802f491a = _DAT_ram_802f491c;
      _DAT_ram_802f4906 = _DAT_ram_802f491c & _DAT_ram_802f4918;
      _DAT_ram_802f491c = _DAT_ram_802f4906;
      *(ushort *)(_DAT_ram_10000544 + 0x1c0) = _DAT_ram_802f4906;
    }
    do {
      iVar8 = _DAT_ram_10000540;
    } while ((*(byte *)(_DAT_ram_10000540 + 0x1c7) & 2) != 0);
    *(byte *)(_DAT_ram_10000540 + 0x89) = *(byte *)(_DAT_ram_10000540 + 0x89) | 0x10;
    *(byte *)(iVar8 + 0x89) = *(byte *)(iVar8 + 0x89) | 4;
    *(byte *)(iVar8 + 0x5b) = *(byte *)(iVar8 + 0x5b) | 2;
    cVar5 = FUN_ram_000084d8(_DAT_ram_1000095c);
    FUN_ram_800415a0(DAT_ram_1000093c,cVar5 * DAT_ram_10000554 + DAT_ram_10000576,0);
    FUN_ram_8003e56c(_DAT_ram_802f48f4,DAT_ram_802f48f8,DAT_ram_802f48f9,_DAT_ram_802f48fa,1,0,0);
    iVar8 = _DAT_ram_10000540;
    do {
    } while (*(char *)(_DAT_ram_10000540 + 0xe3) != '\0');
    *(byte *)(_DAT_ram_10000540 + 0x89) = *(byte *)(_DAT_ram_10000540 + 0x89) & 0xef;
    *(byte *)(iVar8 + 0x89) = *(byte *)(iVar8 + 0x89) & 0xfb;
    *(byte *)(iVar8 + 0x5b) = *(byte *)(iVar8 + 0x5b) & 0xfd;
    bVar4 = DAT_ram_1000093c;
    _DAT_ram_802f2dc4 = _DAT_ram_802f2dc4 + 1;
    *(undefined1 *)(DAT_ram_1000093c + 0x802f4b54) = 1;
    uVar15 = (uint)DAT_ram_802f44e0;
    iVar8 = uVar15 * 0x14;
    *(ushort *)(iVar8 + -0x7fd0d224) = _DAT_ram_802f48f4;
    *(ushort *)(iVar8 + -0x7fd0d222) = _DAT_ram_10000942;
    *(ushort *)(iVar8 + -0x7fd0d220) = (ushort)DAT_ram_10000576;
    *(ushort *)(iVar8 + -0x7fd0d21e) = (ushort)bVar4;
    *(ushort *)(iVar8 + -0x7fd0d21c) = _DAT_ram_50001c5a;
    *(ushort *)(iVar8 + -0x7fd0d21a) = _DAT_ram_802f491c;
    *(ushort *)(iVar8 + -0x7fd0d218) = _DAT_ram_802f48fa;
    *(ushort *)(iVar8 + -0x7fd0d216) = (ushort)DAT_ram_802f48f9;
    *(ushort *)(iVar8 + -0x7fd0d214) = (ushort)DAT_ram_802f48f8;
    *(ushort *)(iVar8 + -0x7fd0d212) = (ushort)DAT_ram_1000062a;
    iVar8 = uVar15 * 8;
    *(ushort *)(iVar8 + -0x7fd0bba4) = _DAT_ram_802f491a;
    *(ushort *)(iVar8 + -0x7fd0bba2) = _DAT_ram_802f4918;
    *(ushort *)(iVar8 + -0x7fd0bba0) = CONCAT11(DAT_ram_802f4921,DAT_ram_802f4920);
    *(ushort *)(iVar8 + -0x7fd0bb9e) = CONCAT11(DAT_ram_802f4923,DAT_ram_802f4922);
    if (uVar15 < 0xf) {
      DAT_ram_802f44e0 = DAT_ram_802f44e0 + 1;
    }
    else {
      DAT_ram_802f44e0 = 0;
    }
    _DAT_ram_10000b88 = _DAT_ram_10000b88 + 1;
  }
  DAT_ram_50001384 = DAT_ram_50001384 & 0x7f;
  DAT_ram_50001389 = DAT_ram_50001389 & 0xe0 | bVar9;
  _DAT_ram_5000138a = uVar6;
  if (local_78 != 0) {
    if (cVar2 != '\0') {
      _DAT_ram_802f2dd0 = _DAT_ram_802f2dd0 + 1;
    }
    DAT_ram_50000259 = cVar2;
    _DAT_ram_5000025a = uVar3;
    FUN_ram_8003de68(3,0,local_68,0,0,0);
    do {
    } while ((DAT_ram_50001386 & 1) == 0);
  }
  bVar9 = DAT_ram_50001385 & 0xfe;
  do {
  } while ((DAT_ram_50001385 & 0x80) != 0);
  DAT_ram_802f4910 = 0;
  DAT_ram_50001385 = bVar9;
  if (DAT_ram_10000629 != 0) {
    do {
      bVar9 = 0;
      if (DAT_ram_10000556 != 0) {
        do {
          iVar8 = FUN_ram_0000993c(bVar9);
          if (iVar8 != 0) {
            FUN_ram_000078f0(bVar9);
            FUN_ram_800415a0(bVar9,DAT_ram_802f4910,0);
          }
          bVar9 = bVar9 + 1;
        } while (bVar9 < DAT_ram_10000556);
      }
      DAT_ram_802f4910 = DAT_ram_802f4910 + 1;
    } while (DAT_ram_802f4910 < DAT_ram_10000629);
  }
  FUN_ram_000078f0(DAT_ram_1000093c);
  FUN_ram_00010fec(0x10002118,0x80,0xff);
  return;
}

