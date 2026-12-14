// module: m016; entry: 0x80047e68; function: FUN_ram_80047e68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80047e68(void)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  ushort uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int local_64;
  int local_60;
  
  FUN_ram_00007944(0x82,0x2a,2,0xdb01,_DAT_ram_10000ffc,0,0,0);
  FUN_ram_00007944(0x82,0x2c,4,0xee05,(uint)_DAT_ram_10000ea4,_DAT_ram_10000e9e,
                   *(undefined2 *)((uint)_DAT_ram_10000ea4 * 0x10 + 0x1000563c),0);
  if (((DAT_ram_10001116 & 2) != 0) && ((DAT_ram_10000610 & 0x40) != 0)) {
    DAT_ram_10000e9a = DAT_ram_10000e9a & 0xbf | 0x40;
  }
  DAT_ram_5000a0bc = DAT_ram_5000a0bc & 0x7f;
  local_64 = 0;
  local_60 = 0;
  uVar6 = 0;
  uVar7 = (uint)_DAT_ram_10000e9e;
  _DAT_ram_5000a054 = 2;
  do {
  } while ((_DAT_ram_5000a028 & 0x40000000) == 0);
  FUN_ram_000062fc(0x24e6a0);
  if ((DAT_ram_5000a5a1 & 0x80) == 0) {
    FUN_ram_00016f74();
  }
  if (_DAT_ram_10000e98 != 0) {
    FUN_ram_0000d2a8();
    FUN_ram_000076c4(_DAT_ram_10000ea6 < _DAT_ram_10000e98,0x48,3,_DAT_ram_10000ea6,
                     _DAT_ram_10000e98,0xa1,0);
    _DAT_ram_10000ea6 = _DAT_ram_10000ea6 - _DAT_ram_10000e98;
    _DAT_ram_10000e98 = 0;
    FUN_ram_0000d198();
  }
  _DAT_ram_10000ea6 = 0;
  while (DAT_ram_10000eac != '\0') {
    FUN_ram_00015a2c();
  }
  while (uVar6 < 0x200) {
    if ((local_64 == _DAT_ram_50001388) && (local_60 == _DAT_ram_5000138c)) {
      uVar6 = uVar6 + 1;
    }
    else {
      uVar6 = 0;
      local_64 = _DAT_ram_50001388;
      local_60 = _DAT_ram_5000138c;
    }
    FUN_ram_00015a2c();
  }
  DAT_ram_50001384 = DAT_ram_50001384 & 0xfe;
  if (_DAT_ram_10000f24 != 0x100) {
    DAT_ram_50001384 = DAT_ram_50001384 | 1;
    DAT_ram_50000258 = DAT_ram_50000258 | 1;
    FUN_ram_00002c38(1,1,1);
    DAT_ram_50001384 = DAT_ram_50001384 & 0xfe;
    DAT_ram_50000258 = DAT_ram_50000258 & 0xfe;
  }
  FUN_ram_00010fec(0x10002118,0x80,0xff);
  FUN_ram_80047a04();
  if ((DAT_ram_10000868 & 0x10) == 0) {
    FUN_ram_80038c54(0,0);
  }
  if (_DAT_ram_10000f24 != 0x100) {
    DAT_ram_500007fc = DAT_ram_500007fc & 0xf3;
    FUN_ram_000062fc(0x4ce);
    DAT_ram_500007fc = DAT_ram_500007fc | 0xc;
    DAT_ram_500007fd = DAT_ram_500007fd & 0xef;
  }
  if (((DAT_ram_1000001e & 4) != 0) || (uVar8 = 0, DAT_ram_10000ca8 != '\0')) {
    uVar8 = 1;
  }
  FUN_ram_00010284(uVar8);
  DAT_ram_10000868 = DAT_ram_10000868 & 0xfb | 4;
  if ((DAT_ram_10000e9a & 2) != 0) {
    FUN_ram_000093ec(0x8020ef1c,_DAT_ram_10000ff8);
    FUN_ram_00017330(*(undefined4 *)((uint)_DAT_ram_10000ff8 * 4 + -0x7fe010e4));
    _DAT_ram_10000ffc = _DAT_ram_10000ffc + 1;
    FUN_ram_000076c4(_DAT_ram_1000105c < _DAT_ram_10000ffc,0x2f,1,7,0,0,0);
    DAT_ram_10000e9a = DAT_ram_10000e9a & 0xfd;
    DAT_ram_1000100a = 0;
    _DAT_ram_1000100c = 0xffff;
  }
  uVar13 = (uint)_DAT_ram_10000ffa;
  FUN_ram_0001de00();
  iVar12 = (uint)_DAT_ram_10000f94 * 0x10;
  uVar6 = *(ushort *)(iVar12 + 0x1000564a);
  FUN_ram_00007944(0x82,0x51,4,*(undefined2 *)(iVar12 + 0x1000563c),
                   *(undefined2 *)(iVar12 + 0x10005646),
                   *(undefined2 *)((uint)_DAT_ram_10000ffa * 2 + -0x7fdf70e4),
                   (uint)_DAT_ram_10000ffa,0x1c);
  uVar14 = (uint)_DAT_ram_10000f94;
  if ((((uVar7 != uVar14) && ((uVar6 & 0x40) != 0)) && ((uVar6 & 0x10) == 0)) &&
     ((uVar14 != 0xffff && ((uint)_DAT_ram_10000ffc != _DAT_ram_10001050 >> 3)))) {
    uVar7 = (uint)_DAT_ram_10000ffa << (DAT_ram_100008ea & 0x1f);
    if ((_DAT_ram_10000ffc == 0) ||
       (*(ushort *)((uint)_DAT_ram_10000ffa * 2 + -0x7fdf70e4) == uVar14)) {
      uVar14 = 0;
      uVar7 = _DAT_ram_10001050;
    }
    else {
      uVar14 = (uint)*(ushort *)(uVar14 * 0x10 + 0x10005646);
      if (uVar7 < uVar14) {
        uVar7 = (_DAT_ram_10001050 + uVar7) - uVar14;
      }
      else {
        uVar7 = uVar7 - uVar14;
      }
    }
    FUN_ram_00017444(uVar14,uVar7,0);
  }
  uVar7 = _DAT_ram_10001050;
  uVar16 = 0;
  uVar14 = _DAT_ram_10001050 >> 5;
  if (uVar14 != 0) {
    do {
      *(undefined4 *)(uVar16 * 4 + 0x50006000) = 0;
      uVar16 = uVar16 + 1 & 0xffff;
    } while (uVar16 < uVar14);
  }
  uVar14 = (uint)_DAT_ram_10000ffa;
  uVar16 = 0;
  _DAT_ram_10000ffc = 0;
  do {
    if (*(char *)(uVar14 + 0x50008000) == '\0') break;
    uVar14 = FUN_ram_00009d0c(uVar14);
    _DAT_ram_10000ffc = _DAT_ram_10000ffc + 1;
    uVar16 = (uint)_DAT_ram_10000ffc;
    uVar7 = _DAT_ram_10001050;
  } while (uVar16 != _DAT_ram_10001050 >> 3);
  _DAT_ram_10000ff8 = (ushort)uVar14;
  uVar17 = (uint)_DAT_ram_10000ffa;
  FUN_ram_00017444((uVar14 & 0x1fff) << 3,uVar7 + uVar16 * -8,0);
  uVar6 = _DAT_ram_10000ffc;
  FUN_ram_0001deec();
  do {
    if (uVar6 == 0) {
      while ((DAT_ram_10000ec6 != 0 || (DAT_ram_10001011 != 0))) {
        FUN_ram_00015a2c();
      }
      if (_DAT_ram_10000ffc != 0) {
        DAT_ram_100010dc = 1;
        FUN_ram_00017a98(0);
        DAT_ram_100010dc = 0;
      }
      if (((_DAT_ram_10000f24 != 0x100) && (DAT_ram_50001320 == ' ')) &&
         (DAT_ram_50000220 == '\x04')) {
        FUN_ram_00002c38(1,1,2);
      }
      DAT_ram_5000a594 = DAT_ram_5000a594 & 0xfe;
      while (((DAT_ram_10000eac != '\0' || (DAT_ram_10001011 != 0)) || (DAT_ram_10000ec6 != 0))) {
        FUN_ram_00015a2c();
      }
      FUN_ram_00009890();
      if ((DAT_ram_10000e9a & 0x40) != 0) {
        FUN_ram_80047db4();
      }
      _DAT_ram_10000ffa = _DAT_ram_10000ff8;
      _DAT_ram_1000092a = _DAT_ram_10000ff8 << (DAT_ram_100008ea & 0x1f);
      _DAT_ram_10000ff2 = 0;
      _DAT_ram_1000057a = 0;
      _DAT_ram_10000924 = 0;
      DAT_ram_10000e9a = DAT_ram_10000e9a & 0xfd;
      if (*(char *)(uVar13 + 0x50008000) != '\0') {
        *(undefined1 *)(uVar13 + 0x50008000) = 0;
        *(undefined1 *)(uVar13 + 0x50006000) = 0;
      }
      uVar7 = 0;
      do {
        if (*(short *)(&DAT_ram_50000400 + uVar7 * 2) != 0) {
          FUN_ram_000076c4(1,0x48,2,uVar7,0xa4,0,0);
        }
        uVar7 = uVar7 + 1 & 0xffff;
      } while (uVar7 < 0x20);
      uVar13 = 0;
      uVar7 = _DAT_ram_10001050 >> 5;
      if (uVar7 != 0) {
        do {
          if (*(int *)(uVar13 * 4 + 0x50008000) != 0) {
            FUN_ram_000076c4(1,0x48,2,uVar13,0xa5,0,0);
            uVar7 = _DAT_ram_10001050 >> 5;
          }
          uVar13 = uVar13 + 1 & 0xffff;
        } while (uVar13 < uVar7);
      }
      FUN_ram_0000d56c();
      DAT_ram_10000868 = DAT_ram_10000868 & 0xfb;
      FUN_ram_00010fec(0x8020ef1c,0x200,0);
      FUN_ram_000076c4(DAT_ram_50001320 != ' ',0x48,2,DAT_ram_50001320,0xa7,0,0);
      return;
    }
    bVar15 = *(byte *)(uVar17 + 0x50008000);
    while (bVar15 != 0xff) {
      _DAT_ram_10000ff0 = (ushort)(uVar17 << 3);
      uVar8 = *(undefined4 *)(uVar17 * 4 + -0x7fe010e4);
      uVar7 = 0;
      do {
        uVar14 = uVar7;
        if (((&DAT_ram_800220a0)[uVar7] & bVar15) == 0) break;
        uVar7 = uVar7 + 1 & 0xff;
        uVar14 = uVar7;
      } while (uVar7 < 8);
      for (; (uVar7 < 8 && (((&DAT_ram_800220a0)[uVar7] & bVar15) == 0)); uVar7 = uVar7 + 1 & 0xff)
      {
        bVar15 = (&DAT_ram_800220a0)[uVar7] | bVar15;
      }
      uVar18 = uVar7 - uVar14 & 0xff;
      bVar2 = false;
      uVar16 = FUN_ram_00005d6c(uVar8);
      if (uVar16 == uVar17) {
        bVar2 = true;
        FUN_ram_000093ec(0x8020ef1c,uVar17);
        FUN_ram_80047c30(uVar17);
      }
      else {
        iVar12 = FUN_ram_00005e74(uVar17);
        _DAT_ram_10000eb4 = (ushort)iVar12;
        cVar1 = *(char *)(iVar12 + 0x50008000);
        while (cVar1 != -1) {
          FUN_ram_00015a2c();
          cVar1 = *(char *)(_DAT_ram_10000eb4 + 0x50008000);
        }
        FUN_ram_000093ec(0x8020ef1c,uVar17);
        uVar16 = (uint)_DAT_ram_10000eb4;
        uVar11 = (uint)DAT_ram_100008ea;
        FUN_ram_00017444(_DAT_ram_10000ff0 + uVar14 & 0xffff,uVar18,1);
        uVar9 = FUN_ram_00016fcc((uVar16 << (uVar11 & 0x1f) & 0xffff) + uVar14);
        uVar10 = FUN_ram_00016fcc(_DAT_ram_10000ff0 + uVar14);
        FUN_ram_00010a90(3,uVar9,uVar10,uVar18 << 9,0,1);
      }
      if (bVar2) {
        sVar3 = (short)uVar14;
        if ((DAT_ram_10000868 & 0x20) == 0) {
          _DAT_ram_100055c4 = (undefined4 *)((uint)DAT_ram_10000eb0 * 0x44 + 0x10004084);
          *(undefined1 *)((uint)DAT_ram_10000eb0 * 0x44 + 0x100040c2) = 1;
          FUN_ram_000076c4(uVar18 == DAT_ram_1000056a,0x48,2,uVar18,0xa3,0,0);
          puVar4 = _DAT_ram_100055c4;
          *(undefined2 *)(_DAT_ram_100055c4 + 1) = _DAT_ram_1000095c;
          *(undefined2 *)((int)puVar4 + 6) = _DAT_ram_10000942;
          *(undefined1 *)((int)puVar4 + 0x39) = DAT_ram_1000093d;
          uVar5 = FUN_ram_000083b8();
          puVar4 = _DAT_ram_100055c4;
          *(undefined1 *)((int)_DAT_ram_100055c4 + 0x3a) = uVar5;
          *puVar4 = uVar8;
          *(char *)(puVar4 + 10) = (DAT_ram_10000922 << (DAT_ram_100008ea & 0x1f)) + (char)uVar14;
          *(char *)(puVar4 + 0xc) = (char)(uVar7 - uVar14);
          *(ushort *)(puVar4 + 6) = _DAT_ram_10000ff0 + sVar3;
          *(short *)(puVar4 + 2) = _DAT_ram_10000924 + sVar3;
          *(undefined1 *)((int)puVar4 + 0x29) = 0xff;
          *(byte *)(puVar4 + 0xe) = DAT_ram_1000093c;
          *(undefined1 *)(puVar4 + 0xf) = 0x80;
          *(undefined1 *)((int)puVar4 + 0x3d) = 0x14;
          DAT_ram_10000eb0 = FUN_ram_00009ccc(DAT_ram_10000eb0);
          DAT_ram_10000ec6 = DAT_ram_10000ec6 + 1;
          *(char *)(DAT_ram_1000093c + 0x10000ec8) =
               *(char *)(DAT_ram_1000093c + 0x10000ec8) + '\x01';
          _DAT_ram_10000924 = FUN_ram_0000da38(_DAT_ram_10000924,DAT_ram_100008e9,0);
        }
        else {
          iVar12 = (uint)DAT_ram_1000100e * 0x10;
          *(ushort *)(iVar12 + 0x10006c40) = _DAT_ram_10000ff0 + sVar3;
          *(short *)(iVar12 + 0x10006c44) = (short)uVar18;
          *(undefined2 *)(iVar12 + 0x10006c46) = 0x12;
          *(undefined1 *)(iVar12 + 0x10006c49) = DAT_ram_10000fa2;
          DAT_ram_1000100e = FUN_ram_00009d84();
          DAT_ram_10001011 = DAT_ram_10001011 + 1;
          FUN_ram_000076c4(0x9d < DAT_ram_10001011,0x2f,1,3,0,0,0);
        }
      }
      if ((DAT_ram_10000ec6 != 0) || (DAT_ram_10001011 != 0)) {
        do {
          do {
            FUN_ram_00015a2c();
          } while ((DAT_ram_10000e9b & 1) != 0);
        } while ((DAT_ram_10000efb <= DAT_ram_10000ec6) || (0x9d < DAT_ram_10001011));
      }
    }
    uVar17 = FUN_ram_00009d0c(uVar17);
    uVar6 = uVar6 - 1;
  } while( true );
}

