// module: m016; entry: 0x1e178; function: FUN_ram_0001e178

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_0001e178(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = 0xff;
  DAT_ram_100008be = 0;
  uVar4 = 0xffff;
  _DAT_ram_1000095c = 0xffff;
  DAT_ram_10000cbc = 0xff;
  if ((DAT_ram_10000862 & 0x20) == 0) {
    FUN_ram_0001e54c(1);
    _DAT_ram_10000ca4 = 0x801ba440;
    bVar1 = FUN_ram_0001e634(0,0,0xfe,0,1,1,0);
    uVar4 = (uint)bVar1;
    if (uVar4 != 0xff) {
      FUN_ram_000076c4(0xff < uVar4,0x5c,0,0,0,0,0);
      _DAT_ram_1000095c = _DAT_ram_50000268;
      DAT_ram_100008be = bVar1;
      iVar2 = FUN_ram_000093c0(0x80171000);
      uVar9 = uVar4;
      if ((iVar2 == 0) || (DAT_ram_100008be != 0xfe)) {
        DAT_ram_10000cbc = 4;
      }
      else {
        DAT_ram_10000cbc = 9;
      }
    }
    if (uVar9 == 0) {
      return 0;
    }
    uVar4 = (uint)_DAT_ram_10000038;
    if ((int)(_DAT_ram_10000040 - 1) <= (int)uVar4) {
      return uVar9;
    }
    do {
      iVar2 = FUN_ram_000093c0(0x801b9800,uVar4);
      if ((iVar2 != 0) || (iVar2 = FUN_ram_000093c0(0x801b9400,uVar4), iVar2 != 0)) {
        if (*(byte *)(uVar4 + 0x801ba440) < uVar9) {
          uVar9 = (uint)*(byte *)(uVar4 + 0x801ba440);
        }
      }
      uVar4 = uVar4 + 1 & 0xffff;
    } while ((int)uVar4 < (int)(_DAT_ram_10000040 - 1));
    return uVar9;
  }
  uVar8 = 0;
  DAT_ram_10000cbc = 0xff;
  do {
    uVar5 = (uint)*(ushort *)(uVar8 * 2 + 0x10000690);
    if (uVar5 != 0xffff) {
      if (*(byte *)(uVar5 + 0x801ba440) < uVar9) {
        DAT_ram_10000cbc = 1;
        uVar4 = uVar5;
        uVar9 = (uint)*(byte *)(uVar5 + 0x801ba440);
      }
    }
    uVar8 = uVar8 + 1 & 0xff;
  } while (uVar8 <= DAT_ram_10000de0);
  _DAT_ram_1000095c = (ushort)uVar4;
  uVar8 = 0;
  if (DAT_ram_10000dc8 != 0) {
    do {
      uVar6 = (uint)*(ushort *)(uVar8 * 2 + 0x10001b50);
      uVar5 = (uint)*(byte *)(uVar6 + 0x801ba440);
      if (uVar5 < uVar9) {
        DAT_ram_10000cbc = 6;
        uVar9 = uVar5;
        uVar4 = uVar6;
      }
      uVar8 = uVar8 + 1 & 0xff;
    } while (uVar8 < DAT_ram_10000dc8);
    _DAT_ram_1000095c = (ushort)uVar4;
  }
  if (uVar9 == 0) {
    DAT_ram_100008be = 0;
    return 0;
  }
  if (_DAT_ram_10000ce0 != 0xffff) {
    uVar4 = (uint)*(byte *)(_DAT_ram_10000ce0 + 0x801ba440);
    if (uVar4 < uVar9) {
      _DAT_ram_1000095c = _DAT_ram_10000ce0;
      DAT_ram_10000cbc = 2;
      uVar9 = uVar4;
    }
    if (uVar9 == 0) {
      DAT_ram_100008be = 0;
      return 0;
    }
  }
  if (_DAT_ram_1000079e != 0xffff) {
    uVar4 = (uint)*(byte *)(_DAT_ram_1000079e + 0x801ba440);
    if (uVar4 < uVar9) {
      _DAT_ram_1000095c = _DAT_ram_1000079e;
      DAT_ram_10000cbc = 0;
      uVar9 = uVar4;
    }
    if (uVar9 == 0) {
      DAT_ram_100008be = 0;
      return 0;
    }
  }
  FUN_ram_0001e54c(1);
  _DAT_ram_10000ca4 = 0x801ba440;
  bVar1 = FUN_ram_0001e634(0,0,uVar9 - 1,0,1,1,0);
  uVar4 = (uint)bVar1;
  if (uVar4 != 0xff) {
    FUN_ram_000076c4(uVar9 < uVar4,0x5c,0,0,0,0,0);
    _DAT_ram_1000095c = _DAT_ram_50000268;
    DAT_ram_10000cbc = 4;
    uVar9 = uVar4;
    DAT_ram_100008be = bVar1;
  }
  if (uVar9 == 0) {
    return 0;
  }
  uVar8 = (uint)DAT_ram_100008be;
  uVar4 = (uint)_DAT_ram_1000095c;
  uVar5 = (uint)DAT_ram_10001a97;
  for (cVar7 = DAT_ram_10001a96; cVar7 != '\0'; cVar7 = cVar7 + -1) {
    uVar6 = (uint)*(byte *)(*(ushort *)(&DAT_ram_10001a54 + uVar5 * 2) + 0x801ba440);
    if (uVar6 < uVar9) {
      DAT_ram_10000cbc = 5;
      uVar4 = (uint)*(ushort *)(&DAT_ram_10001a54 + uVar5 * 2);
      uVar8 = uVar6;
      uVar9 = uVar6;
    }
    uVar5 = uVar5 + 1 & 0xff;
    if (uVar5 == 1) {
      uVar5 = 0;
    }
  }
  _DAT_ram_1000095c = (ushort)uVar4;
  DAT_ram_100008be = (byte)uVar8;
  if (uVar9 == 0) {
    return 0;
  }
  uVar4 = (uint)_DAT_ram_10000030;
  if (uVar4 < _DAT_ram_10000038) {
    do {
      iVar2 = FUN_ram_000093c0(0x801b9800,uVar4);
      if ((iVar2 != 0) || (iVar2 = FUN_ram_000093c0(0x801b9400,uVar4), iVar2 != 0)) {
        if (*(byte *)(uVar4 + 0x801ba440) < uVar9) {
          uVar9 = (uint)*(byte *)(uVar4 + 0x801ba440);
        }
      }
      uVar4 = uVar4 + 1 & 0xffff;
    } while (uVar4 < _DAT_ram_10000038);
  }
  if (_DAT_ram_1000095c != -1) {
    iVar2 = FUN_ram_000093c0(0x80171000,_DAT_ram_1000095c);
    uVar3 = 0;
    if (iVar2 == 0) goto LAB_ram_0001e430;
  }
  uVar3 = 1;
LAB_ram_0001e430:
  FUN_ram_000076c4(uVar3,0x6b,1,_DAT_ram_1000095c,0,0,0);
  return uVar9;
}

