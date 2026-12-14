// module: m016; entry: 0x800539dc; function: FUN_ram_800539dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_ram_800539dc(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  sbyte sVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  byte local_40;
  byte local_3f [3];
  
  if ((DAT_ram_10000c00 & 1) == 0) {
    if ((param_2 == 8 || param_2 == 0x10) || param_2 == 0x14) {
      _DAT_ram_10000d20 = _DAT_ram_10000d34;
    }
  }
  else {
    _DAT_ram_10000d20 =
         *(int *)(&DAT_ram_10000a3c + (uint)DAT_ram_10000cfa * 4) << (DAT_ram_100008f0 & 0x1f);
  }
  if ((_DAT_ram_10000d0c < _DAT_ram_10000038) || (iVar1 = FUN_ram_000093c0(0x801ea840), iVar1 != 0))
  {
    uVar7 = _DAT_ram_10000904;
  }
  else {
    uVar7 = _DAT_ram_100008fc;
  }
  FUN_ram_00010fec(0x10002118,0x80,0xff);
  if (param_2 == 0x14) {
    *(undefined2 *)((uint)DAT_ram_100009a8 * 0x2c + -0x7fce2002) = _DAT_ram_10000954;
  }
  if (((&DAT_ram_802f6a88)[DAT_ram_10000cfa] == '\0') && ((DAT_ram_10000660 & 8) != 0)) {
    FUN_ram_8003d874();
  }
  FUN_ram_00018344();
  DAT_ram_50001389 = DAT_ram_50001389 & 0xe0 | (char)((int)(uint)DAT_ram_10000568 >> 1) - 1U;
  bVar6 = 0;
  local_3f[0] = 0;
  local_40 = 0;
  DAT_ram_100008b5 = '\0';
  do {
    if (_DAT_ram_100008b0 == 0) break;
    while (((DAT_ram_10000e9b != '\0' || (DAT_ram_10000efa <= DAT_ram_10000eac)) ||
           (DAT_ram_10000efb <= DAT_ram_10000ec6))) {
      FUN_ram_00015a2c();
    }
    if ((*(ushort *)(_DAT_ram_10000d08 + 2 + (uint)local_40 * 0x10 + (uint)local_3f[0] * 2) < uVar7)
       && (((&DAT_ram_800220a8)[(byte)(&DAT_ram_1000055c)[local_40]] &
           (ushort)(byte)(&DAT_ram_100005cc)[*(byte *)(local_3f[0] + 0x10000560)]) != 0)) {
      FUN_ram_80052e3c(&local_40,local_3f);
      bVar6 = 0;
    }
    else {
      iVar1 = FUN_ram_0000993c();
      if (iVar1 != 0) {
        bVar6 = bVar6 + 1;
      }
      local_40 = FUN_ram_000062dc(local_40 + 1,DAT_ram_10000556);
      if (local_40 == 0) {
        local_3f[0] = FUN_ram_000062dc(local_3f[0] + 1,DAT_ram_10000554);
      }
      if (DAT_ram_10000557 <= bVar6) {
        FUN_ram_000076c4(_DAT_ram_100008b0 & 0xff,0x80,3,_DAT_ram_100008b0 >> 0x10,
                         _DAT_ram_100008b0 & 0xffff,_DAT_ram_10000d0c,0);
        break;
      }
    }
    if (DAT_ram_500000f1 == '\0') {
      FUN_ram_00015a2c();
    }
    uVar5 = 0;
    uVar2 = (uint)_DAT_ram_802f6b2c - (uint)DAT_ram_100008ee;
    uVar4 = (uint)_DAT_ram_10000ffe;
    if ((int)uVar2 < (int)uVar4) {
      uVar5 = uVar4 - uVar2 & 0xffff;
      uVar4 = uVar2 & 0xffff;
      _DAT_ram_10000ffe = (ushort)uVar2;
    }
    if ((int)uVar2 <= (int)uVar4) {
      FUN_ram_80053344();
      sVar3 = (DAT_ram_10000e58 == '\x01') + 0xc;
      uVar2 = *(uint *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4) >> sVar3 & 0xff;
      if ((uVar2 != 0) &&
         ((*(uint *)(&DAT_ram_10000e48 + (uint)DAT_ram_10000cfa * 4) == 0xffffffff ||
          (*(uint *)(&DAT_ram_10000e48 + (uint)DAT_ram_10000cfa * 4) >> sVar3 < uVar2)))) {
        while (DAT_ram_10000eac != 0) {
          FUN_ram_00015a2c();
        }
        FUN_ram_80056a44(DAT_ram_10000cfa,uVar2 - 1 & 0xff,0);
      }
    }
    if (uVar5 != 0) {
      _DAT_ram_10000ffe = (ushort)uVar5;
    }
  } while (DAT_ram_100008b5 == '\0');
  while (((DAT_ram_10000ec6 != 0 || (DAT_ram_10001011 != '\0')) || (DAT_ram_10000eac != 0))) {
    FUN_ram_00015a2c();
  }
  if ((DAT_ram_100008b5 != '\0') || (param_2 == 4)) {
    FUN_ram_8005389c();
  }
  return DAT_ram_100008b5;
}

