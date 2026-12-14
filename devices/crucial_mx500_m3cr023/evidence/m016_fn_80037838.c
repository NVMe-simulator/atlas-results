// module: m016; entry: 0x80037838; function: FUN_ram_80037838

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80037838(undefined4 param_1,int param_2,int param_3,uint param_4,int param_5)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  short *psVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint local_44;
  
  uVar9 = (uint)_DAT_ram_10000e04;
  iVar5 = (int)((uint)DAT_ram_1000056a << 9) >> 2;
  uVar6 = (uint)DAT_ram_100010f8;
  uVar10 = param_5 + 1U & 0xff;
  do {
    uVar11 = uVar10 - 1;
    uVar10 = uVar11 & 0xff;
    DAT_ram_10000577 = (byte)uVar11;
    sVar2 = *(short *)(param_2 + uVar10 * 2);
    if ((sVar2 != -1) &&
       (((&DAT_ram_800220a0)[(byte)(&DAT_ram_1000055c)[uVar10]] &
        (&DAT_ram_100005cc)
        [*(byte *)(*(byte *)((uVar6 ^ 1) * 4 + uVar10 + 0x100010f0) + 0x10000560)]) != 0)) {
      iVar3 = uVar10 * 0x60;
      uVar11 = uVar10 * DAT_ram_1000056a + param_3 & 0xffff;
      if (((*(byte *)(iVar3 + 0x10001c54) & 0xe0) != 0x60) ||
         (*(byte *)(iVar3 + 0x10001c55) != param_4)) {
        DAT_ram_100009cd = DAT_ram_100009cd & 0xef | 0x10;
        return;
      }
      if ((*(byte *)(iVar3 + 0x10001c54) & 0xf) == 4) {
        if (DAT_ram_100007b0 != DAT_ram_10000df5 && DAT_ram_100007b0 != 0) {
          FUN_ram_8002d298(&DAT_ram_100008a8,8);
          uVar10 = (uint)DAT_ram_10000577;
          sVar2 = *(short *)(param_2 + uVar10 * 2);
        }
        iVar3 = FUN_ram_000062c0(sVar2,(&DAT_ram_10000914)[uVar10]);
        uVar13 = (uint)DAT_ram_10000557;
        iVar4 = FUN_ram_000062dc(*(undefined2 *)(param_2 + (uint)DAT_ram_10000577 * 2),
                                 (&DAT_ram_10000914)[DAT_ram_10000577]);
        uVar10 = (uint)DAT_ram_10000577;
        _DAT_ram_100008e0 = (uint)DAT_ram_10000556 * iVar4 + uVar13 * iVar3 + uVar10;
        iVar3 = _DAT_ram_100008e0 << (DAT_ram_10000dda & 0x1f);
        uVar13 = 0;
        if (DAT_ram_10000636 != 0) {
          do {
            uVar14 = 0;
            if (DAT_ram_10000ddb != 0) {
              do {
                uVar12 = (uint)*(ushort *)(uVar13 * 0x18 + uVar10 * 0x60 + uVar14 * 2 + 0x10001c56);
                bVar1 = false;
                if (uVar12 != 0xffff) {
                  FUN_ram_000076c4(_DAT_ram_1000084c < uVar12 << (DAT_ram_10000e06 & 0x1f),0x35,3,0,
                                   uVar12);
                  piVar7 = (int *)(*(int *)(&DAT_ram_100022c8 + param_4 * 4) + uVar12 * 4);
                  iVar4 = *piVar7;
                  if (DAT_ram_100007b0 == 0) {
                    if (iVar3 == iVar4) {
LAB_ram_80037ad8:
                      bVar1 = true;
                    }
                  }
                  else if (iVar4 == -1) {
                    *piVar7 = iVar3;
                    psVar8 = (short *)(param_4 * 2 + 0x10001b0c);
                    *psVar8 = *psVar8 + 1;
                    goto LAB_ram_80037ad8;
                  }
                }
                if (bVar1) {
                  FUN_ram_800375fc(1,uVar11 * 0x200 + 0x40000000,
                                   _DAT_ram_10001088 +
                                   (uVar12 + _DAT_ram_10000dd0 * param_4 <<
                                   (DAT_ram_10000e06 & 0x1f)) * 4,(uint)_DAT_ram_10000e04 << 2,0,0);
                  _DAT_ram_100007ac = _DAT_ram_100007ac + -1;
                }
                uVar11 = uVar11 + ((int)(uVar9 << 2) >> 9 & 0xffU) & 0xffff;
                iVar3 = iVar3 + 1;
                uVar14 = uVar14 + 1 & 0xff;
              } while (uVar14 < DAT_ram_10000ddb);
            }
            uVar10 = (uint)DAT_ram_10000577;
            uVar13 = uVar13 + 1 & 0xff;
          } while (uVar13 < DAT_ram_10000636);
        }
      }
      else if ((((*(byte *)(iVar3 + 0x10001c54) & 0xf) == 6) &&
               (uVar13 = (uint)DAT_ram_100007b0, uVar13 != 0)) &&
              (uVar13 - 1 == (uint)*(byte *)(iVar3 + 0x10001c5c))) {
        uVar10 = uVar13 - 1 & 0xff;
        DAT_ram_100007b0 = (byte)(uVar13 - 1);
        psVar8 = (short *)(param_4 * 2 + 0x10001b0c);
        if (*psVar8 == 0) {
          if (uVar10 == DAT_ram_10000df5 - 1) {
            iVar4 = ((uint)_DAT_ram_10000dd0 - uVar10 * iVar5 & 0xffff) << 2;
          }
          else {
            iVar4 = (uint)DAT_ram_1000056a << 9;
          }
          FUN_ram_00010a90(1,uVar11 * 0x200 + 0x40000000,
                           *(int *)(&DAT_ram_100022c8 + param_4 * 4) + uVar10 * iVar5 * 4,iVar4,0,1)
          ;
          if (DAT_ram_100007b0 == 0) {
            _DAT_ram_100007ac =
                 CONCAT11(*(undefined1 *)(iVar3 + 0x10001c58),*(undefined1 *)(iVar3 + 0x10001c59));
            *psVar8 = _DAT_ram_100007ac;
            FUN_ram_00010f10(_DAT_ram_1000103c,(uint)_DAT_ram_1000003a << 2,0,1);
            uVar11 = 0;
            uVar10 = (uint)_DAT_ram_10000dd0;
            if (uVar10 != 0) {
              do {
                uVar13 = *(uint *)(*(int *)(&DAT_ram_100022c8 + param_4 * 4) + uVar11 * 4);
                if (uVar13 != 0xffffffff) {
                  FUN_ram_000093ec(_DAT_ram_1000103c,uVar13 >> (DAT_ram_10000dda & 0x1f));
                  uVar10 = (uint)_DAT_ram_10000dd0;
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < uVar10);
            }
          }
          uVar10 = (uint)DAT_ram_10000577;
        }
        else {
          if (uVar10 == DAT_ram_10000df5 - 1) {
            _DAT_ram_100007ae = 0;
            FUN_ram_00010f10(_DAT_ram_1000103c,(uint)_DAT_ram_1000003a << 2,0,1);
            uVar10 = (uint)DAT_ram_100007b0;
          }
          uVar13 = uVar10 * iVar5;
          local_44 = (uVar10 + 1) * iVar5;
          if (_DAT_ram_10000dd0 < local_44) {
            local_44 = (uint)_DAT_ram_10000dd0;
          }
          iVar3 = 0;
          for (; uVar13 < local_44; uVar13 = uVar13 + 1) {
            piVar7 = (int *)(*(int *)(&DAT_ram_100022c8 + param_4 * 4) + uVar13 * 4);
            if ((*piVar7 == -1) &&
               (iVar4 = *(int *)(uVar11 * 0x200 + 0x40000000 + iVar3 * 4), iVar4 != -1)) {
              *piVar7 = iVar4;
              *psVar8 = *psVar8 + 1;
              _DAT_ram_100007ae = _DAT_ram_100007ae + 1;
              FUN_ram_000093ec(_DAT_ram_1000103c,
                               *(uint *)(*(int *)(&DAT_ram_100022c8 + param_4 * 4) + uVar13 * 4) >>
                               (DAT_ram_10000dda & 0x1f));
            }
            iVar3 = iVar3 + 1;
          }
          uVar10 = (uint)DAT_ram_10000577;
          if (DAT_ram_100007b0 == 0) {
            _DAT_ram_100007ac = _DAT_ram_100007ae;
          }
        }
      }
    }
    if (uVar10 == 0) {
      return;
    }
  } while( true );
}

