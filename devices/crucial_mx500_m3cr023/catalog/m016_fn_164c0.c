// module: m016; entry: 0x164c0; function: FUN_ram_000164c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000164c0(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r5;
  uint *extraout_r6;
  int *extraout_r6_00;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar2 = _DAT_ram_100005bc;
  iVar4 = FUN_ram_0000da38(_DAT_ram_1000098a,_DAT_ram_10000998,1);
  _DAT_ram_10000ff2 =
       (undefined2)((iVar4 >> (DAT_ram_100008ea & 0x1f)) << (DAT_ram_100008ea & 0x1f));
  uVar8 = _DAT_ram_10000970 - _DAT_ram_10000990;
  if (uVar8 != 0) {
    while (DAT_ram_10000eab != '\0') {
      if (DAT_ram_10000610 != '\0') {
        return;
      }
      FUN_ram_00015a2c();
      FUN_ram_00014ecc();
    }
    uVar7 = uVar8 & 0xffff;
    iVar4 = FUN_ram_00013238(_DAT_ram_1000098a,uVar7,1,1);
    while (iVar4 == 0) {
      if (DAT_ram_10000610 != '\0') {
        return;
      }
      FUN_ram_00015a2c();
      FUN_ram_00014ecc();
      iVar4 = FUN_ram_00013238(_DAT_ram_1000098a,uVar7,1,1);
    }
    FUN_ram_00013390(_DAT_ram_1000098a,uVar7,1);
    uVar7 = (uint)_DAT_ram_1000098a;
    if (_DAT_ram_10001020 != 0 || _DAT_ram_1000101c != 0) {
      uVar5 = (uVar7 + uVar8) - 1 & 0xffff;
      uVar6 = (uint)DAT_ram_100008ea;
      for (uVar9 = (int)uVar7 >> (uVar6 & 0x1f);
          (uVar9 & 0xffff) < ((int)uVar5 >> (uVar6 & 0x1f) & 0xffffU); uVar9 = (uVar9 & 0xffff) + 1)
      {
        *(uint *)(&DAT_ram_1000101c + ((int)(uVar9 & 0x3f) >> 5) * 4) =
             *(uint *)(&DAT_ram_1000101c + ((int)(uVar9 & 0x3f) >> 5) * 4) &
             ~(&DAT_ram_800220c8)[uVar9 & 0x1f];
      }
      if (DAT_ram_100008e9 - 1 == (DAT_ram_100008e9 - 1 & uVar5)) {
        uVar5 = (int)uVar5 >> (uVar6 & 0x1f);
        *(uint *)(&DAT_ram_1000101c + ((int)(uVar5 & 0x3f) >> 5) * 4) =
             *(uint *)(&DAT_ram_1000101c + ((int)(uVar5 & 0x3f) >> 5) * 4) &
             ~(&DAT_ram_800220c8)[uVar5 & 0x1f];
      }
    }
    _DAT_ram_1000098a = FUN_ram_0000da38(uVar7,uVar8,1);
    _DAT_ram_10000990 = _DAT_ram_10000990 + uVar8;
    _DAT_ram_10000998 = _DAT_ram_10000998 - uVar8;
  }
  if (DAT_ram_10000eaa != DAT_ram_10000eab) {
    do {
      if (((_DAT_ram_100005bc < 0x201) && (DAT_ram_10000eab == '\0')) &&
         (iVar4 = FUN_ram_00013238(_DAT_ram_1000098a,_DAT_ram_100005bc & 0xffff,1,1), iVar4 != 0))
      break;
      if (DAT_ram_10000610 != '\0') {
        return;
      }
      FUN_ram_00015a2c();
      FUN_ram_00014ecc();
    } while (DAT_ram_10000eaa != DAT_ram_10000eab);
  }
  FUN_ram_00014ab4(_DAT_ram_1000098a);
  puVar3 = _DAT_ram_10006c3c;
  *(ushort *)((int)_DAT_ram_10006c3c + 0xe) = *(ushort *)((int)_DAT_ram_10006c3c + 0xe) | 4;
  if ((DAT_ram_10001118 & 0x10) != 0) {
    uVar8 = *puVar3;
    uVar9 = uVar8 >> (DAT_ram_100008ea & 0x1f);
    uVar7 = puVar3[1];
    uVar5 = uVar7 >> (DAT_ram_100008ea & 0x1f) & 0xffff;
    uVar8 = uVar8 & DAT_ram_100008e9 - 1 & 0xff;
    if (uVar8 != 0) {
      uVar5 = uVar5 + 1 & 0xffff;
    }
    uVar6 = 0;
    do {
      if (uVar5 <= uVar6) break;
      uVar1 = uVar7;
      if (DAT_ram_100008e9 - uVar8 < uVar7) {
        uVar1 = DAT_ram_100008e9 - uVar8;
      }
      iVar4 = FUN_ram_00005c4c(uVar9);
      if ((iVar4 == 0) && (iVar4 = FUN_ram_00005c80(uVar9), iVar4 != 0)) {
        FUN_ram_8002484c(uVar8,uVar1 & 0xff,uVar9,uVar7);
      }
      uVar6 = uVar6 + 1 & 0xffff;
      uVar9 = uVar9 + 1;
      uVar8 = 0;
      uVar7 = uVar7 - (uVar1 & 0xff);
    } while ((*(ushort *)((int)_DAT_ram_10006c3c + 0xe) & 0x80) == 0);
  }
  if (DAT_ram_10000602 == '\0') {
    _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfef81fef;
  }
  else {
    _DAT_ram_5000a5a4 = 1 << (DAT_ram_10000e9c & 0x1f);
  }
  FUN_ram_00014c8c(_DAT_ram_10000ea2);
  DAT_ram_10000eab = DAT_ram_10000eab + '\x01';
  _DAT_ram_100008c8 = _DAT_ram_100005bc + _DAT_ram_10000970;
  if (_DAT_ram_10000994 < _DAT_ram_100008c8) {
    _DAT_ram_10000970 = _DAT_ram_10000994;
    _DAT_ram_100005bc = _DAT_ram_100008c8 - _DAT_ram_10000994;
    iVar4 = FUN_ram_00015d64();
    if (iVar4 == 0) goto LAB_ram_00016902;
    _DAT_ram_100005bc = _DAT_ram_100005bc + _DAT_ram_10000ebe;
    uVar8 = *extraout_r6 & DAT_ram_100008e9 - 1;
    if (uVar8 == 0) goto LAB_ram_00016902;
    uVar8 = _DAT_ram_100005bc - uVar8;
  }
  else {
    _DAT_ram_100005bc = 0;
    iVar4 = FUN_ram_00015d64();
    if (iVar4 != 0) {
      _DAT_ram_10000970 = _DAT_ram_10000994;
      _DAT_ram_100005bc = (uint)_DAT_ram_10000ebc - (_DAT_ram_10000994 - *extraout_r6_00);
      if ((_DAT_ram_10000994 - *extraout_r6_00) + (uint)_DAT_ram_10000ebe < (uint)_DAT_ram_10000ebc)
      {
        _DAT_ram_100005bc = (uint)_DAT_ram_10000ebe;
      }
    }
    uVar8 = extraout_r5;
    if (7 < _DAT_ram_100005bc) {
      uVar8 = DAT_ram_100008e9 - 1 & _DAT_ram_10000970 + _DAT_ram_100005bc;
      if (uVar8 == 0) goto LAB_ram_00016902;
      uVar8 = _DAT_ram_100005bc - (DAT_ram_100008e9 - uVar8);
    }
  }
  _DAT_ram_100005bc = uVar8;
LAB_ram_00016902:
  uVar8 = _DAT_ram_1000084c << (DAT_ram_100008ea & 0x1f);
  if (uVar8 < _DAT_ram_100005bc + _DAT_ram_10000994) {
    _DAT_ram_100005bc = uVar8 - _DAT_ram_10000994;
  }
  _DAT_ram_1000098a = FUN_ram_0000da38(_DAT_ram_1000098a,uVar2,1);
  _DAT_ram_10000990 = _DAT_ram_10000990 + uVar2;
  _DAT_ram_10000998 = (_DAT_ram_10000998 + _DAT_ram_100005bc) - uVar2;
  _DAT_ram_10000994 = _DAT_ram_10000998 + _DAT_ram_10000990;
  if (_DAT_ram_10000998 == 0) {
    DAT_ram_10000866 = DAT_ram_10000866 & 0xfb;
  }
  if (_DAT_ram_100005bc != 0) {
    FUN_ram_00015db4(1);
  }
  return;
}

