// module: m016; entry: 0x80041244; function: FUN_ram_80041244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80041244(undefined4 param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  ushort uVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  if (DAT_ram_802f6f9b == '\x03') {
    uVar6 = 3;
  }
  FUN_ram_000078f0(param_1);
  puVar1 = _DAT_ram_10000540;
  if ((DAT_ram_1000000a & 1) == 0) {
    _DAT_ram_10000540[4] = 0xff;
    *puVar1 = *(undefined1 *)((param_2 >> (DAT_ram_1000062d & 0x1f)) + 0x10000560);
    cVar5 = DAT_ram_100009af;
    puVar1 = _DAT_ram_10000540;
    if ((((DAT_ram_1000001e & 4) == 0) && (DAT_ram_10000ca8 == '\0')) &&
       (DAT_ram_100009af != '\x1f')) {
      _DAT_ram_10000540[8] = 0xff;
    }
    else {
      _DAT_ram_10000540[8] = 0xfc;
    }
    puVar1[8] = DAT_ram_1000006b;
    puVar1[0x20] = 3;
    puVar1[0x51] = 0x60;
    puVar1[0x52] = 0;
    puVar1[0x1c] = 0xe0;
    puVar1[4] = 0xff;
    do {
    } while (puVar1[0xe3] != '\0');
  }
  else {
    FUN_ram_0001035c(param_1,param_2);
    puVar1 = _DAT_ram_10000540;
    cVar5 = DAT_ram_100009af;
    if (DAT_ram_100009af != '\x1f') {
      _DAT_ram_10000540[4] = 0xff;
      *puVar1 = *(undefined1 *)((param_2 >> (DAT_ram_1000062d & 0x1f)) + 0x10000560);
      puVar1 = _DAT_ram_10000540;
      bVar4 = DAT_ram_10000576 & DAT_ram_1000062c << 4;
      if ((DAT_ram_1000001f & 1) == 0) {
        _DAT_ram_10000540[0x10c] = bVar4 | _DAT_ram_10000540[0x10c] & 0xef | 0x80;
      }
      else {
        _DAT_ram_10000540[0x10c] = bVar4 | _DAT_ram_10000540[0x10c] & 0xef;
      }
      puVar1[8] = 0xfa;
      cVar5 = DAT_ram_10001100;
      bVar4 = DAT_ram_1000062a;
      uVar2 = (ushort)DAT_ram_1000062a;
      if (DAT_ram_10001100 == '\0') {
        *(ushort *)(_DAT_ram_10000544 + 0x110) =
             *(ushort *)(_DAT_ram_10000544 + 0x110) & _DAT_ram_100008da | uVar2 * 2;
        puVar1[0x10c] = puVar1[0x10c] & 0xfc | bVar4;
      }
      else {
        puVar1[0x10c] = puVar1[0x10c] & 0xfc | DAT_ram_1000062a;
      }
      puVar1[0x48] = puVar1[0x48] & 0xfd;
      puVar1[0xc] = 3;
      puVar1[8] = DAT_ram_1000006c;
      if (cVar5 == '\0') {
        *(ushort *)(_DAT_ram_10000544 + 0x110) =
             _DAT_ram_100008da & *(ushort *)(_DAT_ram_10000544 + 0x110) | uVar2 * 2;
        puVar1[0x10c] = bVar4 | puVar1[0x10c] & 0xfc;
      }
      else {
        puVar1[0x10c] = bVar4 | puVar1[0x10c] & 0xfc;
      }
      puVar1[0x48] = puVar1[0x48] & 0xfd;
      puVar1[0xc] = 3;
      puVar1[0x20] = 3;
      puVar1[0x51] = 0x60;
      puVar1[0x52] = 0;
      puVar1[0x1c] = 0xe0;
      puVar1[4] = 0xff;
      do {
      } while (puVar1[0xe3] != '\0');
      cVar5 = DAT_ram_100009af;
    }
  }
  if ((cVar5 == '\x02' || cVar5 == '\x15') || cVar5 == '!') {
    FUN_ram_8004099c(param_1,param_2,param_3 & 0xff);
    return;
  }
  if (((cVar5 == '\x10' || cVar5 == '\x18') || cVar5 == '\x1c') || cVar5 == '#') {
    do {
    } while (_DAT_ram_10000540[0xe3] != '\0');
    param_3 = param_3 & 0xff;
    uVar3 = 0x89;
  }
  else {
    if (cVar5 == '\x04' || cVar5 == '\x06') {
      FUN_ram_80040830(param_1,param_2,param_3 & 0xff);
      return;
    }
    if (cVar5 == '\x1b') {
      FUN_ram_80040640(param_1,param_2,param_3 & 0xff);
      return;
    }
    if (cVar5 == '\x05') {
      FUN_ram_80040e6c(param_1,param_2,param_3 & 0xff);
      return;
    }
    if (cVar5 != '\a') {
      return;
    }
    if ((param_3 == 0) || (param_3 == (int)(uint)DAT_ram_100009b2 >> 1)) {
      FUN_ram_00005f6c(param_1,param_2);
    }
    param_3 = (uint)*(byte *)(param_3 + 0x80320c08);
    uVar6 = 0;
    uVar3 = DAT_ram_100021a8;
  }
  FUN_ram_00005f6c(param_1,param_2,uVar3,param_3,uVar6,0,0,1);
  return;
}

