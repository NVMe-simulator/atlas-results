// module: m016; entry: 0x80054a68; function: FUN_ram_80054a68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_80054a68(void)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint unaff_r14;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint unaff_r18;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar4 = _DAT_ram_10000e10 << (DAT_ram_100008f0 & 0x1f);
  if ((DAT_ram_10001026 == '\0') && (DAT_ram_10000cfa != 0)) {
    uVar11 = 0;
    if (uVar4 != 0) {
      do {
        uVar10 = *(uint *)(_DAT_ram_10001044 + uVar11 * 4);
        bVar1 = false;
        if (uVar10 != 0xffffffff) {
          uVar8 = *(uint *)(_DAT_ram_10001088 + uVar10 * 4);
          uVar13 = *(uint *)(_DAT_ram_1000104c + uVar11 * 4);
          uVar2 = (uint)DAT_ram_10001085;
          uVar6 = (uVar13 & 0x3fffffff) >> (uVar2 & 0x1f) & 0xffff;
          uVar13 = uVar13 & *(uint *)(&DAT_ram_80022150 + uVar2 * 4);
          uVar12 = uVar8 & 0x60000000;
          if (uVar12 == 0x60000000) {
            iVar5 = 1 - (uint)DAT_ram_1000773e;
            if (1 < DAT_ram_1000773e) {
              iVar5 = 0;
            }
            FUN_ram_000076c4(iVar5,99,0,0,0,0,0);
          }
          else {
            if (uVar12 == 0x40000000) {
              uVar9 = *(uint *)((uVar8 & 0xffff) * 4 + -0x7fdf50e4);
              uVar7 = uVar9 >> (uVar2 & 0x1f);
LAB_ram_80054b80:
              unaff_r18 = *(uint *)(&DAT_ram_80022150 + uVar2 * 4) & uVar9;
              unaff_r14 = uVar7 & 0xffff;
              if ((DAT_ram_1000773e == 0) &&
                 (unaff_r14 != *(ushort *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2))) {
                return 1;
              }
            }
            else if ((uVar8 & 0x40000000) == 0) {
              uVar7 = (uVar8 & 0x3fffffff) >> (uVar2 & 0x1f);
              uVar9 = uVar8;
              goto LAB_ram_80054b80;
            }
            bVar1 = unaff_r14 == *(ushort *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2) &&
                    uVar11 == unaff_r18;
          }
          if (bVar1) {
            if (*(short *)(uVar6 * 2 + -0x7fe37bc0) == -1) {
              return 1;
            }
            piVar3 = (int *)(uVar6 * 4 + -0x7fe33bc0);
            iVar5 = *piVar3;
            if (iVar5 == -1) {
              iVar5 = 0;
              *piVar3 = 0;
            }
            *piVar3 = iVar5 + 1;
            iVar5 = FUN_ram_000093c0(0x801ea840,uVar6);
            if (iVar5 != 0) {
              _DAT_ram_100007a4 = _DAT_ram_100007a4 + 1;
            }
            piVar3 = (int *)((uint)*(ushort *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2) * 4 +
                            -0x7fe33bc0);
            *piVar3 = *piVar3 + -1;
            iVar5 = FUN_ram_000093c0(0x801ea840);
            if (iVar5 != 0) {
              _DAT_ram_100007a4 = _DAT_ram_100007a4 + -1;
            }
            if (uVar12 == 0x40000000) {
              *(uint *)((uVar8 & 0xffff) * 4 + -0x7fdf50e4) =
                   uVar6 << (DAT_ram_10001085 & 0x1f) | uVar13;
            }
            else if ((uVar8 & 0x40000000) == 0) {
              *(uint *)(_DAT_ram_10001088 + uVar10 * 4) =
                   uVar6 << (DAT_ram_10001085 & 0x1f) | uVar13;
            }
            FUN_ram_000099f4((uVar10 & 0x7fffffff) >> (DAT_ram_10000e06 & 0x1f));
            if (uVar6 < _DAT_ram_10000038) {
              _DAT_ram_10000818 = _DAT_ram_10000818 + 1;
            }
          }
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar4);
    }
    DAT_ram_10001026 = '\x01';
  }
  return 0;
}

