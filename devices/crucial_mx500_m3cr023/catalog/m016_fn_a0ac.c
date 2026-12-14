// module: m016; entry: 0xa0ac; function: FUN_ram_0000a0ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000a0ac(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  byte *extraout_r5;
  undefined1 *extraout_r6;
  
  DAT_ram_100005c8 = FUN_ram_000084d8(_DAT_ram_1000095c);
  FUN_ram_00008448(_DAT_ram_10000942);
  FUN_ram_00008018(*extraout_r6);
  if ((DAT_ram_1000001e & 0x10) != 0) {
    FUN_ram_00008894(0,0,_DAT_ram_1000095c);
    *(undefined1 *)(_DAT_ram_10000540 + 4) = 0xff;
    return;
  }
  FUN_ram_0000a040();
  FUN_ram_00008714(DAT_ram_10000577,DAT_ram_10000576);
  bVar2 = DAT_ram_1000062a;
  iVar1 = _DAT_ram_10000544;
  if ((DAT_ram_10000867 & 8) != 0) {
    *(short *)(_DAT_ram_10000544 + 0x110) =
         _DAT_ram_100010b0 +
         *(short *)(_DAT_ram_100010ac + ((uint)DAT_ram_1000062a + (uint)*extraout_r5 * 4) * 2);
    if (((DAT_ram_1000001f & 1) != 0) && ((DAT_ram_1000000d & 2) != 0)) {
      uVar3 = *(short *)(iVar1 + 0x110) << (DAT_ram_100008d8 & 0x1f);
      if (DAT_ram_100010cc != '\0') {
        uVar3 = uVar3 | 1;
      }
      *(ushort *)(iVar1 + 0x110) = uVar3;
    }
  }
  iVar1 = _DAT_ram_10000540;
  *(undefined1 *)(_DAT_ram_10000540 + 8) = 0;
  if (DAT_ram_10001100 == '\0') {
    *(ushort *)(_DAT_ram_10000544 + 0x110) =
         *(ushort *)(_DAT_ram_10000544 + 0x110) & _DAT_ram_100008da | (ushort)bVar2 * 2;
    *(byte *)(iVar1 + 0x10c) = *(byte *)(iVar1 + 0x10c) & 0xfc | bVar2;
  }
  else {
    *(byte *)(iVar1 + 0x10c) = *(byte *)(iVar1 + 0x10c) & 0xfc | bVar2;
  }
  *(byte *)(iVar1 + 0x48) = *(byte *)(iVar1 + 0x48) & 0xfd;
  *(undefined1 *)(iVar1 + 0xc) = 5;
  if ((DAT_ram_1000003c & 4) == 0) {
    *(undefined1 *)(iVar1 + 8) = 0x30;
    *(undefined1 *)(iVar1 + 4) = 0xff;
    return;
  }
  *(undefined1 *)(iVar1 + 8) = 0x20;
  *(undefined1 *)(iVar1 + 4) = 0xff;
  return;
}

