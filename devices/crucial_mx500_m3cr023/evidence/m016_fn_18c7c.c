// module: m016; entry: 0x18c7c; function: FUN_ram_00018c7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00018c7c(int param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  
  bVar1 = false;
  iVar7 = param_1 * 8 + param_2;
  uVar10 = (uint)*(byte *)(iVar7 + 0x1000209c);
  bVar4 = *(byte *)(param_2 * 0x10 + param_1 * 0x80 + uVar10 + 0x10001e7c);
  iVar9 = (uint)bVar4 * 0x44;
  if (((*(ushort *)(iVar9 + 0x100040c4) < 0x160) &&
      ((*(ushort *)((uint)*(ushort *)(iVar9 + 0x100040c4) * 0x10 + 0x1000564a) & 0x2000) != 0)) ||
     ((*(byte *)(iVar9 + 0x100040c0) & 0x80) != 0)) {
    bVar1 = true;
  }
  if (*(char *)(param_1 * 0x40 + param_2 * 8 + 0x100023ed) != '\0') {
    if (*(short *)(_DAT_ram_10000544 + 0xec) == 0) {
      uVar6 = 0x80;
    }
    else {
      uVar6 = *(ushort *)(_DAT_ram_10000544 + 0xec);
    }
    if (DAT_ram_10000ec0 < uVar6) {
      FUN_ram_00009558(param_1,param_2,0,0);
    }
    else {
      bVar1 = false;
    }
  }
  uVar3 = DAT_ram_10000938;
  if (bVar1) {
    if (*(short *)(_DAT_ram_10000544 + 0xec) == 0) {
      uVar6 = 0x80;
    }
    else {
      uVar6 = *(ushort *)(_DAT_ram_10000544 + 0xec);
    }
    if (DAT_ram_10000ec2 < uVar6) {
      DAT_ram_10000576 = (undefined1)param_2;
      DAT_ram_10000577 = (undefined1)param_1;
      _DAT_ram_1000095c = *(short *)(iVar9 + 0x10004088);
      _DAT_ram_10000942 = *(undefined2 *)(iVar9 + 0x1000408a);
      bVar2 = DAT_ram_1000001e >> 4;
      DAT_ram_10000938 = *(undefined1 *)(iVar9 + 0x100040ac);
      DAT_ram_1000001e = DAT_ram_1000001e & 0xef;
      if ((_DAT_ram_10000cec != _DAT_ram_1000095c) && (_DAT_ram_10000cee != _DAT_ram_1000095c)) {
        DAT_ram_1000003c = DAT_ram_1000003c & 0xfb | 4;
      }
      FUN_ram_0000a280();
      DAT_ram_1000003c = DAT_ram_1000003c & 0xfb;
      DAT_ram_1000001e = (bVar2 & 1) << 4 | DAT_ram_1000001e & 0xef;
      DAT_ram_10000938 = uVar3;
      *(undefined2 *)(param_1 * 0x20 + param_2 * 4 + 0x10002118) = 0xfffe;
      *(undefined1 *)(iVar7 + 0x10001e14) = 2;
      if ((*(byte *)(iVar9 + 0x100040c0) & 0x40) != 0) {
        *(byte *)(param_1 * 9 + (uint)*(byte *)(param_1 + 0x10000ed8) + 0x10001e58) = bVar4;
        bVar4 = FUN_ram_00009cac();
        *(byte *)(param_1 + 0x10000ed8) = bVar4;
        *(char *)(param_1 + 0x10000ee0) = *(char *)(param_1 + 0x10000ee0) + '\x01';
      }
      *(undefined1 *)(iVar9 + 0x100040c1) = 2;
      goto LAB_ram_00018ed6;
    }
  }
  *(undefined1 *)(iVar7 + 0x10001e14) = 1;
  *(undefined1 *)((uint)bVar4 * 0x44 + 0x100040c1) = 1;
  *(byte *)(param_1 * 9 + (uint)*(byte *)(param_1 + 0x10000ecc) + 0x10001e34) = bVar4;
  bVar4 = FUN_ram_00009cac();
  *(byte *)(param_1 + 0x10000ecc) = bVar4;
  *(char *)(param_1 + 0x10000ed4) = *(char *)(param_1 + 0x10000ed4) + '\x01';
LAB_ram_00018ed6:
  pcVar8 = (char *)(iVar7 + 0x100020bc);
  cVar5 = *pcVar8;
  if (cVar5 == '\x10') {
    FUN_ram_000076c4((DAT_ram_10000e9b ^ 1) & 1,0x2f,1,0x23,0,0,0);
    DAT_ram_10000e9b = DAT_ram_10000e9b & 0xfe;
    cVar5 = *pcVar8;
  }
  *pcVar8 = cVar5 + -1;
  bVar4 = FUN_ram_00009dc4(uVar10);
  *(byte *)(iVar7 + 0x1000209c) = bVar4;
  return;
}

