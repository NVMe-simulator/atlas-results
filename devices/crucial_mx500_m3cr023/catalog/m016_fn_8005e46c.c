// module: m016; entry: 0x8005e46c; function: FUN_ram_8005e46c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8005e46c(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  
  if ((DAT_ram_5000a08d == 0xec) && (DAT_ram_5000a08f == -0x60)) {
    DAT_ram_1000110c = DAT_ram_1000110c & 0xbf | 0x40;
    DAT_ram_10000851 = DAT_ram_5000a08c & 0xf;
    DAT_ram_10000852 = (byte)((int)(DAT_ram_5000a08c & 0xf0) >> 4);
    DAT_ram_802f7050 = DAT_ram_5000a08e;
    FUN_ram_00007d40();
  }
  else if ((DAT_ram_1000110c & 0x40) == 0) {
    FUN_ram_80023f5c(4);
  }
  else {
    FUN_ram_80055cdc();
    FUN_ram_8004a6c0();
    uVar12 = (uint)DAT_ram_10000851;
    uVar14 = (uint)DAT_ram_10000852;
    uVar5 = (uint)DAT_ram_5000a08c;
    uVar4 = (uint)DAT_ram_802f7050;
    uVar15 = (int)(uint)DAT_ram_5000a08c >> 4 & 3;
    uVar8 = (uint)DAT_ram_5000a08d | (DAT_ram_5000a08e & 1) << 8;
    uVar9 = (uint)DAT_ram_5000a08c;
    uVar1 = (uint)DAT_ram_5000a08e;
    if ((DAT_ram_1000000a & 1) == 0) {
      uVar8 = uVar8 + _DAT_ram_1000062e * uVar15 & 0xffff;
    }
    else {
      uVar14 = (uVar14 << (DAT_ram_1000003e & 0x1f)) + uVar15 & 0xff;
    }
    uVar11 = 1;
    uVar15 = 0;
    if (1 < _DAT_ram_10000034) {
      do {
        uVar15 = uVar11;
        if (uVar8 == (ushort)(&DAT_ram_800b4000)
                             [uVar11 * 0x80 + uVar14 * 0x10 + uVar12 * 4 + ((int)uVar9 >> 6)])
        break;
        uVar11 = uVar11 + 1 & 0xffff;
        uVar15 = 0;
      } while (uVar11 < _DAT_ram_10000034);
    }
    if (uVar15 != 0) {
      uVar8 = (uint)(ushort)(&DAT_ram_800b4000)[uVar15 * 0x80];
    }
    uVar15 = (uint)DAT_ram_10000557;
    uVar11 = (uint)DAT_ram_10000556;
    uVar6 = (uint)DAT_ram_100008ef;
    uVar7 = (uint)DAT_ram_100008ee;
    iVar2 = FUN_ram_000062c0((int)uVar1 >> 1,DAT_ram_100008e9);
    iVar2 = uVar6 * (uVar15 * (uVar4 | (uVar5 & 0xf) << 8) + uVar11 * uVar14 + uVar12) +
            uVar7 * ((int)uVar9 >> 6) + iVar2;
    iVar13 = -1;
    iVar10 = -1;
    if (_DAT_ram_10000cec == uVar8) {
      iVar10 = *(int *)(_DAT_ram_10001040 + iVar2 * 4);
    }
    else if (*(short *)(uVar8 * 2 + -0x7fe37bc0) != -1) {
      if ((uVar8 < _DAT_ram_10000038) || (iVar10 = FUN_ram_000093c0(0x801ea840,uVar8), iVar10 != 0))
      {
        uVar4 = (uint)_DAT_ram_10000fb0;
      }
      else {
        uVar4 = _DAT_ram_10000a38;
      }
      iVar10 = FUN_ram_00012074(uVar8,uVar4,_DAT_ram_10001048,1,1);
      if (iVar10 != 0) {
        FUN_ram_00010f10(_DAT_ram_10001048,_DAT_ram_10000900 << 2,0xffffffff,1);
        FUN_ram_80032628(uVar8,1,0,0);
      }
      iVar10 = *(int *)(_DAT_ram_10001048 + iVar2 * 4);
    }
    if ((((iVar10 != -1) && (uVar4 = FUN_ram_00005cdc(iVar10), uVar4 == uVar8)) &&
        (iVar3 = FUN_ram_00005d0c(iVar10), iVar3 == iVar2)) &&
       ((*(uint *)(_DAT_ram_10001088 + iVar10 * 4) & 0x80000000) == 0)) {
      iVar13 = FUN_ram_000062dc((int)uVar1 >> 1,DAT_ram_100008e9);
      iVar13 = (iVar10 << (DAT_ram_100008ea & 0x1f)) + iVar13;
    }
    FUN_ram_00010e84(0x40000000,0x200,0);
    _DAT_ram_100005bc = 1;
    DAT_ram_10000601 = 1;
    _DAT_ram_40000000 = iVar13;
    FUN_ram_80062dcc();
    DAT_ram_1000110c = DAT_ram_1000110c & 0xbf;
  }
  return;
}

