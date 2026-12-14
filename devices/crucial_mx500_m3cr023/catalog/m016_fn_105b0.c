// module: m016; entry: 0x105b0; function: FUN_ram_000105b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000105b0(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  ushort uVar6;
  int *extraout_r6;
  byte *pbVar7;
  uint uVar8;
  uint unaff_r21;
  byte bVar9;
  
  FUN_ram_00010fec(&DAT_ram_100005cc,8,0);
  DAT_ram_10000018 = 0xf;
  FUN_ram_0000dd04();
  DAT_ram_10000019 = 0xff;
  FUN_ram_0000dd48();
  DAT_ram_1000006b = 0x70;
  DAT_ram_1000006c = 0x78;
  DAT_ram_1000062c = 0;
  DAT_ram_1000062d = 0;
  DAT_ram_1000000a = 0;
  DAT_ram_1000001a = 0;
  DAT_ram_1000001b = 0;
  DAT_ram_1000001c = 0;
  DAT_ram_1000001d = 0;
  DAT_ram_1000001e = 0;
  uVar8 = 0;
  do {
    DAT_ram_10000577 = 0;
    do {
      FUN_ram_000078f0(DAT_ram_10000577);
      puVar5 = _DAT_ram_10000540;
      _DAT_ram_10000540[4] = 0xff;
      *puVar5 = *(undefined1 *)(((int)uVar8 >> (DAT_ram_1000062d & 0x1f)) + 0x10000560);
      puVar5 = _DAT_ram_10000540;
      _DAT_ram_10000540[8] = 0xff;
      do {
      } while (puVar5[0xe3] != '\0');
      puVar5[8] = DAT_ram_1000006b;
      puVar5[0x48] = puVar5[0x48] & 0xfe;
      puVar5[0x18] = 1;
      do {
      } while (puVar5[0xe3] != '\0');
      FUN_ram_0001055c(60000);
      iVar2 = *extraout_r6;
      *(undefined1 *)(iVar2 + 4) = 0xff;
      do {
      } while (*(char *)(iVar2 + 0xe3) != '\0');
      DAT_ram_10000577 = DAT_ram_10000577 + 1;
    } while (DAT_ram_10000577 < 4);
    uVar8 = uVar8 + 1 & 0xff;
  } while (uVar8 < 8);
  uVar8 = Auxregs00c1;
  if ((uVar8 & 8) != 0) {
    FUN_ram_0000d648();
  }
  uVar8 = 0;
  do {
    DAT_ram_10000577 = 0;
    pbVar7 = &DAT_ram_100005cc + uVar8;
    uVar3 = 0;
    do {
      FUN_ram_000078f0(uVar3);
      puVar5 = _DAT_ram_10000540;
      _DAT_ram_10000540[4] = 0xff;
      *puVar5 = *(undefined1 *)(((int)uVar8 >> (DAT_ram_1000062d & 0x1f)) + 0x10000560);
      puVar5 = _DAT_ram_10000540;
      _DAT_ram_10000540[0x10d] = 0;
      puVar5[8] = 0;
      puVar5[0x10] = 1;
      puVar5[0x10] = 1;
      puVar5[0x10] = 1;
      puVar5[0x10] = 1;
      puVar5[0x10] = 1;
      puVar5[8] = 0x30;
      puVar5[8] = DAT_ram_1000006b;
      if ((DAT_ram_1000001e & 2) == 0) {
        puVar5[0x48] = puVar5[0x48] & 0xfe;
        puVar5[0x18] = 1;
        do {
        } while (puVar5[0xe3] != '\0');
        bVar9 = 0;
        do {
          if ((puVar5[0x104] & 0x40) == 0) break;
          puVar5[0x48] = puVar5[0x48] & 0xfe;
          puVar5[0x18] = 1;
          do {
          } while (puVar5[0xe3] != '\0');
          bVar9 = bVar9 + 1;
        } while (bVar9 < 10);
        uVar4 = (uint)DAT_ram_10000577;
        if (bVar9 < 10) {
          *pbVar7 = *pbVar7 | (byte)(1 << (uVar4 & 0x1f));
          unaff_r21 = uVar4;
        }
      }
      else {
        bVar1 = false;
        uVar6 = 0;
        puVar5[0x20] = 3;
        puVar5[0x51] = 0x60;
        puVar5[0x52] = 0;
        puVar5[0x1c] = 0xe0;
        do {
          if (puVar5[0xe3] == '\0') goto LAB_ram_000107d0;
          uVar6 = uVar6 + 1;
        } while (uVar6 < 0x7d1);
        bVar1 = true;
LAB_ram_000107d0:
        if (bVar1) {
          puVar5[0x8a] = puVar5[0x8a] | 1;
        }
        uVar4 = (uint)DAT_ram_10000577;
        if (!bVar1) {
          *pbVar7 = *pbVar7 | (byte)(1 << (uVar4 & 0x1f));
          unaff_r21 = uVar4;
        }
      }
      do {
      } while (puVar5[0xe3] != '\0');
      uVar3 = uVar4 + 1 & 0xff;
      DAT_ram_10000577 = (byte)(uVar4 + 1);
    } while (uVar3 < 4);
    if (*pbVar7 == 0) {
LAB_ram_00010868:
      puVar5 = _DAT_ram_10000540;
    }
    else {
      FUN_ram_000078f0(unaff_r21);
      puVar5 = _DAT_ram_10000540;
      _DAT_ram_10000540[8] = DAT_ram_1000006b;
      if ((DAT_ram_1000001e & 2) == 0) {
        puVar5[0x48] = puVar5[0x48] & 0xfe;
        puVar5[0x18] = 1;
        do {
        } while (puVar5[0xe3] != '\0');
        FUN_ram_0001055c(60000);
        goto LAB_ram_00010868;
      }
      puVar5[0x20] = 3;
      puVar5[0x51] = 0x60;
      puVar5[0x52] = 0;
      puVar5[0x1c] = 0xe0;
      do {
      } while (puVar5[0xe3] != '\0');
    }
    puVar5[4] = 0xff;
    do {
    } while (puVar5[0xe3] != '\0');
    uVar8 = uVar8 + 1 & 0xff;
  } while (uVar8 < 8);
  uVar8 = 0;
  do {
    bVar9 = (&DAT_ram_100005cc)[uVar8];
    if (bVar9 != 0) break;
    uVar8 = uVar8 + 1 & 0xff;
    bVar9 = 0;
  } while (uVar8 < 8);
  while (uVar8 = uVar8 + 1 & 0xff, uVar8 < 8) {
    if ((&DAT_ram_100005cc)[uVar8] != bVar9) {
      if (((&DAT_ram_100005cc)[uVar8] & bVar9) == bVar9) {
        (&DAT_ram_100005cc)[uVar8] = bVar9;
      }
      else {
        (&DAT_ram_100005cc)[uVar8] = 0;
      }
    }
  }
  FUN_ram_000078f0(0);
  return;
}

