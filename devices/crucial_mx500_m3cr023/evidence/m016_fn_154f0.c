// module: m016; entry: 0x154f0; function: FUN_ram_000154f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000154f0(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined2 uVar3;
  byte bVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  char cVar13;
  byte bVar14;
  uint uVar15;
  bool bVar16;
  
  bVar16 = true;
  uVar7 = (uint)DAT_ram_1000093c;
  cVar13 = *(char *)(uVar7 + 0x10000ee0);
  while( true ) {
    if (cVar13 == '\0') {
      return;
    }
    if (*(short *)(_DAT_ram_10000544 + 0xec) == 0) {
      uVar10 = 0x80;
    }
    else {
      uVar10 = *(ushort *)(_DAT_ram_10000544 + 0xec);
    }
    if (uVar10 <= DAT_ram_10000ec3) break;
    if (!bVar16) {
      return;
    }
    bVar4 = *(byte *)((uint)*(byte *)(uVar7 + 0x10000edc) + uVar7 * 9 + 0x10001e58);
    iVar11 = (uint)bVar4 * 0x44;
    iVar12 = iVar11 + 0x10004084;
    FUN_ram_00009de4();
    iVar9 = (uint)DAT_ram_10000f10 + (uint)DAT_ram_1000093c * 2;
    *(byte *)(iVar9 + 0x10000ee4) = bVar4;
    *(undefined1 *)(iVar9 + 0x10000eec) = 1;
    cVar13 = *(char *)(iVar11 + 0x100040c1);
    DAT_ram_10000576 = *(byte *)(iVar11 + 0x100040bd);
    bVar14 = cVar13 - 2;
    uVar15 = (uint)bVar14;
    DAT_ram_10000938 = *(byte *)(iVar12 + uVar15 + 0x28);
    uVar7 = (uint)DAT_ram_10000938;
    uVar1 = *(undefined1 *)(iVar12 + uVar15 + 0x30);
    iVar8 = iVar12 + uVar15 * 2;
    uVar3 = *(undefined2 *)(iVar8 + 8);
    cVar2 = *(char *)(iVar12 + uVar15 + 0x29);
    *(byte *)(iVar9 + 0x10000f08) = bVar14;
    DAT_ram_1000062a = (undefined1)((int)uVar7 >> (DAT_ram_100008eb & 0x1f));
    uVar7 = DAT_ram_10000568 - 1 & uVar7;
    DAT_ram_100005c8 = FUN_ram_000084d8(*(undefined2 *)(iVar11 + 0x10004088));
    FUN_ram_00008448(*(undefined2 *)(iVar11 + 0x1000408a));
    puVar5 = _DAT_ram_10000540;
    _DAT_ram_10000540[4] = 0xff;
    *puVar5 = *(undefined1 *)
               (((int)(uint)DAT_ram_10000576 >> (DAT_ram_1000062d & 0x1f)) + 0x10000560);
    puVar5 = _DAT_ram_10000540;
    _DAT_ram_10000540[0x10d] = (char)uVar7;
    if ((*(short *)(&DAT_ram_800b0000 + (uint)*(ushort *)(iVar11 + 0x10004088) * 2) != 0) &&
       ((DAT_ram_10000867 & 8) != 0)) {
      puVar5[0x10d] = puVar5[0x10d] | 0x80;
    }
    if ((uVar15 == 0) || ((DAT_ram_1000000a & 1) != 0)) {
      FUN_ram_00008f08();
    }
    FUN_ram_00008cb8(0);
    *(undefined1 *)((uint)DAT_ram_10000576 + (uint)DAT_ram_1000093c * 8 + 0x10001e14) = 4;
    FUN_ram_0000db14(uVar7,uVar1,uVar3,1);
    _DAT_ram_10000540[4] = 0xff;
    if (cVar2 == -1 || uVar15 == 7) {
      uVar6 = FUN_ram_00009cac(*(undefined1 *)(DAT_ram_1000093c + 0x10000edc));
      uVar7 = (uint)DAT_ram_1000093c;
      *(undefined1 *)(uVar7 + 0x10000edc) = uVar6;
      *(char *)(uVar7 + 0x10000ee0) = *(char *)(uVar7 + 0x10000ee0) + -1;
      FUN_ram_00018f60(uVar7,DAT_ram_10000576);
      cVar13 = '\n';
    }
    else {
      cVar13 = cVar13 + '\x01';
    }
    *(char *)(iVar11 + 0x100040c1) = cVar13;
    if ((*(byte *)(iVar11 + 0x100040c0) & 0x18) != 0 && (*(byte *)(iVar11 + 0x100040c0) & 8) != 0) {
      FUN_ram_00015444(*(undefined2 *)(iVar8 + 0x18),uVar3,uVar1,(uint)bVar4);
    }
    DAT_ram_1000062a = 0;
    uVar7 = (uint)DAT_ram_1000093c;
    bVar16 = *(char *)((DAT_ram_10000f10 ^ 1) + uVar7 * 2 + 0x10000ee4) == -1;
    _DAT_ram_10000540[0x24] = 0xff;
    cVar13 = *(char *)(uVar7 + 0x10000ee0);
  }
  return;
}

