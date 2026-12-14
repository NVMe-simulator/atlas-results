// module: m016; entry: 0x8006fb44; function: FUN_ram_8006fb44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8006fb44(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  
  FUN_ram_00008714(DAT_ram_10000577,DAT_ram_10000576);
  bVar2 = DAT_ram_1000062a;
  iVar1 = _DAT_ram_10000544;
  if ((DAT_ram_10000867 & 8) != 0) {
    *(short *)(_DAT_ram_10000544 + 0x110) =
         _DAT_ram_100010b0 +
         *(short *)(_DAT_ram_100010ac + ((uint)DAT_ram_1000062a + (uint)DAT_ram_10000577 * 4) * 2);
    if (((DAT_ram_1000001f & 1) != 0) && ((DAT_ram_1000000d & 2) != 0)) {
      uVar3 = *(short *)(iVar1 + 0x110) << (DAT_ram_100008d8 & 0x1f);
      if (DAT_ram_100010cc != '\0') {
        uVar3 = uVar3 | 1;
      }
      *(ushort *)(iVar1 + 0x110) = uVar3;
    }
  }
  iVar1 = _DAT_ram_10000540;
  *(undefined1 *)(_DAT_ram_10000540 + 8) = 0x60;
  if (DAT_ram_10001100 == '\0') {
    *(ushort *)(_DAT_ram_10000544 + 0x110) =
         *(ushort *)(_DAT_ram_10000544 + 0x110) & _DAT_ram_100008da | (ushort)bVar2 * 2;
    *(byte *)(iVar1 + 0x10c) = *(byte *)(iVar1 + 0x10c) & 0xfc | bVar2;
  }
  else {
    *(byte *)(iVar1 + 0x10c) = *(byte *)(iVar1 + 0x10c) & 0xfc | bVar2;
  }
  *(byte *)(iVar1 + 0x48) = *(byte *)(iVar1 + 0x48) & 0xfd;
  *(undefined1 *)(iVar1 + 0xc) = 3;
  *(undefined1 *)(iVar1 + 8) = 0xd0;
  *(undefined1 *)(iVar1 + 0x24) = 0xff;
  return;
}

