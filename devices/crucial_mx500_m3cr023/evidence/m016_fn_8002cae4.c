// module: m016; entry: 0x8002cae4; function: FUN_ram_8002cae4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8002cae4(void)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  iVar5 = 4;
  DAT_ram_1000056a = 4;
  if ((DAT_ram_1000001b & 1) == 0) {
    if ((DAT_ram_1000001b & 2) != 0) {
      iVar5 = 0x10;
      goto LAB_ram_8002cb4a;
    }
    if ((DAT_ram_1000001b & 4) != 0) {
      iVar5 = 0x20;
      goto LAB_ram_8002cb4a;
    }
    if ((DAT_ram_1000001b & 8) != 0) {
      iVar5 = 0x40;
      goto LAB_ram_8002cb4a;
    }
  }
  else {
    iVar5 = 8;
LAB_ram_8002cb4a:
    DAT_ram_1000056a = (byte)iVar5;
  }
  DAT_ram_10000568 = (byte)iVar5;
  DAT_ram_10000569 = (undefined1)(iVar5 >> 1);
  iVar5 = ((int)(uint)DAT_ram_1000001d >> 5) + 1;
  DAT_ram_10000636 = (undefined1)iVar5;
  DAT_ram_1000056b = DAT_ram_10000569;
  if ((DAT_ram_1000001e & 8) != 0) {
    uVar4 = FUN_ram_000062c0(iVar5,2);
    DAT_ram_1000056a = DAT_ram_1000056a << (uVar4 & 0x1f);
  }
  bVar3 = DAT_ram_1000001f;
  bVar2 = DAT_ram_1000000a;
  if (_DAT_ram_1000003a == &DAT_auxregs_0102) {
    uVar4 = 0x102;
  }
  else if (_DAT_ram_1000003a == (undefined1 *)0x100) {
    uVar4 = 0x100;
  }
  else if (_DAT_ram_1000003a == (undefined1 *)0xc0) {
    uVar4 = 0xc0;
  }
  else if (_DAT_ram_1000003a == (undefined1 *)0x80) {
    uVar4 = 0x80;
  }
  else {
    uVar4 = 0x200;
    if (_DAT_ram_1000003a != (undefined1 *)0x200) {
      uVar4 = 0x40;
    }
  }
  _DAT_ram_1000056e = (ushort)uVar4;
  bVar7 = DAT_ram_1000000a & 0x20;
  if (((DAT_ram_1000003c & 0x80) == 0) || (_DAT_ram_1000003a != (undefined1 *)0x600)) {
    if (((DAT_ram_1000001f & 1) == 0) || (_DAT_ram_1000003a != (undefined1 *)0x900))
    goto LAB_ram_8002cc50;
    uVar4 = 0x300;
    if ((DAT_ram_1000000a & 0x20) == 0) {
      uVar4 = 0x900;
    }
  }
  else {
    uVar4 = 0x600;
  }
  _DAT_ram_1000056e = (ushort)uVar4;
LAB_ram_8002cc50:
  DAT_ram_10000557 = 0;
  uVar12 = 0;
  uVar10 = (uint)DAT_ram_10000629;
  uVar6 = (uint)DAT_ram_10000556;
  if (uVar10 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    do {
      uVar11 = 0;
      if (uVar6 != 0) {
        do {
          if (((&DAT_ram_800220a0)[(byte)(&DAT_ram_1000055c)[uVar11]] &
              (&DAT_ram_100005cc)[*(byte *)(uVar12 + 0x10000560)]) != 0) {
            uVar9 = uVar8 + 1;
            uVar8 = uVar9 & 0xff;
            DAT_ram_10000557 = (byte)uVar9;
          }
          uVar11 = uVar11 + 1 & 0xff;
        } while (uVar11 < uVar6);
      }
      uVar12 = uVar12 + 1 & 0xff;
    } while (uVar12 < uVar10);
  }
  uVar12 = 0;
  if (uVar6 != 0) {
    do {
      uVar11 = 0;
      if (uVar10 != 0) {
        do {
          if (((&DAT_ram_800220a0)[(byte)(&DAT_ram_1000055c)[uVar12]] &
              (&DAT_ram_100005cc)[*(byte *)(uVar11 + 0x10000560)]) != 0) {
            (&DAT_ram_10000914)[uVar12] = (&DAT_ram_10000914)[uVar12] + '\x01';
          }
          uVar11 = uVar11 + 1 & 0xff;
        } while (uVar11 < uVar10);
      }
      uVar12 = uVar12 + 1 & 0xff;
    } while (uVar12 < uVar6);
  }
  uVar12 = 0;
  if (uVar10 != 0) {
    do {
      uVar11 = 0;
      if (uVar6 != 0) {
        do {
          if (((&DAT_ram_800220a0)[(byte)(&DAT_ram_1000055c)[uVar11]] &
              (&DAT_ram_100005cc)[*(byte *)(uVar12 + 0x10000560)]) != 0) {
            *(char *)(uVar12 + 0x10000918) = *(char *)(uVar12 + 0x10000918) + '\x01';
          }
          uVar11 = uVar11 + 1 & 0xff;
        } while (uVar11 < uVar6);
      }
      uVar12 = uVar12 + 1 & 0xff;
    } while (uVar12 < uVar10);
  }
  if (((bVar3 & 1) == 0) || (uVar8 < 0x11)) {
    DAT_ram_10000e58 = 0;
  }
  else {
    DAT_ram_10000e58 = 1;
  }
  _DAT_ram_1000090c = (ushort)uVar4;
  _DAT_ram_10000574 = DAT_ram_10000554 * _DAT_ram_1000090c;
  _DAT_ram_10000570 = uVar8 * uVar4;
  _DAT_ram_10000960 = (ushort)_DAT_ram_10000570;
  _DAT_ram_10000962 = _DAT_ram_1000090c;
  _DAT_ram_10000964 = _DAT_ram_10000960;
  if ((bVar2 & 0x20) == 0) {
    if ((DAT_ram_1000001a & 0x40) == 0) {
      if ((DAT_ram_1000007f & 1) == 0) {
        uVar6 = FUN_ram_000062c0(uVar4,3);
        uVar4 = uVar6 & 0xffff;
        uVar8 = (uint)DAT_ram_10000557;
        bVar7 = DAT_ram_1000000a & 0x20;
        _DAT_ram_1000090c = (ushort)uVar6;
      }
    }
    else {
      uVar4 = uVar4 >> 1;
      _DAT_ram_1000090c = (ushort)uVar4;
    }
  }
  uVar1 = (ushort)uVar4;
  _DAT_ram_1000090e = uVar1 * (short)uVar8;
  if (bVar7 == 0) {
    if (((DAT_ram_1000001a & 0x40) == 0) || ((DAT_ram_10000673 & 0x10) == 0)) {
      if ((DAT_ram_1000001a & 0x80) != 0) {
        _DAT_ram_10000964 = FUN_ram_000062c0(_DAT_ram_10000570,3);
        _DAT_ram_10000962 = FUN_ram_000062c0(_DAT_ram_10000962,3);
        uVar1 = _DAT_ram_1000090c;
      }
    }
    else {
      _DAT_ram_10000964 = _DAT_ram_10000964 >> 1;
      _DAT_ram_10000962 = _DAT_ram_10000962 >> 1;
    }
  }
  _DAT_ram_10000960 = uVar1;
  DAT_ram_100008eb = FUN_ram_0000e454(DAT_ram_10000568);
  DAT_ram_1000056c = FUN_ram_0000e454(DAT_ram_1000056a);
  DAT_ram_100008e9 = 8;
  DAT_ram_100008ec = 4;
  uVar4 = FUN_ram_0000e454(8);
  DAT_ram_100008ea = (undefined1)uVar4;
  DAT_ram_100008ee = (undefined1)((int)(uint)DAT_ram_10000568 >> (uVar4 & 0x1f));
  iVar5 = (int)(uint)DAT_ram_1000056a >> (uVar4 & 0x1f);
  DAT_ram_100008ef = (byte)iVar5;
  DAT_ram_100008f0 = FUN_ram_0000e454(iVar5);
  uVar4 = (uint)DAT_ram_100008ef;
  _DAT_ram_100008fc = uVar4 * _DAT_ram_1000056e;
  _DAT_ram_10000900 = uVar4 * _DAT_ram_10000570;
  DAT_ram_100008f1 = (char)(1 << (uVar4 & 0x1f)) + -1;
  _DAT_ram_10000658 = _DAT_ram_10000570 * (uint)DAT_ram_1000056a;
  _DAT_ram_10000904 = uVar4 * _DAT_ram_1000090c;
  _DAT_ram_10000908 = uVar4 * _DAT_ram_1000090e;
  _DAT_ram_1000065c = (uint)_DAT_ram_1000090e * (uint)DAT_ram_1000056a;
  return;
}

