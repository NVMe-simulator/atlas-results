// module: m016; entry: 0x185e0; function: FUN_ram_000185e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000185e0(undefined4 param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint extraout_r1;
  ushort uVar6;
  byte bVar7;
  uint uVar8;
  ushort *extraout_r7;
  ushort uVar9;
  ushort uVar10;
  uint unaff_r17;
  uint unaff_r18;
  uint unaff_r23;
  uint local_48;
  
  bVar7 = 0;
  bVar1 = false;
  local_48 = ((uint)_DAT_ram_1000105c - (uint)_DAT_ram_10000ffc) - (DAT_ram_10000e9a >> 1 & 1);
  if ((DAT_ram_10000861 & 0x10) != 0) {
    param_2 = (uint)DAT_ram_10000557;
    uVar4 = (uint)DAT_ram_100008ef * param_2 * (DAT_ram_100010d4 + 1);
    if (uVar4 < local_48) {
      local_48 = local_48 - uVar4;
    }
    else {
      local_48 = 0;
    }
  }
  do {
    iVar2 = FUN_ram_00018544(0,param_2);
    if ((iVar2 == 0) && ((DAT_ram_10001200 & 0x10) == 0)) {
      return;
    }
    if (0x15e < _DAT_ram_10000ea8) {
      return;
    }
    if (DAT_ram_10000610 != '\0') {
      return;
    }
    if (DAT_ram_100005fc != '\0') {
      return;
    }
    if ((DAT_ram_5000a5a1 & 0x80) == 0) {
      FUN_ram_00016f74();
    }
    uVar3 = FUN_ram_000182c8(_DAT_ram_10000e9e);
    uVar5 = _DAT_ram_5000a0e8;
    uVar8 = _DAT_ram_10000978;
    uVar4 = _DAT_ram_10000974;
    if (uVar3 == *extraout_r7) {
      DAT_ram_10001027 = 0;
      return;
    }
    uVar9 = 0x60;
    if ((DAT_ram_5000a0f9 & 0x80) == 0) {
      if (DAT_ram_10001200 != 0) {
        unaff_r23 = DAT_ram_100008e9 - 1 & _DAT_ram_10000974 & 0xff;
        DAT_ram_10000602 = 0;
        if ((DAT_ram_10001200 & 0x21) == 0) {
          if ((DAT_ram_10001200 & 2) == 0) {
            FUN_ram_000076c4(1,5,0,0,0,0,0);
          }
          else {
            DAT_ram_10000601 = 0;
          }
        }
        else if ((DAT_ram_10001200 & 1) == 0) {
          DAT_ram_10000601 = 0x20;
          uVar9 = 0x160;
        }
        else {
          DAT_ram_10000601 = 1;
        }
        if (((DAT_ram_10001200 & 0x40) != 0) ||
           (((DAT_ram_10000868 & 1) == 0 && ((DAT_ram_10001116 & 1) == 0)))) {
          _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfef81fef;
          bVar1 = true;
        }
        DAT_ram_10001200 = 4;
        unaff_r17 = uVar8;
        unaff_r18 = uVar4;
      }
    }
    else {
      bVar7 = DAT_ram_5000a0f9 & 0x1f;
      unaff_r17 = (uint)_DAT_ram_5000a0ee;
      unaff_r23 = DAT_ram_100008e9 - 1 & _DAT_ram_5000a0e8 & 0xff;
      if (unaff_r17 == 0) {
        unaff_r17 = 0x10000;
      }
      if (((DAT_ram_5000a0ed & 0x40) != 0) ||
         (((DAT_ram_10000868 & 1) == 0 && ((DAT_ram_10001116 & 1) == 0)))) {
        if (_DAT_ram_10000e9e != _DAT_ram_10000ea0) {
          return;
        }
        bVar1 = true;
        _DAT_ram_5000a5a4 = 1 << (DAT_ram_10000e9c & 0x1f);
      }
      if (DAT_ram_10000eaa != '\0') {
        uVar4 = ((uint)DAT_ram_100008e9 + unaff_r23 + unaff_r17) - 1 >> (DAT_ram_100008ea & 0x1f);
        if (local_48 < uVar4) {
          return;
        }
        local_48 = local_48 - uVar4;
      }
      DAT_ram_10000602 = 1;
      DAT_ram_10000601 = 0;
      DAT_ram_10000604 = bVar7;
      FUN_ram_00007b30((uint)DAT_ram_10000e9c,unaff_r17,0);
      DAT_ram_10000fcb = DAT_ram_10000fcb & 0x77 | (DAT_ram_10000fcb >> 3) << 7;
      FUN_ram_80073874();
      DAT_ram_10000fcb = (DAT_ram_10000fcb >> 7) << 3 | DAT_ram_10000fcb & 0xf7;
      if (DAT_ram_10000610 != '\0') {
        return;
      }
      _DAT_ram_5000a06c = 1 << (DAT_ram_10000e9c & 0x1f);
      iVar2 = FUN_ram_00018594();
      if (iVar2 != 0) {
        return;
      }
      DAT_ram_5000a0f9 = 0x40;
      unaff_r18 = uVar5;
    }
    uVar4 = unaff_r17 + unaff_r18;
    if (unaff_r17 == 8) {
      if (((DAT_ram_1000085f & 1) == 0) &&
         (_DAT_ram_10000e5c = _DAT_ram_10000e5c + 1, _DAT_ram_10000e60 < _DAT_ram_10000e5c)) {
        DAT_ram_1000085f = DAT_ram_1000085f & 0xfe | 1;
      }
    }
    else {
      DAT_ram_1000085f = DAT_ram_1000085f & 0xfe;
      _DAT_ram_10000e5c = 0;
    }
    if (bVar1) {
      uVar9 = uVar9 | 0x80;
    }
    if ((DAT_ram_10000fcb & 8) != 0) {
      DAT_ram_10000fcb = DAT_ram_10000fcb & 0xf7;
      DAT_ram_10000bd8 = DAT_ram_10000bd8 & 0xfe;
      FUN_ram_80068494();
    }
    if (_DAT_ram_100008c4 == unaff_r18) {
      iVar2 = FUN_ram_000182e8(uVar4);
      if (iVar2 == 1) {
        uVar9 = uVar9 | 1;
      }
      else {
        uVar9 = uVar9 | 5;
      }
    }
    else if (unaff_r17 < 0x100) {
      iVar2 = FUN_ram_000182e8(uVar4);
      if (iVar2 == 2) goto LAB_ram_00018a2c;
    }
    else {
      iVar2 = FUN_ram_000182e8(uVar4);
      if (iVar2 != 1) {
LAB_ram_00018a2c:
        uVar9 = uVar9 | 4;
      }
    }
    if (bVar1) {
      uVar9 = uVar9 & 0xfffb;
    }
    uVar8 = _DAT_ram_10000a88 + unaff_r17;
    if (uVar8 < _DAT_ram_10000a88) {
      _DAT_ram_10000a8c = _DAT_ram_10000a8c + 1;
    }
    uVar5 = _DAT_ram_10000ab8 + unaff_r17;
    if ((uVar5 < _DAT_ram_10000ab8) &&
       (_DAT_ram_10000abc = _DAT_ram_10000abc + 1, _DAT_ram_10000abc == 0)) {
      _DAT_ram_10000ac0 = _DAT_ram_10000ac0 + 1;
    }
    _DAT_ram_10000ac4 = _DAT_ram_10000ac4 + 1;
    if (_DAT_ram_10000ac4 == 0) {
      _DAT_ram_10000ac8 = _DAT_ram_10000ac8 + 1;
    }
    uVar6 = DAT_ram_100008e9 - 1;
    uVar10 = uVar9;
    if ((unaff_r23 != 0) && ((uVar9 & 1) == 0 || (_DAT_ram_1000092a & uVar6) == 0)) {
      uVar10 = uVar9 | 2;
    }
    _DAT_ram_100008c4 = uVar4;
    _DAT_ram_10000a88 = uVar8;
    _DAT_ram_10000ab8 = uVar5;
    if (((uVar9 & 1) == 0) && ((_DAT_ram_1000092a & uVar6) != 0)) {
      _DAT_ram_1000092a = FUN_ram_0000da38(_DAT_ram_1000092a,(ushort)DAT_ram_100008e9,2);
      uVar6 = DAT_ram_100008e9 - 1;
    }
    uVar9 = _DAT_ram_1000092a & ~uVar6;
    iVar2 = (uint)_DAT_ram_10000e9e * 0x10;
    _DAT_ram_1000092a = uVar9;
    *(uint *)(iVar2 + 0x1000563c) = unaff_r18;
    *(uint *)(iVar2 + 0x10005640) = unaff_r17;
    *(byte *)(iVar2 + 0x10005648) = bVar7;
    *(ushort *)(iVar2 + 0x10005646) = uVar9 + (short)unaff_r23;
    _DAT_ram_1000092a = FUN_ram_0000da38(uVar9,unaff_r23 + unaff_r17,2);
    *(ushort *)(iVar2 + 0x1000564a) = uVar10;
    *(byte *)(iVar2 + 0x10005649) = DAT_ram_10000e9c;
    uVar9 = _DAT_ram_10000e9e;
    FUN_ram_0000944c(0x100020dc);
    _DAT_ram_10000e9e = FUN_ram_000182c8(_DAT_ram_10000e9e);
    _DAT_ram_10000ea8 = _DAT_ram_10000ea8 + 1;
    FUN_ram_000184a4(uVar9);
    if (((uVar10 & 4) == 0) && ((_DAT_ram_1000092a & DAT_ram_100008e9 - 1) != 0)) {
      _DAT_ram_1000092a = FUN_ram_0000da38(_DAT_ram_1000092a,(ushort)DAT_ram_100008e9,2);
      _DAT_ram_1000092a = _DAT_ram_1000092a & ~(DAT_ram_100008e9 - 1);
    }
    if ((DAT_ram_10000866 & 4) != 0) {
      if ((_DAT_ram_10000990 <= unaff_r18) && (unaff_r18 < _DAT_ram_10000994)) {
        DAT_ram_10000866 = DAT_ram_10000866 & 0xfd | 2;
      }
      if ((_DAT_ram_10000990 < _DAT_ram_100008c4) && (_DAT_ram_100008c4 <= _DAT_ram_10000994)) {
        DAT_ram_10000866 = DAT_ram_10000866 & 0xfd | 2;
      }
      if ((unaff_r18 < _DAT_ram_10000990) && (_DAT_ram_10000994 < _DAT_ram_100008c4)) {
        DAT_ram_10000866 = DAT_ram_10000866 & 0xfd | 2;
      }
    }
    if (bVar1) {
      DAT_ram_10001027 = 0;
      _DAT_ram_100008c4 = 0xffffffff;
      return;
    }
    param_2 = DAT_ram_10000868 & 0x10;
    do {
      if (param_2 == 0) {
        FUN_ram_80038c54(1);
        param_2 = extraout_r1;
      }
    } while (((((DAT_ram_5000a0f9 & 0x80) == 0) && ((DAT_ram_10001200 & 0x18) == 0)) &&
             (_DAT_ram_10000624 == 0)) &&
            (param_2 = DAT_ram_10000868 & 0x10, (DAT_ram_10000868 & 0x10) == 0));
  } while( true );
}

