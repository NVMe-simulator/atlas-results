// module: m016; entry: 0x8006f95c; function: FUN_ram_8006f95c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8006f95c(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  
  FUN_ram_00008714(DAT_ram_10000577,DAT_ram_10000576);
  iVar2 = _DAT_ram_10000540;
  uVar7 = 0;
  uVar6 = (uint)DAT_ram_10000636;
  if (uVar6 != 0) {
    do {
      *(undefined1 *)(iVar2 + 8) = 0x60;
      iVar3 = _DAT_ram_10000544;
      if ((DAT_ram_10000867 & 8) != 0) {
        *(short *)(_DAT_ram_10000544 + 0x110) =
             _DAT_ram_100010b0 +
             *(short *)(_DAT_ram_100010ac + (uVar7 + (uint)DAT_ram_10000577 * 4) * 2);
        if (((DAT_ram_1000001f & 1) != 0) && ((DAT_ram_1000000d & 2) != 0)) {
          uVar5 = *(short *)(iVar3 + 0x110) << (DAT_ram_100008d8 & 0x1f);
          if (DAT_ram_100010cc != '\0') {
            uVar5 = uVar5 | 1;
          }
          *(ushort *)(iVar3 + 0x110) = uVar5;
        }
      }
      cVar4 = DAT_ram_10001100;
      bVar1 = (byte)uVar7;
      if (DAT_ram_10001100 == '\0') {
        *(ushort *)(_DAT_ram_10000544 + 0x110) =
             *(ushort *)(_DAT_ram_10000544 + 0x110) & _DAT_ram_100008da | (short)uVar7 * 2;
        *(byte *)(iVar2 + 0x10c) = *(byte *)(iVar2 + 0x10c) & 0xfc | bVar1;
      }
      else {
        *(byte *)(iVar2 + 0x10c) = *(byte *)(iVar2 + 0x10c) & 0xfc | bVar1;
      }
      *(byte *)(iVar2 + 0x48) = *(byte *)(iVar2 + 0x48) & 0xfd;
      *(undefined1 *)(iVar2 + 0xc) = 3;
      if (((DAT_ram_1000001c & 8) != 0) && ((int)uVar7 < (int)(uVar6 - 1))) {
        *(undefined1 *)(iVar2 + 8) = DAT_ram_1000006f;
        do {
        } while (*(char *)(iVar2 + 0xe3) != '\0');
        *(undefined1 *)(iVar2 + 8) = DAT_ram_1000006c;
        if (cVar4 == '\0') {
          *(ushort *)(_DAT_ram_10000544 + 0x110) =
               _DAT_ram_100008da & *(ushort *)(_DAT_ram_10000544 + 0x110) | (short)uVar7 * 2;
          *(byte *)(iVar2 + 0x10c) = *(byte *)(iVar2 + 0x10c) & 0xfc | bVar1;
        }
        else {
          *(byte *)(iVar2 + 0x10c) = *(byte *)(iVar2 + 0x10c) & 0xfc | bVar1;
        }
        *(byte *)(iVar2 + 0x48) = *(byte *)(iVar2 + 0x48) & 0xfd;
        *(undefined1 *)(iVar2 + 0xc) = 3;
        *(undefined1 *)(iVar2 + 0x20) = 3;
        *(undefined1 *)(iVar2 + 0x51) = 0x60;
        *(undefined1 *)(iVar2 + 0x52) = 0;
        *(undefined1 *)(iVar2 + 0x1c) = 0xe0;
      }
      uVar7 = uVar7 + 1 & 0xff;
    } while (uVar7 < uVar6);
  }
  *(undefined1 *)(iVar2 + 8) = 0xd0;
  *(undefined1 *)(iVar2 + 0x24) = 0xff;
  return;
}

