// module: m016; entry: 0x80044a84; function: FUN_ram_80044a84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80044a84(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  
  if ((DAT_ram_1000001a & 1) == 0) {
    FUN_ram_800441ac(param_1,param_2,1,0xff);
  }
  else {
    FUN_ram_000084d8();
    FUN_ram_00008018();
    DAT_ram_1000062a = 0;
    if (DAT_ram_10000636 != 0) {
      uVar7 = 0;
      do {
        iVar3 = _DAT_ram_10000544;
        if ((((DAT_ram_10000867 & 8) != 0) &&
            (*(short *)(_DAT_ram_10000544 + 0x110) =
                  _DAT_ram_100010b0 +
                  *(short *)(_DAT_ram_100010ac + (uVar7 + (uint)DAT_ram_10000577 * 4) * 2),
            (DAT_ram_1000001f & 1) != 0)) && ((DAT_ram_1000000d & 2) != 0)) {
          uVar5 = *(short *)(iVar3 + 0x110) << (DAT_ram_100008d8 & 0x1f);
          if (DAT_ram_100010cc != '\0') {
            uVar5 = uVar5 | 1;
          }
          *(ushort *)(iVar3 + 0x110) = uVar5;
        }
        iVar3 = _DAT_ram_10000540;
        *(undefined1 *)(_DAT_ram_10000540 + 8) = 0x78;
        if (DAT_ram_10001100 == '\0') {
          *(ushort *)(_DAT_ram_10000544 + 0x110) =
               (short)uVar7 * 2 | *(ushort *)(_DAT_ram_10000544 + 0x110) & _DAT_ram_100008da;
          *(byte *)(iVar3 + 0x10c) = (byte)uVar7 | *(byte *)(iVar3 + 0x10c) & 0xfc;
        }
        else {
          *(byte *)(iVar3 + 0x10c) = *(byte *)(iVar3 + 0x10c) & 0xfc | (byte)uVar7;
        }
        *(byte *)(iVar3 + 0x48) = *(byte *)(iVar3 + 0x48) & 0xfd;
        *(undefined1 *)(iVar3 + 0xc) = 3;
        *(undefined1 *)(iVar3 + 0x20) = 3;
        *(undefined1 *)(iVar3 + 0x51) = 0x60;
        *(undefined1 *)(iVar3 + 0x52) = 1;
        *(undefined1 *)(iVar3 + 0x1c) = 0xe0;
        *(undefined1 *)(iVar3 + 8) = 0;
        do {
        } while (*(char *)(iVar3 + 0xe3) != '\0');
        FUN_ram_00007f38();
        if ((DAT_ram_10000867 & 4) != 0) {
          FUN_ram_800441ac(param_1,param_2,1,0xff);
        }
        DAT_ram_1000062a = DAT_ram_1000062a + 1;
        uVar7 = (uint)DAT_ram_1000062a;
      } while (uVar7 < DAT_ram_10000636);
    }
  }
  FUN_ram_000084d8(param_1);
  FUN_ram_00008018();
  iVar3 = _DAT_ram_10000540;
  if ((DAT_ram_1000000a & 1) == 0) {
    if ((((DAT_ram_1000001e & 4) == 0) && (DAT_ram_10000ca8 == '\0')) &&
       (DAT_ram_100009af != '\x1f')) {
      *(undefined1 *)(_DAT_ram_10000540 + 8) = 0xff;
    }
    else {
      *(undefined1 *)(_DAT_ram_10000540 + 8) = 0xfc;
    }
    *(undefined1 *)(iVar3 + 8) = DAT_ram_1000006b;
    *(undefined1 *)(iVar3 + 0x20) = 3;
    *(undefined1 *)(iVar3 + 0x51) = 0x60;
    *(undefined1 *)(iVar3 + 0x52) = 0;
    *(undefined1 *)(iVar3 + 0x1c) = 0xe0;
  }
  else if (DAT_ram_100009af != '\x1f') {
    uVar1 = *(undefined1 *)(_DAT_ram_10000540 + 0x10c);
    uVar7 = 0;
    iVar8 = 1 << (DAT_ram_1000003e & 0x1f);
    if (0 < iVar8) {
      do {
        bVar2 = (byte)(uVar7 << 4);
        if ((DAT_ram_1000001f & 1) == 0) {
          *(byte *)(iVar3 + 0x10c) = bVar2 | *(byte *)(iVar3 + 0x10c) & 0xef | 0x80;
        }
        else {
          *(byte *)(iVar3 + 0x10c) = *(byte *)(iVar3 + 0x10c) & 0xef | bVar2;
        }
        *(undefined1 *)(iVar3 + 8) = DAT_ram_1000006c;
        if (DAT_ram_10001100 == '\0') {
          *(ushort *)(_DAT_ram_10000544 + 0x110) =
               _DAT_ram_100008da & *(ushort *)(_DAT_ram_10000544 + 0x110);
          *(byte *)(iVar3 + 0x10c) = *(byte *)(iVar3 + 0x10c) & 0xfc;
        }
        else {
          *(byte *)(iVar3 + 0x10c) = *(byte *)(iVar3 + 0x10c) & 0xfc;
        }
        *(byte *)(iVar3 + 0x48) = *(byte *)(iVar3 + 0x48) & 0xfd;
        *(undefined1 *)(iVar3 + 0xc) = 3;
        *(undefined1 *)(iVar3 + 0x20) = 3;
        *(undefined1 *)(iVar3 + 0x51) = 0x60;
        *(undefined1 *)(iVar3 + 0x52) = 0;
        *(undefined1 *)(iVar3 + 0x1c) = 0xe0;
        uVar7 = uVar7 + 1 & 0xff;
      } while ((int)uVar7 < iVar8);
    }
    *(undefined1 *)(iVar3 + 0x10c) = uVar1;
    DAT_ram_1000062a = 0;
    uVar7 = (uint)DAT_ram_10000636;
    if (uVar7 != 0) {
      uVar5 = 0;
      do {
        *(undefined1 *)(iVar3 + 8) = 0xfa;
        cVar4 = DAT_ram_10001100;
        bVar2 = (byte)uVar5;
        if (DAT_ram_10001100 == '\0') {
          *(ushort *)(_DAT_ram_10000544 + 0x110) =
               _DAT_ram_100008da & *(ushort *)(_DAT_ram_10000544 + 0x110) | uVar5 * 2;
          *(byte *)(iVar3 + 0x10c) = *(byte *)(iVar3 + 0x10c) & 0xfc | bVar2;
        }
        else {
          *(byte *)(iVar3 + 0x10c) = *(byte *)(iVar3 + 0x10c) & 0xfc | bVar2;
        }
        *(byte *)(iVar3 + 0x48) = *(byte *)(iVar3 + 0x48) & 0xfd;
        *(undefined1 *)(iVar3 + 0xc) = 3;
        *(undefined1 *)(iVar3 + 8) = DAT_ram_1000006c;
        if (cVar4 == '\0') {
          *(ushort *)(_DAT_ram_10000544 + 0x110) =
               _DAT_ram_100008da & *(ushort *)(_DAT_ram_10000544 + 0x110) | uVar5 * 2;
          *(byte *)(iVar3 + 0x10c) = *(byte *)(iVar3 + 0x10c) & 0xfc | bVar2;
        }
        else {
          *(byte *)(iVar3 + 0x10c) = *(byte *)(iVar3 + 0x10c) & 0xfc | bVar2;
        }
        *(byte *)(iVar3 + 0x48) = *(byte *)(iVar3 + 0x48) & 0xfd;
        *(undefined1 *)(iVar3 + 0xc) = 3;
        *(undefined1 *)(iVar3 + 0x20) = 3;
        *(undefined1 *)(iVar3 + 0x51) = 0x60;
        *(undefined1 *)(iVar3 + 0x52) = 0;
        *(undefined1 *)(iVar3 + 0x1c) = 0xe0;
        do {
        } while (*(char *)(iVar3 + 0xe3) != '\0');
        uVar6 = uVar5 + 1;
        uVar5 = uVar6 & 0xff;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      DAT_ram_1000062a = (byte)uVar6;
    }
  }
  do {
  } while (*(char *)(iVar3 + 0xe3) != '\0');
  return;
}

