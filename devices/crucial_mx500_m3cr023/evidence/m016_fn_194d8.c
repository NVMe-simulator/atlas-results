// module: m016; entry: 0x194d8; function: FUN_ram_000194d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000194d8(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  uVar6 = (uint)DAT_ram_1000093c;
  bVar1 = *(byte *)(uVar6 + 0x10000ef4);
  iVar4 = (bVar1 ^ 1) + uVar6 * 2;
  uVar9 = (uint)*(byte *)(iVar4 + 0x10000ee4);
  cVar2 = *(char *)(iVar4 + 0x10000eec);
  if (uVar9 != 0xff) {
    *(undefined1 *)(iVar4 + 0x10000ee4) = 0xff;
    *(undefined1 *)(iVar4 + 0x10000eec) = 0xff;
    if (cVar2 == '\x01') {
      iVar4 = uVar9 * 0x44;
      iVar7 = iVar4 + 0x10004084;
      if ((*(char *)(iVar4 + 0x100040c1) == '\n') &&
         ((iVar5 = (uint)bVar1 + uVar6 * 2, *(byte *)(iVar5 + 0x10000ee4) != uVar9 ||
          (*(char *)(iVar5 + 0x10000eec) != '\x01')))) {
        *(char *)(uVar6 + 0x10000ec8) = *(char *)(uVar6 + 0x10000ec8) + -1;
        *(undefined1 *)(iVar4 + 0x100040c1) = 0;
        if ((*(byte *)(iVar4 + 0x100040c0) & 4) == 0) {
          if ((*(byte *)(iVar4 + 0x100040c0) & 0x80) != 0) {
            *(undefined1 *)(iVar4 + 0x100040c1) = 0x12;
            uVar6 = 0;
            uVar8 = 0xff;
            cVar2 = *(char *)(iVar4 + 0x100040ac);
            iVar4 = iVar7;
            while (cVar2 != -1) {
              if (*(char *)(iVar4 + 0x29) == -1) {
                uVar8 = uVar9;
              }
              iVar5 = iVar7 + uVar6 * 2;
              FUN_ram_00015444(*(undefined2 *)(iVar5 + 0x18),*(undefined2 *)(iVar5 + 8),
                               *(undefined1 *)(iVar4 + 0x30),uVar8);
              uVar6 = uVar6 + 1 & 0xff;
              iVar4 = iVar7 + uVar6;
              cVar2 = *(char *)(iVar7 + uVar6 + 0x28);
            }
          }
        }
        else {
          uVar6 = (uint)*(ushort *)(iVar4 + 0x100040c4);
          if (((uVar6 != 0xffff) &&
              (iVar7 = uVar6 * 0x10, (*(ushort *)(iVar7 + 0x1000564a) & 0x20) == 0)) &&
             (sVar3 = *(short *)(iVar7 + 0x10005646) - (ushort)*(byte *)(iVar4 + 0x100040c2),
             *(short *)(iVar7 + 0x10005646) = sVar3, sVar3 == 0)) {
            FUN_ram_00014c8c(uVar6);
          }
        }
      }
    }
    else {
      FUN_ram_00019480(uVar9);
    }
  }
  if (((*(char *)(_DAT_ram_10000540 + 0xe3) == '\0') &&
      ((*(byte *)(_DAT_ram_10000540 + 0x11a) & 8) == 0)) &&
     (((*(byte *)(_DAT_ram_10000540 + 0x11a) & 5) == 0 &&
      (uVar6 = (uint)DAT_ram_1000093c, *(short *)(uVar6 * 0x16 + 0x100055d2) == 0)))) {
    iVar4 = (uint)*(byte *)(uVar6 + 0x10000ef4) + uVar6 * 2;
    uVar9 = (uint)*(byte *)(iVar4 + 0x10000ee4);
    cVar2 = *(char *)(iVar4 + 0x10000eec);
    if (uVar9 != 0xff) {
      *(undefined1 *)(iVar4 + 0x10000ee4) = 0xff;
      *(undefined1 *)(iVar4 + 0x10000eec) = 0xff;
      if (cVar2 == '\x01') {
        iVar4 = uVar9 * 0x44;
        iVar7 = iVar4 + 0x10004084;
        if (*(char *)(iVar4 + 0x100040c1) == '\n') {
          *(char *)(uVar6 + 0x10000ec8) = *(char *)(uVar6 + 0x10000ec8) + -1;
          *(undefined1 *)(iVar4 + 0x100040c1) = 0;
          if ((*(byte *)(iVar4 + 0x100040c0) & 4) == 0) {
            if ((*(byte *)(iVar4 + 0x100040c0) & 0x80) != 0) {
              *(undefined1 *)(iVar4 + 0x100040c1) = 0x12;
              uVar6 = 0;
              uVar8 = 0xff;
              cVar2 = *(char *)(iVar4 + 0x100040ac);
              iVar4 = iVar7;
              while (cVar2 != -1) {
                if (*(char *)(iVar4 + 0x29) == -1) {
                  uVar8 = uVar9;
                }
                iVar5 = iVar7 + uVar6 * 2;
                FUN_ram_00015444(*(undefined2 *)(iVar5 + 0x18),*(undefined2 *)(iVar5 + 8),
                                 *(undefined1 *)(iVar4 + 0x30),uVar8);
                uVar6 = uVar6 + 1 & 0xff;
                iVar4 = iVar7 + uVar6;
                cVar2 = *(char *)(iVar7 + uVar6 + 0x28);
              }
            }
          }
          else {
            uVar6 = (uint)*(ushort *)(iVar4 + 0x100040c4);
            if (((uVar6 != 0xffff) &&
                (iVar7 = uVar6 * 0x10, (*(ushort *)(iVar7 + 0x1000564a) & 0x20) == 0)) &&
               (sVar3 = *(short *)(iVar7 + 0x10005646) - (ushort)*(byte *)(iVar4 + 0x100040c2),
               *(short *)(iVar7 + 0x10005646) = sVar3, sVar3 == 0)) {
              FUN_ram_00014c8c(uVar6);
            }
          }
        }
      }
      else {
        FUN_ram_00019480(uVar9);
      }
    }
  }
  return;
}

