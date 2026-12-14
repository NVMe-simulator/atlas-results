// module: m016; entry: 0x80046fec; function: FUN_ram_80046fec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80046fec(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  char cVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  int *piVar14;
  char cVar15;
  ushort uVar16;
  ushort uVar17;
  int iVar18;
  bool bVar19;
  undefined1 local_40 [4];
  
  local_40[0] = 0;
  if (_DAT_ram_10000540[0xe3] != '\0') {
    return;
  }
  FUN_ram_80043d54(local_40);
  uVar10 = (uint)DAT_ram_1000093c;
  if ((*(char *)(uVar10 * 0x16 + 0x100055d5) != '\0') ||
     (sVar4 = *(short *)(uVar10 * 0x16 + 0x100055d2), sVar4 == 0 || sVar4 == 3)) {
    if ((*(byte *)(uVar10 + 0x802f48f0) & 2) == 0) {
      FUN_ram_00008630();
    }
    else if ((*(byte *)(uVar10 + 0x802f48f0) & 1) == 0) {
      FUN_ram_000076c4(*(undefined1 *)(uVar10 + 0x802f4b54),0x207,1,0xa4,0,0,0);
      DAT_ram_10000860 = DAT_ram_10000860 & 0xf8;
      DAT_ram_1000083d = 0;
      DAT_ram_10000628 = 0;
    }
    else {
      DAT_ram_10000860 = DAT_ram_10000860 & 0xfe | 1;
      *(undefined1 *)(uVar10 + 0x802f4b4c) = 0;
      *(undefined1 *)(uVar10 + 0x802f4b50) = 0;
      *(undefined1 *)(uVar10 + 0x802f5558) = 0;
      uVar10 = (uint)*(ushort *)((uint)DAT_ram_10000577 * 0x16 + 0x100055d2);
      iVar8 = 1 - uVar10;
      if (1 < uVar10) {
        iVar8 = 0;
      }
      FUN_ram_000076c4(iVar8,0x207,1,0xa3,0,0,0);
      do {
        do {
        } while ((_DAT_ram_10000540[0x11a] & 5) != 0);
      } while ((_DAT_ram_10000540[0x11a] & 0xc0) != 0);
    }
    uVar10 = (uint)DAT_ram_1000093c;
    if (*(short *)(uVar10 * 0x16 + 0x100055d2) == 0) {
      FUN_ram_00007944(0x41,0xa0,4,(*(byte *)(uVar10 + 0x802f48f0) & 3) << 8 | uVar10,
                       *(undefined1 *)(uVar10 + 0x802f4b54),
                       *(undefined1 *)(uVar10 * 0x16 + 0x100055d5),0,0);
      uVar10 = (uint)DAT_ram_1000093c;
    }
    bVar2 = DAT_ram_10000860;
    *(byte *)(uVar10 + 0x802f4b54) = DAT_ram_10000860 & 1;
    if ((bVar2 & 1) == 0) {
      *(undefined1 *)(uVar10 + 0x802f5558) = 2;
    }
    FUN_ram_000076c4(bVar2 >> 1 & 1,0x207,1,0xa5,0,0,0);
    uVar10 = (uint)DAT_ram_1000093c;
  }
  _DAT_ram_10005638 = uVar10 * 0x16 + 0x100055c8;
  if (*(short *)(uVar10 * 0x16 + 0x100055d2) == 0) {
    FUN_ram_8003caf0(uVar10);
    FUN_ram_80041ae0();
    _DAT_ram_10000540[0xe2] = _DAT_ram_10000540[0xe2] & 0xfe;
    FUN_ram_80046db0(DAT_ram_1000093c);
    FUN_ram_00007944(0x41,0xb3,4,DAT_ram_1000093c,DAT_ram_10000576,_DAT_ram_1000095c,
                     _DAT_ram_10000942,0);
    uVar10 = (uint)DAT_ram_1000093c;
  }
  uVar5 = *(ushort *)(_DAT_ram_10005638 + 6);
  bVar2 = *(byte *)(_DAT_ram_10005638 + 4);
  bVar3 = *(byte *)(_DAT_ram_10005638 + 5);
  if (*(char *)(uVar10 + 0x802f5558) != '\0') {
    FUN_ram_80042dc8(uVar10,uVar10,0,0,1);
    uVar10 = (uint)DAT_ram_1000093c;
  }
  uVar7 = 0;
  if (*(char *)(uVar10 + 0x802f4b54) != '\0') {
    FUN_ram_80051e50(_DAT_ram_1000095c,DAT_ram_10000577,DAT_ram_10000576);
    uVar10 = (uint)DAT_ram_1000093c;
    uVar7 = (uint)*(byte *)(uVar10 + 0x802f4b54);
  }
  if ((uVar7 != 0) && (*(char *)(uVar10 + 0x802f5558) == '\x01')) {
    return;
  }
  *(char *)(uVar10 + 0x802f5558) = '\x01';
  iVar8 = 1 - uVar7;
  if (1 < uVar7) {
    iVar8 = 0;
  }
  FUN_ram_800431f8(iVar8);
  uVar10 = (uint)DAT_ram_1000093c;
  cVar11 = *(char *)(uVar10 + 0x802f4b54);
  if (((cVar11 != '\0') && ((DAT_ram_10000862 & 4) != 0)) &&
     ((*(byte *)(_DAT_ram_10005638 + 0x10) & 2) != 0)) {
    FUN_ram_8003cb74();
    FUN_ram_000078f0(DAT_ram_1000093c);
    FUN_ram_0001099c(&DAT_ram_802f48f4,(uint)DAT_ram_1000093c * 0x16 + 0x100055c8,0x16);
    iVar8 = (uint)*(byte *)(_DAT_ram_10005638 + 0xc) * 0x44;
    uVar10 = *(uint *)(iVar8 + 0x10004084);
    FUN_ram_00007944(0x82,0x2b,3,uVar10 >> 0x10,uVar10 & 0xffff,*(undefined1 *)(iVar8 + 0x100040c2),
                     0,0);
    FUN_ram_8003eac8(local_40);
    FUN_ram_8003ebe4(DAT_ram_100009d0 >> 3 & 1,1);
    uVar10 = (uint)DAT_ram_1000093c;
    iVar8 = (uint)DAT_ram_10000576 * 0x50 + uVar10 * 0x280;
    *(int *)(iVar8 + -0x7fd09fe0) = *(int *)(iVar8 + -0x7fd09fe0) + 1;
    cVar11 = *(char *)(uVar10 + 0x802f4b54);
    if (cVar11 == '\0') {
      *(int *)(iVar8 + -0x7fd0a9e0) = *(int *)(iVar8 + -0x7fd0a9e0) + 1;
      *(int *)(iVar8 + -0x7fd0b468) = *(int *)(iVar8 + -0x7fd0b468) + 1;
    }
    DAT_ram_10000861 = DAT_ram_10000861 & 0xbf | 0x40;
  }
  iVar8 = _DAT_ram_10005638;
  *(undefined1 *)(uVar10 + 0x802f48f0) = 0;
  _DAT_ram_10000540[0x5b] = _DAT_ram_10000540[0x5b] & 0xfe;
  bVar1 = *(byte *)((uint)*(byte *)(iVar8 + 0xc) * 0x44 + 0x100040c0);
  if ((bVar1 & 4) == 0) {
    iVar8 = 3;
    if ((bVar1 & 0x80) == 0) {
      iVar8 = 1;
    }
  }
  else {
    iVar8 = 0;
  }
  if (cVar11 != '\0') {
    FUN_ram_00007944(0x41,0xa3,0,0,0,0,0,0);
    FUN_ram_00007944(0x41,0xb5,3,DAT_ram_1000093c,DAT_ram_10000576,_DAT_ram_1000095c,0,0);
    DAT_ram_50000009 = DAT_ram_50000009 & 0xf0;
    _DAT_ram_10000540[0x89] = _DAT_ram_10000540[0x89] & 0xfb;
    FUN_ram_000062fc(0x10);
    iVar18 = 0xffff;
    if ((DAT_ram_10000d12 == '\x04') &&
       (_DAT_ram_1000095c == *(ushort *)(&DAT_ram_802f7034 + (uint)DAT_ram_10000cfa * 2) &&
        DAT_ram_10000cfa == 0)) {
      uVar10 = (uint)_DAT_ram_10000942;
      if ((uVar10 != _DAT_ram_802f702c) && (uVar10 != _DAT_ram_802f7030)) {
        uVar7 = (uint)_DAT_ram_802f7028;
        bVar19 = uVar10 != uVar7;
        if (bVar19) {
          uVar7 = uVar7 + 1;
        }
        if ((bVar19 && uVar10 != uVar7) &&
           (uVar10 != _DAT_ram_802f703a - 1 && uVar10 != _DAT_ram_802f703a)) goto LAB_ram_800477a4;
      }
      iVar18 = FUN_ram_80046d64((uint)DAT_ram_1000093c +
                                DAT_ram_10000557 * uVar10 +
                                (uint)DAT_ram_10000556 * (uint)DAT_ram_10000576);
      if (iVar18 == 0xffff) {
        FUN_ram_00007944(0x41,0xfb,1,&DAT_ram_0000ddee,0,0,0,0);
        uVar9 = 0xb5;
        uVar12 = 3;
        uVar13 = _DAT_ram_802f7034;
        uVar16 = _DAT_ram_10000942;
        uVar17 = _DAT_ram_802f703a;
      }
      else {
        uVar9 = FUN_ram_00016fcc((uint)DAT_ram_1000056a * iVar18 +
                                 (uint)DAT_ram_10000568 * (uint)DAT_ram_1000062a + (uint)bVar2 &
                                 0xffff);
        FUN_ram_00010a90(2,uVar9,(uint)uVar5 * 0x200 + 0x40000000,(uint)bVar3 << 9,0,1);
        FUN_ram_00007944(0x41,0xfb,1,0xdddd,0,0,0,0);
        FUN_ram_00007944(0x41,0xb5,3,DAT_ram_1000093c,DAT_ram_10000576,_DAT_ram_10000942,0,0);
        if ((uint)_DAT_ram_10000942 != _DAT_ram_802f703a - 1 &&
            (uint)_DAT_ram_10000942 != (uint)_DAT_ram_802f703a) goto LAB_ram_800477a4;
        uVar9 = 0xfb;
        uVar12 = 1;
        uVar13 = 0xeeee;
        uVar16 = 0;
        uVar17 = 0;
      }
      FUN_ram_00007944(0x41,uVar9,uVar12,uVar13,uVar16,uVar17,0,0);
    }
LAB_ram_800477a4:
    if (iVar18 == 0xffff) {
      FUN_ram_8004659c(DAT_ram_10000861 >> 6 & 1);
      FUN_ram_800441ac(_DAT_ram_1000095c,_DAT_ram_10000942,iVar8 << 4,0xff);
      piVar14 = (int *)(iVar8 * 4 + -0x7fdf0e38);
      *piVar14 = *piVar14 + 1;
      if (_DAT_ram_10000550 == -1) {
        _DAT_ram_10000bb4 = _DAT_ram_10000bb4 + 1;
      }
      _DAT_ram_10000550 = _DAT_ram_10000550 + 1;
      if ((*(byte *)((uint)*(byte *)(_DAT_ram_10005638 + 0xc) * 0x44 + 0x100040c0) & 0x98) != 0) {
        if (_DAT_ram_10000b70 == -1) {
          _DAT_ram_10000bb8 = _DAT_ram_10000bb8 + 1;
        }
        _DAT_ram_10000b70 = _DAT_ram_10000b70 + 1;
      }
    }
    FUN_ram_80041b90((uint)bVar2,(uint)bVar3,(uint)uVar5);
    uVar10 = (uint)DAT_ram_1000093c;
    uVar7 = (uint)DAT_ram_10000576;
    iVar18 = _DAT_ram_10005638;
    goto LAB_ram_80047850;
  }
  FUN_ram_00007944(0x41,0xa2,0,0,0,0,0,0);
  FUN_ram_00007944(0x41,0xb4,3,DAT_ram_1000093c,DAT_ram_10000576,_DAT_ram_1000095c,0,0);
  iVar18 = _DAT_ram_10005638;
  uVar10 = (uint)_DAT_ram_1000095c;
  if ((DAT_ram_10000861 & 0x40) == 0) {
    cVar11 = *(char *)(uVar10 + 0x802f0d24);
    if (4 < *(ushort *)(_DAT_ram_10005638 + 10)) {
      cVar15 = cVar11 + '\x01';
      cVar11 = cVar11 + '\x01';
      *(char *)(uVar10 + 0x802f0d24) = cVar15;
    }
    if (cVar11 != '\0') {
      piVar14 = (int *)(iVar8 * 4 + -0x7fdf0e24);
      *piVar14 = *piVar14 + 1;
      FUN_ram_800441ac(uVar10,_DAT_ram_10000942,iVar8 << 4 | 3,0);
      *(undefined1 *)(_DAT_ram_1000095c + 0x802f0d24) = 0;
      goto LAB_ram_800474fe;
    }
  }
  else {
    FUN_ram_800441ac(uVar10,_DAT_ram_10000942,iVar8 << 4 | 3,0xff);
LAB_ram_800474fe:
    iVar18 = _DAT_ram_10005638;
  }
  uVar10 = (uint)DAT_ram_1000093c;
  uVar7 = (uint)DAT_ram_10000576;
  if (*(ushort *)(iVar18 + 10) == 1) {
    piVar14 = (int *)(uVar10 * 0x280 + uVar7 * 0x50 + (uint)*(byte *)(iVar18 + 0x11) * 4 +
                     -0x7fd0b4ac);
    *piVar14 = *piVar14 + 1;
  }
  else if ((DAT_ram_10000861 & 0x40) == 0) {
    piVar14 = (int *)(uVar7 * 0x50 + uVar10 * 0x280 + (uint)*(ushort *)(iVar18 + 10) * 4 +
                     -0x7fd0b48c);
    *piVar14 = *piVar14 + 1;
  }
  piVar14 = (int *)(iVar8 * 4 + -0x7fdf0e4c);
  *piVar14 = *piVar14 + 1;
LAB_ram_80047850:
  piVar14 = (int *)(iVar8 * 4 + -0x7fdf0e60);
  *piVar14 = *piVar14 + 1;
  *(undefined2 *)(iVar18 + 10) = 0;
  *(undefined1 *)(iVar18 + 0xe) = 0;
  *(undefined1 *)(iVar18 + 0xd) = 0;
  *(undefined1 *)(iVar18 + 0x11) = 0;
  *(undefined1 *)(uVar10 + 0x802f4b54) = 0;
  FUN_ram_800415a0(uVar10,(uint)DAT_ram_10000554 * (uint)DAT_ram_100005c8 + uVar7 & 0xff,1);
  puVar6 = _DAT_ram_10000540;
  _DAT_ram_10000540[4] = 0xff;
  *puVar6 = *(undefined1 *)
             (((int)((uint)DAT_ram_10000576 + (uint)DAT_ram_10000554 * (uint)DAT_ram_100005c8) >>
              (DAT_ram_1000062d & 0x1f)) + 0x10000560);
  if ((DAT_ram_10000861 & 0x40) != 0) {
    FUN_ram_8003d458();
  }
  FUN_ram_80041174(DAT_ram_1000093c,
                   (uint)DAT_ram_10000576 + ((uint)DAT_ram_100005c8 << (DAT_ram_10000555 & 0x1f)) &
                   0xff);
  FUN_ram_0000dcb0();
  FUN_ram_00008418();
  *(undefined2 *)((uint)DAT_ram_1000093c * 2 + -0x7fd0d2dc) = 0;
  FUN_ram_80041b2c();
  puVar6 = _DAT_ram_10000540;
  _DAT_ram_10000540[0x59] = 0;
  puVar6[0x5a] = 0;
  DAT_ram_10000861 = DAT_ram_10000861 & 0xbf;
  FUN_ram_80043d88(local_40[0]);
  FUN_ram_8003eafc(local_40[0]);
  _DAT_ram_10000540[0xe2] = _DAT_ram_10000540[0xe2] & 0xfe;
  return;
}

