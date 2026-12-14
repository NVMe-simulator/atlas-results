// module: m016; entry: 0x1912c; function: FUN_ram_0001912c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001912c(void)

{
  undefined2 uVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  
  bVar13 = true;
  if (*(char *)(DAT_ram_1000093c + 0x10000be8) == '\0') {
    return;
  }
  while( true ) {
    uVar4 = (uint)DAT_ram_1000093e;
    bVar2 = (&DAT_ram_100019ec)[uVar4 * 9 + (uint)*(byte *)(uVar4 + 0x10000be4)];
    DAT_ram_10000576 = *(byte *)((uint)bVar2 * 0x58 + 0x10002a73);
    DAT_ram_1000093f = DAT_ram_10000576;
    if (*(char *)(uVar4 * 0x40 + (uint)DAT_ram_10000576 * 8 + 0x100023ed) != '\0') {
      if (*(short *)(_DAT_ram_10000544 + 0xec) == 0) {
        uVar7 = 0x80;
      }
      else {
        uVar7 = *(ushort *)(_DAT_ram_10000544 + 0xec);
      }
      if (uVar7 <= DAT_ram_10000ec0) {
        return;
      }
      FUN_ram_00009558(uVar4,(uint)DAT_ram_10000576,1,0);
    }
    if (*(short *)(_DAT_ram_10000544 + 0xec) == 0) {
      uVar7 = 0x80;
    }
    else {
      uVar7 = *(ushort *)(_DAT_ram_10000544 + 0xec);
    }
    if (uVar7 <= DAT_ram_10000ec1) break;
    if (!bVar13) {
      return;
    }
    _DAT_ram_10004080 = (uint)bVar2 * 0x58 + 0x10002a24;
    FUN_ram_00009de4();
    iVar5 = (uint)DAT_ram_10000f10 + (uint)DAT_ram_1000093e * 2;
    *(byte *)(iVar5 + 0x10000ee4) = bVar2;
    *(undefined1 *)(iVar5 + 0x10000eec) = 2;
    _DAT_ram_10000954 = *(ushort *)(_DAT_ram_10004080 + 0x40);
    _DAT_ram_10000940 = *(undefined2 *)(_DAT_ram_10004080 + 0x42);
    if ((*(byte *)(_DAT_ram_10004080 + 0x54) & 2) == 0) {
      FUN_ram_00009e04((uint)DAT_ram_10000d12 |
                       (byte)(&DAT_ram_1000068c)[*(byte *)(_DAT_ram_10004080 + 0x53)] | 0x20 |
                       (uint)*(byte *)(_DAT_ram_10004080 + 0x53),
                       *(undefined1 *)(_DAT_ram_10000954 + 0x801ba440));
    }
    else {
      FUN_ram_80059554(_DAT_ram_10004080);
    }
    FUN_ram_000081a4();
    iVar5 = _DAT_ram_10004080;
    *(undefined1 *)(_DAT_ram_10004080 + 0x51) = 0x19;
    uVar4 = (uint)DAT_ram_1000093e;
    uVar6 = (uint)DAT_ram_1000093f;
    *(undefined1 *)(uVar6 + uVar4 * 8 + 0x10001e14) = 0xc;
    iVar8 = uVar4 * 0x40 + uVar6 * 8;
    puVar10 = (ushort *)(iVar8 + 0x100023e8);
    *puVar10 = _DAT_ram_10000954;
    uVar1 = _DAT_ram_10000940;
    *(undefined2 *)(iVar8 + 0x100023ea) = _DAT_ram_10000940;
    *(undefined1 *)(iVar8 + 0x100023ec) = DAT_ram_100005c8;
    if ((DAT_ram_10000860 & 0x40) == 0) {
      *(undefined1 *)(iVar8 + 0x100023ed) = 1;
    }
    else {
      *(undefined1 *)(iVar8 + 0x100023ed) = 2;
    }
    if (DAT_ram_1000102c != '\0') {
      FUN_ram_000062fc(&LAB_ram_00002710);
      uVar4 = (uint)DAT_ram_1000093e;
      uVar6 = (uint)DAT_ram_1000093f;
      puVar10 = (ushort *)(uVar4 * 0x40 + uVar6 * 8 + 0x100023e8);
      iVar5 = _DAT_ram_10004080;
      uVar1 = _DAT_ram_10000940;
    }
    uVar11 = (uint)DAT_ram_10000576;
    if ((DAT_ram_1000000a & 1) == 0) {
      *(undefined2 *)((uint)DAT_ram_10000577 * 0x20 + uVar11 * 4 + 0x10002118) = 0xffff;
    }
    else {
      uVar9 = (uint)DAT_ram_1000062c;
      uVar12 = 0;
      iVar8 = 1 << (DAT_ram_1000003e & 0x1f);
      if (0 < iVar8) {
        do {
          *(undefined2 *)
           ((uint)DAT_ram_10000577 * 0x20 + (uVar12 + (uVar11 & ~uVar9)) * 4 + 0x10002118) = 0xffff;
          uVar12 = uVar12 + 1 & 0xff;
        } while ((int)uVar12 < iVar8);
      }
    }
    *(undefined1 *)(puVar10 + 3) = 0xff;
    FUN_ram_00019090(uVar1,uVar4,uVar6,*(undefined2 *)(iVar5 + 0x4c));
    uVar3 = FUN_ram_00009cac(*(undefined1 *)(DAT_ram_1000093e + 0x10000be4));
    uVar4 = (uint)DAT_ram_1000093e;
    *(undefined1 *)(uVar4 + 0x10000be4) = uVar3;
    *(char *)(uVar4 + 0x10000be8) = *(char *)(uVar4 + 0x10000be8) + -1;
    bVar13 = *(char *)((DAT_ram_10000f10 ^ 1) + uVar4 * 2 + 0x10000ee4) == -1;
    *(undefined1 *)(_DAT_ram_10000540 + 0x24) = 0xff;
    if (*(char *)(DAT_ram_1000093c + 0x10000be8) == '\0') {
      return;
    }
  }
  return;
}

