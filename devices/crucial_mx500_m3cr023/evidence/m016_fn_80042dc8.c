// module: m016; entry: 0x80042dc8; function: FUN_ram_80042dc8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80042dc8(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined1 *unaff_r13;
  undefined2 *unaff_r14;
  byte bVar10;
  uint uVar11;
  undefined2 uVar12;
  ushort uVar13;
  uint uVar14;
  int local_48;
  ushort local_40 [2];
  
  uVar6 = DAT_ram_1000093c;
  if (param_3 == 1) {
    unaff_r13 = &DAT_ram_802f48f4;
    unaff_r14 = (undefined2 *)&DAT_ram_802f48f4;
    local_48 = param_2;
  }
  else if (param_3 == 0) {
    unaff_r14 = (undefined2 *)(param_2 * 0x16 + 0x100055c8);
    unaff_r13 = (undefined1 *)(param_1 * 0x16 + 0x100055c8);
    local_48 = param_1;
  }
  _DAT_ram_1000095c = *unaff_r14;
  _DAT_ram_100005c6 = unaff_r14[1];
  DAT_ram_10000576 = *(byte *)(unaff_r14 + 4);
  uVar4 = *(undefined1 *)(unaff_r14 + 2);
  DAT_ram_802f5561 = *(undefined1 *)((int)unaff_r14 + 0xf);
  DAT_ram_1000062a = unaff_r13[9] & 3;
  uVar1 = unaff_r13[10];
  local_40[0] = (ushort)(byte)unaff_r13[0xe];
  bVar10 = unaff_r13[0x11];
  uVar11 = (uint)bVar10;
  if (param_4 == 0) {
    uVar3 = unaff_r14[3];
    uVar2 = *(undefined1 *)((int)unaff_r14 + 5);
  }
  else {
    if (param_4 != 1) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar3 = _DAT_ram_802f555e;
    uVar2 = DAT_ram_802f555c;
  }
  uVar13 = 0;
  _DAT_ram_10000942 = _DAT_ram_100005c6;
  DAT_ram_100009b2 = FUN_ram_800410cc(0);
  DAT_ram_1000093c = (byte)param_1;
  FUN_ram_000078f0(param_1);
  DAT_ram_100005c8 = FUN_ram_000084d8(_DAT_ram_1000095c);
  FUN_ram_00008018();
  iVar7 = FUN_ram_80042d70(unaff_r13[0xd],uVar1,uVar11,local_48);
  if (*(char *)(local_48 + -0x7fd0aaa8) != '\x01') {
    DAT_ram_1000093c = uVar6;
    return;
  }
  for (uVar14 = (uint)*(ushort *)(_DAT_ram_10000544 + 0x1c0); uVar14 != 0; uVar14 = uVar14 >> 1) {
  }
  if (iVar7 == 1) {
    iVar7 = 1;
    uVar12 = 1;
    uVar14 = (uint)DAT_ram_100009b2;
    if (uVar14 <= uVar11) {
LAB_ram_80042f82:
      uVar12 = (undefined2)iVar7;
      iVar7 = _DAT_ram_10000544;
      goto LAB_ram_8004316c;
    }
    if ((DAT_ram_802f55dd != 0) && (4 < uVar11)) {
      DAT_ram_802f55dd = DAT_ram_802f55dd | 0x80;
    }
    uVar8 = (uint)DAT_ram_1000093c;
    piVar9 = (int *)(uVar11 * 4 + (uint)DAT_ram_10000576 * 0x50 + uVar8 * 0x280 + -0x7fd0a020);
    *piVar9 = *piVar9 + 1;
    if (DAT_ram_802f6f9b == '\x01') {
      uVar14 = uVar14 - 1;
    }
    if (DAT_ram_802f6f9b == '\x01' && uVar11 == uVar14) {
      *(byte *)(_DAT_ram_10000540 + 0x5b) = *(byte *)(_DAT_ram_10000540 + 0x5b) | 1;
    }
    FUN_ram_80041988(uVar8,uVar4,uVar2,uVar3,uVar11,param_5,1);
    bVar10 = bVar10 + 1;
LAB_ram_80043102:
    unaff_r13[0xd] = 1;
    uVar13 = local_40[0];
  }
  else {
    if (iVar7 != 2) {
      if (iVar7 == 3) {
        uVar12 = 3;
        piVar9 = (int *)((uint)DAT_ram_10000576 * 0x50 + (uint)DAT_ram_1000093c * 0x280 +
                         (uint)local_40[0] * 4 + -0x7fd09ff8);
        *piVar9 = *piVar9 + 1;
        FUN_ram_8004173c(uVar4,uVar2,uVar3,local_40,param_5,1);
        iVar7 = _DAT_ram_10000544;
        local_40[0] = local_40[0] + 1;
        if (local_40[0] < _DAT_ram_802f6b58) {
          unaff_r13[0xd] = 0;
        }
        else {
          unaff_r13[0xd] = 1;
          local_40[0] = uVar13;
        }
        goto LAB_ram_8004316c;
      }
      if (iVar7 == 4) {
        uVar12 = 4;
        iVar7 = (uint)DAT_ram_1000093c * 0x280 + (uint)DAT_ram_10000576 * 0x50;
        *(int *)(iVar7 + -0x7fd09fe8) = *(int *)(iVar7 + -0x7fd09fe8) + 1;
        FUN_ram_8004173c(uVar4,uVar2,uVar3,local_40,param_5,0);
      }
      else {
        if (iVar7 != 5) goto LAB_ram_80042f82;
        uVar12 = 5;
        iVar7 = (uint)DAT_ram_10000576 * 0x50 + (uint)DAT_ram_1000093c * 0x280;
        *(int *)(iVar7 + -0x7fd09fe4) = *(int *)(iVar7 + -0x7fd09fe4) + 1;
        iVar7 = _DAT_ram_10000540;
        if (param_3 == 1) {
          *(byte *)(_DAT_ram_10000540 + 0x5b) = *(byte *)(_DAT_ram_10000540 + 0x5b) | 1;
        }
        do {
        } while (*(char *)(iVar7 + 0xe3) != '\0');
        FUN_ram_80042bf0(1,uVar4,uVar2,uVar3,param_5);
      }
      goto LAB_ram_80043102;
    }
    uVar12 = 2;
    iVar7 = (uint)DAT_ram_1000093c * 0x280 + (uint)DAT_ram_10000576 * 0x50;
    *(int *)(iVar7 + -0x7fd09ffc) = *(int *)(iVar7 + -0x7fd09ffc) + 1;
    FUN_ram_80042bf0(1,uVar4,uVar2,uVar3,param_5);
    unaff_r13[0xd] = 1;
  }
  iVar7 = _DAT_ram_10000544;
  local_40[0] = uVar13;
LAB_ram_8004316c:
  *(undefined2 *)(unaff_r13 + 10) = uVar12;
  unaff_r13[0x11] = bVar10;
  unaff_r13[0xe] = (char)local_40[0];
  iVar5 = (uint)*(byte *)(unaff_r14 + 10) * 0xc;
  _DAT_ram_802d072c = (undefined2 *)(iVar5 + -0x7fd2fed4);
  DAT_ram_1000093c = uVar6;
  *_DAT_ram_802d072c = _DAT_ram_1000095c;
  *(undefined2 *)(iVar5 + -0x7fd2fed2) = _DAT_ram_10000942;
  *(byte *)(iVar5 + -0x7fd2fece) = (byte)param_1;
  *(byte *)(iVar5 + -0x7fd2fecd) = DAT_ram_10000576;
  *(byte *)(iVar5 + -0x7fd2fecc) = bVar10;
  *(char *)(iVar5 + -0x7fd2fecb) = (char)local_40[0];
  *(undefined2 *)(iVar5 + -0x7fd2fed0) = *(undefined2 *)(iVar7 + 0x1c0);
  return;
}

