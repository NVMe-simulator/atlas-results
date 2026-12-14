// module: m016; entry: 0x8003a7d8; function: FUN_ram_8003a7d8

/* WARNING: Removing unreachable block (ram,0x8003a90e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8003a7d8(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  uint uVar14;
  
  puVar8 = (undefined2 *)(&DAT_ram_10001860 + param_1 * 2);
  uVar4 = *puVar8;
  uVar11 = 0;
  FUN_ram_00007944(0x82,0x2f,2,uVar4,param_2,0,0,0);
  FUN_ram_00008418();
  puVar13 = (ushort *)(&DAT_ram_10000a58 + param_1 * 2);
  *puVar13 = 0;
  do {
    iVar7 = param_1 * 0x180 + uVar11 * 2;
    uVar3 = *(ushort *)(iVar7 + -0x7fcc2000);
    if (uVar3 != 0xffff) {
      bVar5 = true;
      _DAT_ram_100005c6 = uVar3;
      *puVar8 = uVar4;
      FUN_ram_00010160(&DAT_ram_10001860,param_1);
      uVar3 = _DAT_ram_100005c4;
      uVar14 = (uint)DAT_ram_10000577;
      puVar10 = (ushort *)(&DAT_ram_10000a60 + param_1 * 2);
      *puVar10 = _DAT_ram_100005c4;
      iVar6 = FUN_ram_0000eba0(uVar3,param_3,DAT_ram_1000056a,1,0,1);
      if (iVar6 == 0) {
        if (uVar11 != *(byte *)(_DAT_ram_10000540 + 0x147)) {
          do {
          } while( true );
        }
      }
      else {
        *(ushort *)(&DAT_ram_10000a68 + param_1 * 2) = *puVar10;
        if (*puVar10 == 0) {
          do {
          } while( true );
        }
      }
      if ((DAT_ram_803169a8 != '\0') && (uVar11 == 0x21 && param_1 == 0)) {
        FUN_ram_00010a90(2,0x80326000,param_3 * 0x200 + 0x40000000,(DAT_ram_1000056a - 1) * 0x200,0,
                         1);
      }
      while (bVar5) {
        uVar3 = *puVar13;
        _DAT_ram_100005c6 = uVar3;
        *(ushort *)(iVar7 + -0x7fcc2000) = uVar3;
        *puVar13 = uVar3 + 1;
        *puVar8 = (short)param_2;
        FUN_ram_00010160(&DAT_ram_10001860,param_1);
        uVar12 = (uint)DAT_ram_10000577;
        uVar9 = (uint)_DAT_ram_100005c4;
        *puVar10 = _DAT_ram_100005c4;
        if (uVar11 == 0x23) {
          if (uVar12 != uVar14) {
            bVar1 = (&DAT_ram_1000055c)[uVar14];
            bVar2 = (&DAT_ram_1000055c)[uVar12];
            uVar9 = 0;
            do {
              *(undefined1 *)((uint)bVar2 * 0x10000 + 0x50100142 + uVar9) =
                   *(undefined1 *)((uint)bVar1 * 0x10000 + 0x50100142 + uVar9);
              uVar9 = uVar9 + 1 & 0xff;
            } while (uVar9 < 0x18);
          }
        }
        else {
          FUN_ram_8004905c(7,uVar11,*(undefined1 *)(uVar9 + 0x801ba440),_DAT_ram_10000d9c);
        }
        iVar6 = _DAT_ram_10000540;
        *(undefined1 *)(_DAT_ram_10000540 + 0x146) = 1;
        *(char *)(iVar6 + 0x150) = (char)param_1;
        FUN_ram_00010a90(2,0x8033e000,((uint)DAT_ram_1000056a + param_3) * 0x200 + 0x3ffffe00,0x180,
                         0,1);
        if ((DAT_ram_803169a8 != '\0') && (uVar11 == 0x21 && param_1 == 0)) {
          FUN_ram_00010a90(1,((uint)DAT_ram_1000056a + param_3) * 0x200 + 0x3ffffe00,
                           (DAT_ram_1000056a - 1) * 0x200 + -0x7fcda000,0x200,0,1);
        }
        FUN_ram_0000f160(*puVar10,param_3,0,1);
        iVar6 = FUN_ram_0000eba0(*puVar10,(uint)DAT_ram_1000056a + param_3 & 0xffff,
                                 (uint)DAT_ram_1000056a,1,0,1);
        if (iVar6 == 0) {
          bVar5 = false;
          if ((*(char *)(_DAT_ram_10000540 + 0x142) != -0x19) ||
             (uVar11 != *(byte *)(_DAT_ram_10000540 + 0x147))) {
            FUN_ram_000076c4(1,0x73,3,*(undefined1 *)(_DAT_ram_10000540 + 0x142),
                             *(undefined1 *)(_DAT_ram_10000540 + 0x147),0xa4,0);
          }
        }
        else {
          if (_DAT_ram_10000962 <= *puVar13) {
            FUN_ram_000076c4(1,0x73,3,0,*puVar13,0xa3,0);
          }
          bVar5 = true;
        }
      }
    }
    uVar11 = uVar11 + 1 & 0xff;
  } while (uVar11 < 0xc0);
  *puVar8 = (short)param_2;
  FUN_ram_0001c7a8(0x26,param_3);
  FUN_ram_0001c17c(param_3);
  *(undefined2 *)(param_1 * 2 + 0x10000a50) = 0xffff;
  return;
}

