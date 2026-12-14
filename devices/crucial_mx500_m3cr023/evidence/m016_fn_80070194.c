// module: m016; entry: 0x80070194; function: FUN_ram_80070194

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80070194(undefined4 param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  
  if (param_2 == *(ushort *)(&DAT_ram_10000020 + (uint)DAT_ram_10000611 * 2)) {
    FUN_ram_00007944(0x41,0x8f,0,0,0,0,0,0);
  }
  if (((int)param_2 < (int)(uint)_DAT_ram_10000038) && ((DAT_ram_1000111b & 2) == 0)) {
    FUN_ram_00009890();
    if (DAT_ram_1000773e == '\0') {
      FUN_ram_0000ddf0();
    }
    FUN_ram_00008418();
    _DAT_ram_100005c6 = 0;
    FUN_ram_0000ff5c();
    do {
    } while (*(char *)(_DAT_ram_10000540 + 0xe3) != '\0');
    FUN_ram_0001158c(param_2,0,1);
    uVar2 = FUN_ram_000062dc(*(undefined2 *)(_DAT_ram_10000544 + 0x10e),_DAT_ram_1000003a);
    uVar5 = *(ushort *)(_DAT_ram_10000544 + 0x140) & 0x7fff;
    if ((DAT_ram_1000001f & 1) == 0) {
      uVar4 = *(ushort *)(&DAT_ram_80021480 + (uVar2 & 0xffff) * 2);
    }
    else {
      uVar4 = *(ushort *)(&DAT_ram_80020280 + (uVar2 & 0xffff) * 2) & 0x7fff;
    }
    if ((uVar5 != 0x7fff) && (uVar5 == uVar4)) {
      FUN_ram_00008418();
      _DAT_ram_100005c6 = (ushort)DAT_ram_10000557 * _DAT_ram_1000090c + -1;
      FUN_ram_0000ff5c();
      iVar3 = FUN_ram_0001158c(param_2,0,1);
      if ((iVar3 != 0) || ((*(ushort *)(_DAT_ram_10000544 + 0x140) & 0x7fff) == 0x7fff)) {
        DAT_ram_1000111b = DAT_ram_1000111b & 0xfd | 2;
      }
    }
    if (DAT_ram_1000773e == '\0') {
      FUN_ram_0000de2c();
    }
  }
  _DAT_ram_10000a90 = _DAT_ram_10000a90 + 1;
  DAT_ram_10000867 = DAT_ram_10000867 & 0xfd;
  uVar2 = 0;
  do {
    *(undefined4 *)(uVar2 * 4 + 0x100005d8) = 0;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 8);
  FUN_ram_00009890();
  cVar1 = DAT_ram_10000fda;
  if (DAT_ram_10000fda != '\0') {
    DAT_ram_10000fda = '\0';
    DAT_ram_10000636 = DAT_ram_10000636 >> 1;
  }
  FUN_ram_0000d4fc();
  do {
  } while (DAT_ram_500000f1 != '\0');
  FUN_ram_0000e410();
  *(undefined4 *)(_DAT_ram_10000548 + 0x118) = 0;
  do {
  } while (DAT_ram_500000f1 != '\0');
  FUN_ram_0000d558();
  FUN_ram_0000e534();
  FUN_ram_8006fc60(param_1,param_2);
  FUN_ram_0000e4f8();
  if ((DAT_ram_10000867 & 2) != 0) {
    FUN_ram_00007944(0x41,0x75,0,0,0,0,0,5);
  }
  FUN_ram_000078f0(0);
  DAT_ram_1000062a = 0;
  DAT_ram_10000576 = 0;
  DAT_ram_10000fda = cVar1;
  if (cVar1 != '\0') {
    DAT_ram_10000636 = DAT_ram_10000636 * '\x02';
  }
  DAT_ram_1000111b = DAT_ram_1000111b & 0xfd;
  return;
}

