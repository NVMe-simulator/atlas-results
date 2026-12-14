// module: m016; entry: 0x8004659c; function: FUN_ram_8004659c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8004659c(int param_1)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint uVar12;
  byte *extraout_r5;
  byte *extraout_r5_00;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint unaff_r24;
  int iVar16;
  uint local_68;
  uint local_54;
  uint local_4c;
  
  iVar5 = (uint)*(byte *)(_DAT_ram_10005638 + 0xc) * 0x44;
  piVar6 = (int *)(iVar5 + 0x10004084);
  FUN_ram_000062fc(10);
  uVar3 = *(ushort *)(_DAT_ram_10000544 + 0x1c0);
  if (param_1 != 0) {
    uVar3 = _DAT_ram_802f4906;
  }
  uVar13 = (uint)uVar3;
  FUN_ram_00007944(0x82,0x2b,3,uVar13,*(undefined2 *)(_DAT_ram_10000544 + 0x1c0),
                   *(undefined1 *)(iVar5 + 0x100040c0),0,0);
  if (uVar13 != 0) {
    bVar1 = *(byte *)(iVar5 + 0x100040c0);
    if ((bVar1 & 0x80) == 0) {
      if ((bVar1 & 0x18) == 0) {
        if ((bVar1 & 1) == 0) {
          if (((*(byte *)(iVar5 + 0x100040bf) & 1) == 0) || ((DAT_ram_10000fcb & 2) == 0)) {
            FUN_ram_000076c4(*(short *)(iVar5 + 0x100040c4) == -1,0x47,1,
                             *(short *)(iVar5 + 0x100040c4),0,0,0);
            iVar16 = (uint)*(ushort *)(iVar5 + 0x100040c4) * 0x10;
            *(ushort *)(iVar16 + 0x1000564a) = *(ushort *)(iVar16 + 0x1000564a) | 0x80;
            if ((DAT_ram_10001118 & 0x10) != 0) {
              FUN_ram_80046558(DAT_ram_1000093c);
              uVar9 = (uint)*(byte *)((uint)DAT_ram_10000f10 + (uint)*extraout_r5_00 * 2 +
                                     0x10000f08);
              bVar1 = *(byte *)((int)piVar6 + uVar9 + 0x28);
              uVar12 = (uint)DAT_ram_10000568;
              uVar14 = (uint)DAT_ram_100008ea;
              iVar16 = *piVar6;
              local_68 = 0;
              do {
                uVar15 = (uint)*(byte *)((int)piVar6 + local_68 + 0x28);
                uVar15 = (((int)(*(byte *)((int)piVar6 + local_68 + 0x30) + uVar15 + -1) >>
                          (uVar14 & 0x1f)) - ((int)uVar15 >> (uVar14 & 0x1f))) + 1U & 0xff;
                if (uVar9 != local_68) {
                  iVar16 = iVar16 + uVar15;
                }
                local_68 = local_68 + 1 & 0xff;
              } while (local_68 <= uVar9);
              local_68 = 0;
              if (uVar15 != 0) {
                do {
                  if ((0xf << ((((int)((uint)bVar1 & uVar12 - 1) >> (uVar14 & 0x1f)) + local_68) * 4
                              & 0x1f) & uVar13) != 0) {
                    puVar11 = (uint *)(_DAT_ram_10001088 + (local_68 + iVar16) * 4);
                    *puVar11 = *puVar11 | 0x80000000;
                    FUN_ram_00007944(0x82,0x37,2,0x300,0,0,0,0);
                  }
                  local_68 = local_68 + 1 & 0xff;
                } while (local_68 < uVar15);
              }
              *(int *)((uint)_DAT_ram_10000ea2 * 0x10 + 0x1000563c) =
                   iVar16 << (DAT_ram_100008ea & 0x1f);
            }
            if (DAT_ram_10000602 == '\0') {
              uVar13 = _DAT_ram_5000a05c & 0xfef81fef;
              uVar10 = 0xc1;
              _DAT_ram_5000a05c = uVar13;
            }
            else {
              *(undefined1 *)((uint)*(ushort *)(iVar5 + 0x100040c4) * 0x10 + 0x10005649) =
                   DAT_ram_10000e9c;
              uVar13 = 1 << (*(byte *)((uint)*(ushort *)(iVar5 + 0x100040c4) * 0x10 + 0x10005649) &
                            0x1f);
              uVar10 = 0xc0;
              _DAT_ram_5000a5a4 = uVar13;
            }
            FUN_ram_00007944(0x41,uVar10,3,DAT_ram_10000602,uVar13 >> 0x10,uVar13 & 0xffff,0,0);
          }
          else {
            DAT_ram_800ae00c = 1;
          }
        }
        else {
          uVar12 = 0;
          uVar13 = (uint)*(byte *)(_DAT_ram_10005638 + 5);
          iVar5 = _DAT_ram_10005638;
          if (uVar13 != 0) {
            do {
              if (((&DAT_ram_800220a8)[(int)(*(byte *)(iVar5 + 4) + uVar12) >> 1] & uVar3) != 0) {
                iVar5 = FUN_ram_0000da38(*(undefined2 *)(iVar5 + 6),uVar12,1);
                uVar13 = iVar5 >> (DAT_ram_100008ea & 0x1f);
                *(uint *)(&DAT_ram_1000101c + ((int)(uVar13 & 0x3f) >> 5) * 4) =
                     (&DAT_ram_800220c8)[uVar13 & 0x1f] |
                     *(uint *)(&DAT_ram_1000101c + ((int)(uVar13 & 0x3f) >> 5) * 4);
                uVar13 = (uint)*(byte *)(_DAT_ram_10005638 + 5);
                iVar5 = _DAT_ram_10005638;
              }
              uVar12 = uVar12 + 1 & 0xff;
            } while (uVar12 < uVar13);
          }
        }
      }
      else {
        FUN_ram_80046558(DAT_ram_1000093c);
        uVar12 = (uint)*(byte *)((uint)DAT_ram_10000f10 + (uint)*extraout_r5 * 2 + 0x10000f08);
        uVar14 = (uint)DAT_ram_100008ea;
        iVar5 = (int)((uint)*(byte *)((int)piVar6 + uVar12 + 0x28) & DAT_ram_10000568 - 1) >>
                (uVar14 & 0x1f);
        iVar16 = (int)(uint)*(byte *)((int)piVar6 + uVar12 + 0x30) >> (uVar14 & 0x1f);
        local_54 = (uint)*(ushort *)((int)piVar6 + uVar12 * 2 + 0x18) - _DAT_ram_10001050 >>
                   (uVar14 & 0x1f) & 0xffff;
        FUN_ram_00007944(0x82,0x2c,4,uVar12,iVar5,iVar16,local_54,0);
        local_68 = 0;
        if (0 < iVar16) {
          do {
            bVar4 = false;
            if ((0xf << ((iVar5 + local_68) * 4 & 0x1f) & uVar13) != 0) {
              unaff_r24 = *(uint *)(local_54 * 4 + -0x7fdfd0e4);
              puVar11 = (uint *)(_DAT_ram_10001088 + unaff_r24 * 4);
              *puVar11 = *puVar11 | 0x80000000;
            }
            _DAT_ram_10000ca4 = 0x80322d6c;
            uVar14 = FUN_ram_000062dc((local_68 << (DAT_ram_100008ea & 0x1f)) +
                                      (uint)*(byte *)((int)piVar6 + uVar12 + 0x28) & 0xff,
                                      DAT_ram_10000568);
            uVar14 = uVar14 & 0xff;
            iVar7 = FUN_ram_80024bd4(unaff_r24,0x400);
            FUN_ram_00007944(0x82,0x2c,4,uVar13,uVar14,unaff_r24 >> 0x10,unaff_r24 & 0xffff,0);
            uVar15 = 0;
            uVar9 = (uint)DAT_ram_100008e9;
            if (uVar9 != 0) {
              do {
                if (((&DAT_ram_800220a8)[(int)(uVar14 + uVar15) >> 1] & uVar3) != 0) {
                  if (iVar7 == 0x400) {
                    *(uint *)((uint)_DAT_ram_80322d64 * 4 + -0x7fcdd294) = unaff_r24;
                    iVar8 = FUN_ram_000062dc(uVar14);
                    *(byte *)(_DAT_ram_80322d64 + 0x80323d6c) =
                         *(byte *)(_DAT_ram_80322d64 + 0x80323d6c) |
                         (&DAT_ram_800220a0)[iVar8 + uVar15];
                    bVar1 = DAT_ram_8032416c;
                  }
                  else {
                    iVar8 = FUN_ram_000062dc(uVar14);
                    bVar1 = (&DAT_ram_800220a0)[iVar8 + uVar15] | *(byte *)(iVar7 + -0x7fcdc294);
                    *(byte *)(iVar7 + -0x7fcdc294) = bVar1;
                  }
                  FUN_ram_00007944(0x82,0x37,2,bVar1 | 0x200,iVar7,0,0,0);
                  bVar4 = true;
                  DAT_ram_80322d62 = 1;
                  uVar9 = (uint)DAT_ram_100008e9;
                }
                uVar15 = uVar15 + 1 & 0xff;
              } while (uVar15 < uVar9);
            }
            if ((iVar7 == 0x400) && (bVar4)) {
              _DAT_ram_80322d64 = FUN_ram_80024bb4(_DAT_ram_80322d64);
            }
            local_54 = local_54 + 1 & 0xffff;
            local_68 = local_68 + 1 & 0xff;
          } while ((int)local_68 < iVar16);
        }
      }
    }
    else {
      iVar16 = *piVar6;
      puVar11 = (uint *)(_DAT_ram_10001088 + iVar16 * 4);
      *puVar11 = *puVar11 | 0x80000000;
      _DAT_ram_10000ca4 = 0x80322d6c;
      iVar5 = FUN_ram_80024bd4(iVar16,0x400);
      if (iVar5 == 0x400) {
        *(int *)((uint)_DAT_ram_80322d64 * 4 + -0x7fcdd294) = iVar16;
      }
      local_4c = 0;
      do {
        cVar2 = *(char *)((int)piVar6 + local_4c + 0x28);
        if (cVar2 == -1) break;
        uVar13 = FUN_ram_000062dc(cVar2,DAT_ram_10000568);
        uVar13 = uVar13 & 0xff;
        uVar14 = 0;
        uVar12 = (uint)*(byte *)((int)piVar6 + local_4c + 0x30);
        if (uVar12 != 0) {
          do {
            if (((&DAT_ram_800220a8)[(int)(uVar13 + uVar14) >> 1] & uVar3) != 0) {
              if (iVar5 == 0x400) {
                iVar16 = FUN_ram_000062dc(uVar13,DAT_ram_100008e9);
                *(byte *)(_DAT_ram_80322d64 + 0x80323d6c) =
                     (&DAT_ram_800220a0)[iVar16 + uVar14] |
                     *(byte *)(_DAT_ram_80322d64 + 0x80323d6c);
                bVar1 = DAT_ram_8032416c;
              }
              else {
                iVar16 = FUN_ram_000062dc(uVar13,DAT_ram_100008e9);
                bVar1 = (&DAT_ram_800220a0)[iVar16 + uVar14] | *(byte *)(iVar5 + -0x7fcdc294);
                *(byte *)(iVar5 + -0x7fcdc294) = bVar1;
              }
              FUN_ram_00007944(0x82,0x37,2,bVar1 | 0x100,iVar5,0,0,0);
              DAT_ram_80322d62 = 1;
              uVar12 = (uint)*(byte *)((int)piVar6 + local_4c + 0x30);
            }
            uVar14 = uVar14 + 1 & 0xff;
          } while (uVar14 < uVar12);
        }
        local_4c = local_4c + 1 & 0xff;
      } while (local_4c < 8);
      if (iVar5 == 0x400) {
        _DAT_ram_80322d64 = FUN_ram_80024bb4(_DAT_ram_80322d64);
      }
    }
  }
  return;
}

