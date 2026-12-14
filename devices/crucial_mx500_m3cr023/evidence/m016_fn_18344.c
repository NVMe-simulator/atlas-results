// module: m016; entry: 0x18344; function: FUN_ram_00018344

void FUN_ram_00018344(void)

{
  ushort uVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined1 *extraout_r1;
  int iVar4;
  byte bVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  
  puVar3 = (undefined1 *)(uint)DAT_ram_50001320;
  uVar6 = (uint)DAT_ram_10000fac;
  if (0x20 - (int)puVar3 < (int)uVar6) {
    do {
      bVar5 = (byte)uVar6;
      uVar6 = (uint)DAT_ram_1000100f;
      iVar4 = uVar6 * 0x10;
      uVar8 = (uint)*(byte *)(iVar4 + 0x10006c48);
      uVar1 = *(ushort *)(iVar4 + 0x10006c46);
      uVar7 = uVar1 & 0xf0;
      if ((uVar1 & 3) == 1) {
        puVar3 = (undefined1 *)(uVar8 * 0x44 + 0x100040c1);
        *puVar3 = 0;
      }
      else if (uVar7 == 0x30) {
        if (uVar8 != 0xff) {
          iVar4 = uVar8 * 0x44;
          puVar3 = (undefined1 *)(iVar4 + 0x10004084);
          if ((*(byte *)(iVar4 + 0x100040c0) & 0x80) != 0) {
            *(undefined1 *)(iVar4 + 0x100040c1) = 0;
            goto LAB_ram_00018440;
          }
        }
        if ((uVar8 != 0xff) &&
           (bVar2 = *(byte *)(uVar8 * 0x44 + 0x100040c0), puVar3 = (undefined1 *)(bVar2 & 0x18),
           (bVar2 & 0x18) != 0 && (uVar1 & 8) != 0)) {
          puVar3 = (undefined1 *)(uVar8 * 2 + -0x7fd09620);
          *(undefined1 *)(uVar8 * 2 + -0x7fd0961f) = 0x1f;
        }
      }
      else if ((uVar7 == 0x40) && ((uVar1 & 4) != 4)) {
        FUN_ram_00017444(*(undefined2 *)(iVar4 + 0x10006c40),*(undefined2 *)(iVar4 + 0x10006c44),1);
        uVar6 = (uint)DAT_ram_1000100f;
        puVar3 = extraout_r1;
        bVar5 = DAT_ram_10000fac;
      }
LAB_ram_00018440:
      if (uVar7 == 0x50 || uVar7 == 0x60) {
        puVar3 = &DAT_ram_10000f71;
        DAT_ram_10000f71 = DAT_ram_10000f71 + -1;
      }
      DAT_ram_10000fac = bVar5 - 1;
      DAT_ram_1000100f = FUN_ram_00009d84(uVar6,puVar3);
      DAT_ram_10001011 = DAT_ram_10001011 + -1;
      puVar3 = (undefined1 *)(0x20 - (uint)DAT_ram_50001320);
      uVar6 = (uint)DAT_ram_10000fac;
    } while ((int)puVar3 < (int)uVar6);
  }
  FUN_ram_000141c4();
  return;
}

