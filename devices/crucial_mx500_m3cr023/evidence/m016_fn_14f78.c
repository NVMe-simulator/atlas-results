// module: m016; entry: 0x14f78; function: FUN_ram_00014f78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00014f78(void)

{
  ushort uVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  uVar5 = (uint)DAT_ram_10000eb2;
  if (uVar5 != DAT_ram_10000eb0) {
    do {
      if ((DAT_ram_10000e9b & 1) != 0) break;
      FUN_ram_00019784(uVar5);
      uVar5 = FUN_ram_00009ccc(DAT_ram_10000eb2);
      DAT_ram_10000eb2 = (byte)uVar5;
    } while (uVar5 != DAT_ram_10000eb0);
  }
  uVar4 = (uint)DAT_ram_10000eb7;
  if (uVar5 != uVar4) {
    do {
      bVar6 = DAT_ram_10001011;
      iVar9 = uVar4 * 0x44;
      bVar3 = *(byte *)(iVar9 + 0x100040c0);
      if ((bVar3 & 1) == 0) {
        uVar1 = _DAT_ram_10000ff6;
      }
      else {
        uVar1 = _DAT_ram_10000ff4;
      }
      uVar7 = (ushort)*(byte *)(iVar9 + 0x100040c2);
      if (uVar1 < uVar7) {
        return;
      }
      if (DAT_ram_10001011 == 0x9e) {
        return;
      }
      if ((bVar3 & 2) == 0) {
        if (*(char *)(iVar9 + 0x100040c1) == '\x02') {
          uVar10 = (uint)*(byte *)(iVar9 + 0x100040bc);
          uVar5 = (uint)*(byte *)(uVar10 + 0x10000ed8);
          *(char *)(uVar10 * 9 + uVar5 + 0x10001e58) = (char)uVar4;
          bVar3 = FUN_ram_00009cac(uVar5);
          *(byte *)(uVar10 + 0x10000ed8) = bVar3;
          *(char *)(uVar10 + 0x10000ee0) = *(char *)(uVar10 + 0x10000ee0) + '\x01';
          goto LAB_ram_00015152;
        }
      }
      else {
        iVar8 = (uint)DAT_ram_1000100e * 0x10;
        if (*(char *)(iVar9 + 0x100040c3) == '\x01') {
          if (*(char *)(((int)(uint)*(ushort *)(iVar9 + 0x1000409c) >> 3) + 0x50008000) != -1) {
            return;
          }
          *(undefined2 *)(iVar8 + 0x10006c46) = 0x8021;
          *(undefined2 *)(iVar8 + 0x10006c40) = *(undefined2 *)(iVar9 + 0x1000409c);
        }
        else {
          bVar2 = false;
          uVar5 = *(uint *)(_DAT_ram_10001088 + *(int *)(iVar9 + 0x10004084) * 4) &
                  *(uint *)(&DAT_ram_80022150 + (uint)DAT_ram_10001085 * 4);
          if (((DAT_ram_10000fcb & 2) != 0) && (*(char *)(iVar9 + 0x100040c3) == '\x02')) {
            bVar2 = true;
          }
          if ((uVar5 == *(uint *)(&DAT_ram_80022150 + (uint)DAT_ram_10001085 * 4)) || (bVar2)) {
            *(undefined2 *)(iVar8 + 0x10006c46) = 0x11;
            *(undefined1 *)(iVar8 + 0x10006c49) = *(undefined1 *)(iVar9 + 0x100040c3);
          }
          else {
            *(undefined2 *)(iVar8 + 0x10006c46) = 0x61;
            *(char *)(iVar8 + 0x10006c49) = (char)uVar5;
          }
          *(undefined2 *)(iVar8 + 0x10006c40) = 0xffff;
        }
        while (0x9c < bVar6) {
          FUN_ram_00015a2c();
          bVar6 = DAT_ram_10001011;
        }
        *(ushort *)(iVar8 + 0x10006c44) = (ushort)*(byte *)(iVar9 + 0x100040b4);
        *(undefined2 *)(iVar8 + 0x10006c42) = *(undefined2 *)(iVar9 + 0x1000408c);
        *(byte *)(iVar8 + 0x10006c48) = DAT_ram_10000eb7;
        DAT_ram_1000100e = FUN_ram_00009d84(DAT_ram_1000100e);
        DAT_ram_10001011 = DAT_ram_10001011 + 1;
LAB_ram_00015152:
        bVar3 = *(byte *)(iVar9 + 0x100040c0);
        uVar7 = (ushort)*(byte *)(iVar9 + 0x100040c2);
        uVar4 = (uint)DAT_ram_10000eb7;
      }
      if ((bVar3 & 1) == 0) {
        _DAT_ram_10000ff6 = _DAT_ram_10000ff6 - uVar7;
      }
      else {
        _DAT_ram_10000ff4 = _DAT_ram_10000ff4 - uVar7;
      }
      *(byte *)(iVar9 + 0x100040c0) = bVar3 | 0x40;
      uVar4 = FUN_ram_00009ccc(uVar4);
      DAT_ram_10000eb7 = (byte)uVar4;
    } while (DAT_ram_10000eb2 != uVar4);
  }
  return;
}

