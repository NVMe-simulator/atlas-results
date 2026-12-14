// module: m016; entry: 0x80053e68; function: FUN_ram_80053e68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_80053e68(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  
  uVar6 = 0xffffffff;
  FUN_ram_00007944(0x22,3,1,(param_1 << 8 | param_2) & 0xffff,0,0,0,0);
  uVar5 = 0xffff;
  DAT_ram_802f6aae = 1;
  if (param_1 == 0x24) {
    if (2 < DAT_ram_100008b9) {
      DAT_ram_100008b9 = 0;
    }
    if (((DAT_ram_10001108 & 1) == 0) || ((DAT_ram_10001108 & 2) != 0 || DAT_ram_100008b9 != 0)) {
      uVar7 = (uint)_DAT_ram_1000088e;
    }
    else {
      uVar1 = _DAT_ram_10000888;
      while (uVar7 = (uint)uVar1, uVar7 < _DAT_ram_10000038) {
        uVar1 = *(ushort *)(uVar7 * 2 + -0x7fe37bc0);
      }
    }
    while (uVar7 != 0xffff) {
      iVar2 = FUN_ram_000093c0(0x801b9800,uVar7);
      if (iVar2 == 0) {
LAB_ram_80053f7c:
        uVar4 = *(uint *)(uVar7 * 4 + -0x7fe33bc0);
        if (uVar4 != 0xffffffff && uVar7 != 0) {
          if (uVar4 < uVar6) {
            uVar5 = uVar7;
            uVar6 = uVar4;
          }
        }
      }
      else if (*_DAT_ram_10000d08 == uVar7) {
        if (_DAT_ram_100008b0 != 0) goto LAB_ram_80053f7c;
      }
      if ((((DAT_ram_10001108 & 1) == 0) || ((DAT_ram_10001108 & 2) != 0)) ||
         (DAT_ram_100008b9 != 0)) {
        uVar7 = (uint)*(ushort *)(uVar7 * 2 + -0x7fe233c0);
      }
      else {
        uVar1 = *(ushort *)(uVar7 * 2 + -0x7fe37bc0);
        while (uVar7 = (uint)uVar1, uVar7 < _DAT_ram_10000038) {
          uVar1 = *(ushort *)(uVar7 * 2 + -0x7fe37bc0);
        }
      }
    }
    DAT_ram_100008b9 = DAT_ram_100008b9 + 1;
  }
  else {
    if (param_1 != 0x1c) goto LAB_ram_8005406a;
    FUN_ram_0001e54c(0);
    _DAT_ram_10000ca4 = 0x801cc440;
    DAT_ram_10000862 = DAT_ram_10000862 & 0xdf | 0x20;
    uVar5 = FUN_ram_0001e634(0,8,0xffffffe,0,0,1,0);
    DAT_ram_10000862 = DAT_ram_10000862 & 0xdf;
  }
  if (uVar5 != 0xffff) {
    DAT_ram_802f6aae = 0;
    return uVar5;
  }
LAB_ram_8005406a:
  if (param_1 == 8) {
    bVar8 = 0xff;
    if ((DAT_ram_10000862 & 0x20) == 0) {
      iVar2 = -0x7fe3bbc0;
      uVar1 = _DAT_ram_1000088a;
    }
    else {
      iVar2 = -0x7fe23bc0;
      uVar1 = _DAT_ram_10000890;
    }
    while (uVar6 = (uint)uVar1, uVar6 != 0xffff) {
      iVar3 = FUN_ram_000093c0(0x801b9800,uVar6);
      if (iVar3 == 0) {
        if (*(byte *)(uVar6 + 0x801ba440) < bVar8) {
          uVar5 = uVar6;
          bVar8 = *(byte *)(uVar6 + 0x801ba440);
        }
      }
      uVar1 = *(ushort *)(iVar2 + uVar6 * 2);
    }
  }
  else {
    if (param_1 == 0x14) {
      if (param_2 != 0) {
        uVar5 = (uint)*(ushort *)((uint)DAT_ram_100009a8 * 0x2c + -0x7fce2008);
        if (uVar5 == _DAT_ram_1000088a) {
          FUN_ram_000094a4(0x801b9800);
          _DAT_ram_10000e14 = _DAT_ram_1000088a;
          return uVar5;
        }
        return uVar5;
      }
    }
    else if (((param_1 == 0x10) && (param_2 != 0)) &&
            (iVar2 = FUN_ram_000093c0(0x801b9800,_DAT_ram_10000888), iVar2 == 0)) {
      return (uint)_DAT_ram_10000888;
    }
    FUN_ram_0001e54c(0);
    _DAT_ram_10000ca4 = 0x801cc440;
    uVar5 = FUN_ram_0001e634(0,8,0xffffffe,0,0,1,0);
    if ((uVar5 == 0xffff) && ((DAT_ram_10000862 & 0x20) == 0)) {
      DAT_ram_10000862 = DAT_ram_10000862 & 0xdf | 0x20;
      uVar5 = FUN_ram_0001e634(0,8,0xffffffe,0,0,1,0);
      DAT_ram_10000862 = DAT_ram_10000862 & 0xdf;
    }
    if (uVar5 != 0xffff) {
      DAT_ram_802f6aae = 0;
    }
  }
  uVar6 = *(uint *)(uVar5 * 4 + -0x7fe33bc0);
  FUN_ram_00007944(0x22,4,3,uVar5,uVar6 >> 0x10,uVar6 & 0xffff,0,0);
  return uVar5;
}

