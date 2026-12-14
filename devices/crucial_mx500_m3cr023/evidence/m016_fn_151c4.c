// module: m016; entry: 0x151c4; function: FUN_ram_000151c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_ram_000151c4(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  
  bVar10 = 0;
  uVar8 = (uint)DAT_ram_1000093c;
  cVar1 = *(char *)(uVar8 + 0x10000ed4);
  do {
    if (cVar1 == '\0') {
      return bVar10;
    }
    bVar2 = *(byte *)(uVar8 * 9 + (uint)*(byte *)(uVar8 + 0x10000ed0) + 0x10001e34);
    iVar9 = (uint)bVar2 * 0x44;
    DAT_ram_10000576 = *(byte *)(iVar9 + 0x100040bd);
    if (*(char *)(uVar8 * 0x40 + (uint)DAT_ram_10000576 * 8 + 0x100023ed) != '\0') {
      if (*(short *)(_DAT_ram_10000544 + 0xec) == 0) {
        uVar6 = 0x80;
      }
      else {
        uVar6 = *(ushort *)(_DAT_ram_10000544 + 0xec);
      }
      if (uVar6 <= DAT_ram_10000ec0) {
        return bVar10;
      }
      if (*(char *)(uVar8 + 0x10000ee0) != '\0') {
        return bVar10;
      }
      FUN_ram_00009558(uVar8,(uint)DAT_ram_10000576,0,0);
    }
    uVar5 = DAT_ram_10000938;
    _DAT_ram_1000095c = *(short *)(iVar9 + 0x10004088);
    _DAT_ram_10000942 = *(undefined2 *)(iVar9 + 0x1000408a);
    if (*(short *)(_DAT_ram_10000544 + 0xec) == 0) {
      uVar6 = 0x80;
    }
    else {
      uVar6 = *(ushort *)(_DAT_ram_10000544 + 0xec);
    }
    if (uVar6 <= DAT_ram_10000ec2) {
      return bVar10;
    }
    if (((*(ushort *)(iVar9 + 0x100040c4) < 0x160) &&
        ((*(ushort *)((uint)*(ushort *)(iVar9 + 0x100040c4) * 0x10 + 0x1000564a) & 0x2000) != 0)) ||
       ((*(byte *)(iVar9 + 0x100040c0) & 0x80) != 0)) {
      bVar3 = DAT_ram_1000001e >> 4;
      DAT_ram_10000938 = *(undefined1 *)(iVar9 + 0x100040ac);
      DAT_ram_1000001e = DAT_ram_1000001e & 0xef;
      if ((_DAT_ram_1000095c != _DAT_ram_10000cec) && (_DAT_ram_1000095c != _DAT_ram_10000cee)) {
        DAT_ram_1000003c = DAT_ram_1000003c & 0xfb | 4;
      }
      bVar4 = FUN_ram_0000a280();
      DAT_ram_1000003c = DAT_ram_1000003c & 0xfb;
      DAT_ram_1000001e = (bVar3 & 1) << 4 | DAT_ram_1000001e & 0xef;
      uVar8 = (uint)DAT_ram_10000576;
      DAT_ram_10000938 = uVar5;
      *(undefined2 *)((uint)DAT_ram_10000577 * 0x20 + uVar8 * 4 + 0x10002118) = 0xfffe;
    }
    else {
      bVar4 = FUN_ram_0000a280();
      uVar8 = (uint)DAT_ram_10000576;
    }
    bVar10 = bVar4 | bVar10;
    uVar7 = (uint)DAT_ram_1000093c;
    *(undefined1 *)(uVar8 + uVar7 * 8 + 0x10001e14) = 2;
    if ((*(byte *)(iVar9 + 0x100040c0) & 0x40) != 0) {
      *(byte *)(uVar7 * 9 + (uint)*(byte *)(uVar7 + 0x10000ed8) + 0x10001e58) = bVar2;
      uVar5 = FUN_ram_00009cac();
      uVar7 = (uint)DAT_ram_1000093c;
      *(undefined1 *)(uVar7 + 0x10000ed8) = uVar5;
      *(char *)(uVar7 + 0x10000ee0) = *(char *)(uVar7 + 0x10000ee0) + '\x01';
    }
    *(undefined1 *)(iVar9 + 0x100040c1) = 2;
    *(char *)(uVar7 + 0x10000ed4) = *(char *)(uVar7 + 0x10000ed4) + -1;
    uVar5 = FUN_ram_00009cac(*(undefined1 *)(uVar7 + 0x10000ed0));
    uVar8 = (uint)DAT_ram_1000093c;
    *(undefined1 *)(uVar8 + 0x10000ed0) = uVar5;
    cVar1 = *(char *)(uVar8 + 0x10000ed4);
  } while( true );
}

