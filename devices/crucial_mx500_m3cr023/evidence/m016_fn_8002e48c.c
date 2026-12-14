// module: m016; entry: 0x8002e48c; function: FUN_ram_8002e48c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8002e48c(void)

{
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  char cVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  undefined4 uVar8;
  sbyte sVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  ushort uVar16;
  int local_44;
  
  local_44 = 1;
  iVar7 = ((int)(_DAT_ram_10000040 + 0x3ff) >> 10 & 0x3fU) * 0x400;
  uVar10 = _DAT_ram_10000900 * 4 + 0x1ffU >> 9;
  if ((DAT_ram_1000007f & 1) == 0) {
    _DAT_ram_100009f6 = (ushort)uVar10;
  }
  else {
    uVar10 = uVar10 * 3;
    _DAT_ram_100009f6 = (ushort)uVar10;
  }
  DAT_ram_100009f8 = FUN_ram_000062c0((uVar10 & 0xffff) + (uint)DAT_ram_1000056a + -1);
  uVar10 = _DAT_ram_10000908 * 4 + 0x1ffU >> 9;
  _DAT_ram_100009fe = (ushort)uVar10;
  DAT_ram_10000a04 = FUN_ram_000062c0((uVar10 & 0xffff) + (uint)DAT_ram_1000056a + -1);
  iVar11 = iVar7 + 0x1ff >> 9;
  _DAT_ram_100009fa = (ushort)iVar11;
  DAT_ram_100009fc = FUN_ram_000062c0(iVar11 + (uint)DAT_ram_1000056a + -1);
  DAT_ram_100009f4 = DAT_ram_100009f8 + DAT_ram_100009fc;
  _DAT_ram_10000a38 = _DAT_ram_10000570 - (uint)DAT_ram_100009f4;
  DAT_ram_10000a00 = DAT_ram_10000a04 + DAT_ram_100009fc;
  _DAT_ram_10000fb0 = _DAT_ram_1000090e - DAT_ram_10000a00;
  iVar11 = FUN_ram_000062dc((uint)DAT_ram_100009f4,DAT_ram_10000557);
  DAT_ram_10001009 = FUN_ram_000062dc((uint)DAT_ram_10000557 - iVar11,DAT_ram_10000556);
  iVar11 = FUN_ram_000062dc(DAT_ram_100009f4,DAT_ram_10000557);
  iVar11 = FUN_ram_000062dc((uint)DAT_ram_10000557 - iVar11,DAT_ram_10000556);
  _DAT_ram_10000a38 = _DAT_ram_10000a38 - iVar11;
  iVar11 = FUN_ram_000062dc(DAT_ram_10000a00,DAT_ram_10000557);
  sVar5 = FUN_ram_000062dc((uint)DAT_ram_10000557 - iVar11,DAT_ram_10000556);
  _DAT_ram_10000fb0 = _DAT_ram_10000fb0 - sVar5;
  bVar1 = DAT_ram_10000636 * DAT_ram_10000557;
  uVar16 = (ushort)bVar1;
  DAT_ram_50001389 = DAT_ram_50001389 & 0x9f | 0x20;
  uVar10 = 0;
  do {
    (&DAT_ram_802f6a88)[uVar10] = 0;
    *(undefined2 *)(uVar10 * 2 + -0x7fd09574) = 0;
    *(undefined1 *)(uVar10 + 0x802f6a8a) = 0;
    *(undefined2 *)(&DAT_ram_802f2d2c + uVar10 * 2) = 0;
    uVar10 = uVar10 + 1 & 0xff;
  } while (uVar10 < 2);
  DAT_ram_802f44e1 = bVar1 - 1;
  _DAT_ram_802f6b08 =
       (ushort)((int)((uint)_DAT_ram_100009f6 + (uint)DAT_ram_10000568 + -1) >>
               (DAT_ram_100008eb & 0x1f));
  DAT_ram_802f6b0a = FUN_ram_000062c0((uint)_DAT_ram_100009fa + (uint)DAT_ram_10000568 + -1);
  DAT_ram_802f6b0b = '\0';
  uVar10 = (int)((uint)_DAT_ram_100009fe + (uint)DAT_ram_10000568 + -1) >> (DAT_ram_100008eb & 0x1f)
  ;
  _DAT_ram_802f6b12 = (ushort)uVar10;
  cVar4 = FUN_ram_000062dc(uVar10 & 0xffff,DAT_ram_10000636);
  uVar6 = FUN_ram_000062dc(DAT_ram_10000636 - cVar4);
  DAT_ram_802f6b18 = 0;
  DAT_ram_802f6b19 = 0;
  DAT_ram_802f6b1a = 0;
  DAT_ram_802f6b1b = (undefined1)_DAT_ram_802f6b12;
  uVar6 = (uVar6 & 0xff) + (_DAT_ram_802f6b12 & 0xff);
  DAT_ram_802f6b1c = (undefined1)uVar6;
  uVar6 = (ushort)DAT_ram_802f6b0a + (uVar6 & 0xff);
  uVar13 = uVar6 & 0xff;
  DAT_ram_802f6b1d = (undefined1)uVar6;
  if (DAT_ram_802f44e1 < uVar13) {
    sVar5 = FUN_ram_000062c0(uVar13 + 1,uVar16);
    uVar6 = (sVar5 + 1) * uVar16;
    DAT_ram_802f6b14 = (byte)uVar6;
    uVar6 = uVar6 & 0xff;
  }
  else {
    DAT_ram_802f6b14 = bVar1;
    uVar6 = uVar16;
  }
  if ((DAT_ram_10000660 & 8) != 0) {
    DAT_ram_10000a00 = FUN_ram_000062c0(uVar6,DAT_ram_10000636);
    _DAT_ram_10000fb0 = _DAT_ram_1000090e - DAT_ram_10000a00;
  }
  FUN_ram_8003cbc4();
  if ((DAT_ram_10000660 & 0x10) == 0) {
    iVar11 = FUN_ram_000062dc(DAT_ram_10000a00,DAT_ram_10000557);
    if (iVar11 != 0) {
      cVar4 = FUN_ram_000062dc(DAT_ram_10000a00,DAT_ram_10000557);
      DAT_ram_10001008 = DAT_ram_10000557 - cVar4;
      DAT_ram_10000a00 = DAT_ram_10001008 + DAT_ram_10000a00;
    }
    _DAT_ram_802f6b08 =
         (ushort)((int)((uint)_DAT_ram_100009f6 + (uint)DAT_ram_10000568 + -1) >>
                 (DAT_ram_100008eb & 0x1f));
    iVar11 = FUN_ram_000062dc(DAT_ram_100009f4,DAT_ram_10000557);
    uVar6 = (ushort)DAT_ram_10000557;
    if (iVar11 != 0) {
      cVar4 = FUN_ram_000062dc(DAT_ram_100009f4,uVar6);
      uVar6 = (ushort)DAT_ram_10000557;
      DAT_ram_10001009 = DAT_ram_10000557 - cVar4;
      DAT_ram_802f6b0b = DAT_ram_10000636 * DAT_ram_10001009;
      DAT_ram_100009f4 = DAT_ram_10001009 + DAT_ram_100009f4;
    }
    uVar6 = DAT_ram_10000636 * uVar6;
    uVar10 = 0;
    uVar13 = _DAT_ram_802f6b08;
    do {
      if (uVar6 < uVar13) {
        (&DAT_ram_802f6af8)[uVar10] = (char)uVar6;
        uVar3 = uVar6;
      }
      else {
        (&DAT_ram_802f6af8)[uVar10] = (char)uVar13;
        uVar3 = uVar13;
      }
      uVar13 = uVar13 - (uVar3 & 0xff);
      uVar10 = uVar10 + 1 & 0xffff;
    } while (uVar10 < 3);
    DAT_ram_802f6b0c = 0;
    DAT_ram_802f6b0d = DAT_ram_802f6af8;
    if (DAT_ram_802f6afa == '\0') {
      DAT_ram_802f6b15 = bVar1 * '\x02';
      DAT_ram_802f6b0f = DAT_ram_802f6af8 + DAT_ram_802f6af9;
    }
    else {
      DAT_ram_802f6b15 = bVar1 * '\x03';
      DAT_ram_802f6b0e = DAT_ram_802f6af8 + DAT_ram_802f6af9;
    }
    cVar4 = FUN_ram_000062dc();
    cVar4 = FUN_ram_000062dc(DAT_ram_10000636 - cVar4);
    if (DAT_ram_802f6afa == '\0') {
      DAT_ram_802f6b0f = DAT_ram_802f6b0d + DAT_ram_802f6af9;
    }
    else {
      DAT_ram_802f6b0f = DAT_ram_802f6afa + DAT_ram_802f6b0e;
    }
    DAT_ram_802f6b10 = DAT_ram_802f6b0f + cVar4;
    DAT_ram_802f6b11 = DAT_ram_802f6b10 + DAT_ram_802f6b0a;
    DAT_ram_802f7051 = DAT_ram_802f7051 & 0xf7;
    uVar10 = (int)((uint)_DAT_ram_100009fe + (uint)DAT_ram_10000568 + -1) >>
             (DAT_ram_100008eb & 0x1f);
    _DAT_ram_802f6b12 = (ushort)uVar10;
    cVar4 = FUN_ram_000062dc(uVar10 & 0xffff,DAT_ram_10000636);
    uVar6 = FUN_ram_000062dc(DAT_ram_10000636 - cVar4);
    DAT_ram_802f6b18 = 0;
    DAT_ram_802f6b19 = 0;
    DAT_ram_802f6b1a = 0;
    DAT_ram_802f6b1b = (undefined1)_DAT_ram_802f6b12;
    uVar6 = (_DAT_ram_802f6b12 & 0xff) + (uVar6 & 0xff);
    DAT_ram_802f6b1c = (undefined1)uVar6;
    uVar6 = (ushort)DAT_ram_802f6b0a + (uVar6 & 0xff);
    uVar13 = uVar6 & 0xff;
    DAT_ram_802f6b1d = (undefined1)uVar6;
    if (uVar16 < uVar13) {
      cVar4 = FUN_ram_000062c0(uVar13,uVar16);
      DAT_ram_802f6b14 = (cVar4 + '\x01') * bVar1;
    }
    else {
      DAT_ram_802f6b14 = bVar1;
    }
    _DAT_ram_10000fb0 = _DAT_ram_1000090e - DAT_ram_10000a00;
    _DAT_ram_10000a38 = _DAT_ram_10000570 - (uint)DAT_ram_100009f4;
  }
  else {
    iVar11 = FUN_ram_000062dc(DAT_ram_100009f4,DAT_ram_10000557);
    uVar10 = (uint)DAT_ram_10000557;
    if (iVar11 != 0) {
      cVar4 = FUN_ram_000062dc(DAT_ram_100009f4,uVar10);
      uVar10 = (uint)DAT_ram_10000557;
      DAT_ram_10001009 = DAT_ram_10000557 - cVar4;
      DAT_ram_802f6b0b = DAT_ram_10000636 * DAT_ram_10001009;
      DAT_ram_100009f4 = DAT_ram_10001009 + DAT_ram_100009f4;
    }
    uVar10 = DAT_ram_10000636 * uVar10 - 1 & 0xffff;
    uVar12 = (uint)_DAT_ram_802f6b08;
    if (uVar12 < uVar10) {
      uVar10 = uVar12;
    }
    uVar15 = 0;
    uVar14 = uVar12;
    do {
      if (uVar10 < uVar14) {
        (&DAT_ram_802f6af8)[uVar15] = (char)uVar10;
        uVar2 = uVar10;
      }
      else {
        (&DAT_ram_802f6af8)[uVar15] = (char)uVar14;
        uVar2 = uVar14;
      }
      uVar14 = uVar14 - (uVar2 & 0xff) & 0xffff;
      uVar15 = uVar15 + 1 & 0xffff;
    } while (uVar15 < 3);
    DAT_ram_802f6b0c = 0;
    DAT_ram_802f6b0d = DAT_ram_802f6af8 + '\x01';
    if (DAT_ram_802f6afa != '\0') {
      DAT_ram_802f6b0e = DAT_ram_802f6af8 + DAT_ram_802f6af9 + '\x02';
      local_44 = 2;
    }
    cVar4 = FUN_ram_000062dc(local_44 + uVar12);
    cVar4 = FUN_ram_000062dc(DAT_ram_10000636 - cVar4);
    if (DAT_ram_802f6afa == '\0') {
      DAT_ram_802f6b0f = DAT_ram_802f6af9 + DAT_ram_802f6b0d;
      DAT_ram_802f6b15 = bVar1 * '\x02';
    }
    else {
      DAT_ram_802f6b0f = DAT_ram_802f6afa + DAT_ram_802f6b0e;
      DAT_ram_802f6b15 = bVar1 * '\x03';
    }
    DAT_ram_802f6b10 = DAT_ram_802f6b0f + cVar4;
    DAT_ram_802f6b11 = DAT_ram_802f6b0a + DAT_ram_802f6b10;
    iVar11 = FUN_ram_000062dc(DAT_ram_802f6b10,DAT_ram_10000636);
    DAT_ram_802f7051 = DAT_ram_802f7051 & 0xf7;
    if (iVar11 != 0) {
      DAT_ram_802f7051 = DAT_ram_802f7051 | 8;
    }
    if ((uint)DAT_ram_802f6b15 < (uint)DAT_ram_802f6b11) {
      cVar4 = FUN_ram_000062c0(DAT_ram_802f6b11 + 1,uVar16);
      DAT_ram_802f6b15 = (cVar4 + '\x01') * bVar1;
    }
    _DAT_ram_10000a38 = _DAT_ram_10000570 - (uint)DAT_ram_100009f4;
  }
  FUN_ram_8002e358(iVar7);
  iVar7 = iVar7 + 0x7f >> 7;
  _DAT_ram_10000a30 = (undefined2)iVar7;
  DAT_ram_10000a32 = FUN_ram_000062c0(iVar7 + (uint)DAT_ram_1000056a + 3);
  uVar10 = 0;
  do {
    if (uVar10 == 0) {
      _DAT_ram_10000a3c = (uint)_DAT_ram_10000fb0;
    }
    else {
      *(int *)(&DAT_ram_10000a3c + uVar10 * 4) = _DAT_ram_10000a38;
    }
    uVar12 = uVar10 + 1;
    uVar10 = uVar12 & 0xff;
    DAT_ram_10000cfa = (undefined1)uVar12;
  } while (uVar10 < 2);
  DAT_ram_10000d0f = 0;
  if (DAT_ram_10000557 < 0x20) {
    _DAT_ram_10000e04 = 0x200;
  }
  else {
    _DAT_ram_10000e04 = 0x800;
  }
  FUN_ram_000076c4(_DAT_ram_10000e04 < 0x200,0x29,2,_DAT_ram_10000e04,0xa0,0,0);
  DAT_ram_10000e06 = FUN_ram_0000e454(_DAT_ram_10000e04);
  _DAT_ram_10000dd8 = FUN_ram_000062c0((uint)DAT_ram_1000056a << 9,(uint)_DAT_ram_10000e04 << 2);
  DAT_ram_10000dda = FUN_ram_0000e454(_DAT_ram_10000dd8);
  DAT_ram_10000ddb = FUN_ram_000062c0(_DAT_ram_10000dd8,DAT_ram_10000636);
  _DAT_ram_10000dd4 = (uint)_DAT_ram_1000090e << (DAT_ram_10000dda & 0x1f);
  _DAT_ram_10000ddc = (_DAT_ram_1000084c + (uint)_DAT_ram_10000e04) - 1 >> (DAT_ram_10000e06 & 0x1f)
  ;
  if (DAT_ram_10000557 < 0x20) {
    uVar8 = 0x200;
  }
  else {
    uVar8 = 0x800;
  }
  uVar10 = FUN_ram_000062c0(0xe0000000,uVar8);
  FUN_ram_000076c4(uVar10 < _DAT_ram_10000ddc,0x29,3,_DAT_ram_10000ddc >> 0x10,
                   _DAT_ram_10000ddc & 0xffff,0xa1,0);
  DAT_ram_10000de0 = FUN_ram_000062c0(_DAT_ram_10000dd4 + -1 + _DAT_ram_10000ddc * 4);
  _DAT_ram_10000dd0 = 0;
  uVar10 = FUN_ram_000062c0(_DAT_ram_10000ddc + (DAT_ram_10000de0 - 1));
  do {
    if (uVar10 < 0x10000) {
      uVar12 = uVar10 & 0xffff;
      _DAT_ram_10000dd0 = (ushort)uVar10;
    }
    else {
      DAT_ram_10000de0 = DAT_ram_10000de0 + 1;
      uVar10 = FUN_ram_000062c0(_DAT_ram_10000ddc + (DAT_ram_10000de0 - 1));
      uVar12 = (uint)_DAT_ram_10000dd0;
    }
  } while (uVar12 == 0);
  if (0x20 < DAT_ram_10000de0) {
    DAT_ram_10000de0 = 0x20;
  }
  if ((uVar12 & 7) != 0) {
    uVar10 = uVar12 + (8 - (uVar12 & 7));
    uVar12 = uVar10 & 0xffff;
    _DAT_ram_10000dd0 = (ushort)uVar10;
  }
  DAT_ram_10000df5 = FUN_ram_000062c0((uint)DAT_ram_1000056a * 0x200 + uVar12 * 4 + -1);
  _DAT_ram_10000de8 = (uint)_DAT_ram_10000dd0 << (DAT_ram_10000e06 & 0x1f);
  _DAT_ram_10000de4 = _DAT_ram_10000de8 << 3;
  sVar9 = (DAT_ram_10000e58 == '\x01') + 0xc;
  DAT_ram_100007b6 = (undefined1)((uint)(_DAT_ram_10000a38 + (1 << sVar9) + -1) >> sVar9);
  _DAT_ram_100007b4 = 0x134;
  FUN_ram_000076c4(0,0x29,2,0x134,0xa2,0,0);
  _DAT_ram_10000cfe = FUN_ram_000062c0((uint)_DAT_ram_10000040 - (uint)DAT_ram_10000de0);
  uVar16 = ((_DAT_ram_10000040 - _DAT_ram_10000038) - _DAT_ram_10000042) - 2;
  _DAT_ram_10000d78 = _DAT_ram_40080100;
  _DAT_ram_10000d7a = (_DAT_ram_10000038 - _DAT_ram_10000030) - (DAT_ram_10000de0 + 7);
  if ((int)((uint)_DAT_ram_10000036 - (uint)_DAT_ram_10000088) < (int)(uint)uVar16) {
    _DAT_ram_10000d72 = uVar16 - (short)((uint)_DAT_ram_10000036 - (uint)_DAT_ram_10000088);
  }
  else {
    _DAT_ram_10000d72 = 0;
  }
  iVar7 = FUN_ram_000062c0(0xc,DAT_ram_10000557);
  iVar7 = (uint)_DAT_ram_10000088 - ((uint)_DAT_ram_10000030 - (iVar7 + 3) & 0xffff);
  if (iVar7 < (int)(uint)_DAT_ram_10000d7a) {
    uVar12 = (uint)_DAT_ram_10000d7a - iVar7;
    uVar10 = uVar12 & 0xffff;
    _DAT_ram_10000d7a = (ushort)uVar12;
  }
  else {
    _DAT_ram_10000d7a = 0;
    uVar10 = 0;
  }
  if (uVar10 < _DAT_ram_10000d7c) {
    _DAT_ram_10000d7c = (ushort)uVar10;
  }
  FUN_ram_8002e1ec();
  uVar10 = (uint)DAT_ram_10000557 << (DAT_ram_100008f0 & 0x1f) & 0xffff;
  iVar7 = FUN_ram_000062dc(_DAT_ram_10000d20,uVar10);
  if (iVar7 != 0) {
    iVar7 = FUN_ram_000062dc(_DAT_ram_10000d20,uVar10);
    _DAT_ram_10000d20 = _DAT_ram_10000d20 + (uVar10 - iVar7);
  }
  _DAT_ram_10002108 = 0;
  _DAT_ram_1000210c = 0xaaaaaaaa;
  _DAT_ram_10002110 = 0xffffffff;
  _DAT_ram_10002114 = 0;
  _DAT_ram_10000668 = (ushort)DAT_ram_10000636 * (ushort)DAT_ram_10000557 + -1;
  _DAT_ram_1000066a = _DAT_ram_10000668;
  _DAT_ram_10000920 = (ushort)DAT_ram_10000636 * (ushort)DAT_ram_10000557;
  DAT_ram_100010cd = _DAT_ram_1000062e < _DAT_ram_10000614;
  _DAT_ram_10000e60 = (uint)DAT_ram_100008ef * (uint)_DAT_ram_1000090e;
  return;
}

