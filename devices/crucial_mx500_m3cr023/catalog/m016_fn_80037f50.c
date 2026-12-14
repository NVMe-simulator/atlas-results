// module: m016; entry: 0x80037f50; function: FUN_ram_80037f50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80037f50(int param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint local_64;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  short local_48 [2];
  undefined4 local_44;
  undefined4 local_40;
  
  local_58 = DAT_ram_0001f6dc;
  local_54 = DAT_ram_0001f6e0;
  local_50 = DAT_ram_0001f6e4;
  local_4c = DAT_ram_0001f6e8;
  uVar8 = (uint)DAT_ram_10000556;
  iVar6 = FUN_ram_000093c0(&DAT_ram_10000df0,param_1);
  if (iVar6 != 0) {
    return;
  }
  local_44 = DAT_ram_0001f6ec;
  local_40 = DAT_ram_0001f6f0;
  do {
  } while ((uint)DAT_ram_1000056a * (uint)DAT_ram_10000556 != 0x200 &&
           0x3ff < (uint)DAT_ram_1000056a * (uint)DAT_ram_10000556 * 2);
  FUN_ram_00007944(0x41,0x13,1,param_1,0,0,0,0);
  FUN_ram_0000fefc(0);
  local_64 = 0;
  FUN_ram_00010fec(0x100010f0,8,0);
  DAT_ram_100010f8 = 1;
  sVar2 = *(short *)(param_1 * 2 + 0x10000690);
  if (sVar2 != -1) {
    puVar9 = (ushort *)(param_1 * 2 + 0x100006d4);
    if (*puVar9 != 0) {
      _DAT_ram_100005c6 = *puVar9 - 1;
      _DAT_ram_10000716 = _DAT_ram_100005c6;
      FUN_ram_0000ff5c();
      if (DAT_ram_10000556 != 0) {
        uVar12 = local_64;
        do {
          sVar5 = (ushort)(byte)(&DAT_ram_10000914)[uVar12] * _DAT_ram_100005c6 +
                  (ushort)DAT_ram_10000576;
          if (DAT_ram_10000577 < uVar12) {
            sVar4 = sVar5 + -1;
          }
          else {
            sVar4 = sVar5;
          }
          local_48[uVar12 - 8] = sVar4;
          if (DAT_ram_10000577 < uVar12) {
            sVar5 = sVar5 + -1;
          }
          local_48[uVar12 - 4] = sVar5;
          uVar12 = uVar12 + 1 & 0xff;
        } while (uVar12 < DAT_ram_10000556);
      }
      uVar12 = 0;
      if (DAT_ram_10000629 != 0) {
        do {
          uVar3 = FUN_ram_000062dc((local_58 & 0xffff) - uVar12,DAT_ram_10000914);
          *(undefined1 *)((int)local_48 + uVar12 + 4) = uVar3;
          uVar12 = uVar12 + 1 & 0xff;
        } while (uVar12 < DAT_ram_10000629);
      }
      _DAT_ram_1000103c = &DAT_ram_801eac6c;
      _DAT_ram_100007ac = _DAT_ram_10000dd0;
      uVar12 = (uint)DAT_ram_10000577;
      DAT_ram_100007b0 = DAT_ram_10000df5;
      DAT_ram_10000d14 = 0;
      uVar14 = 1;
      local_48[0] = 0;
      local_48[1] = (ushort)DAT_ram_1000056a * (ushort)DAT_ram_10000556;
      FUN_ram_80037e18(sVar2,0,uVar12,&local_58);
      uVar7 = FUN_ram_000062dc(1,DAT_ram_10000629);
      sVar5 = 0;
      while( true ) {
        if ((((1 << (uVar8 & 0x1f)) - 1U & 0xff) == (uint)DAT_ram_10000d14) ||
           (_DAT_ram_100007ac == 0)) goto LAB_ram_8003837a;
        if ((param_2 != 0) &&
           ((iVar6 = FUN_ram_00000610(0), iVar6 == 0 || (DAT_ram_1000121a != '\0')))) break;
        FUN_ram_80037710(&local_50,uVar12,param_1);
        iVar6 = FUN_ram_80047980(0);
        if (iVar6 != 0) {
          DAT_ram_100009cd = DAT_ram_100009cd & 0xef | 0x10;
          goto LAB_ram_8003837a;
        }
        uVar13 = 0;
        do {
          uVar11 = 0;
          if (DAT_ram_10000636 != 0) {
            do {
              FUN_ram_000109fc(uVar11 * 0x18 + uVar13 * 0x60 + 0x10001c54,
                               (uint)(byte)(&DAT_ram_1000055c)[uVar13] * 0x10000 + uVar11 * 0x1c +
                               0x50100142,0x18);
              uVar11 = uVar11 + 1 & 0xff;
            } while (uVar11 < DAT_ram_10000636);
          }
          uVar13 = uVar13 + 1 & 0xff;
        } while (uVar13 <= uVar12);
        sVar4 = local_48[uVar14];
        do {
        } while (DAT_ram_50001320 != ' ');
        uVar13 = (uint)*(byte *)((int)local_48 + (uVar7 & 0xff) + 4);
        FUN_ram_80037e18(sVar2,sVar4,*(char *)(uVar13 + 0x10000918) + -1,&local_50);
        FUN_ram_80037838(sVar2,&local_58,sVar5,param_1,uVar12);
        if ((DAT_ram_100009cd & 0x10) != 0) goto LAB_ram_8003837a;
        uVar12 = 0;
        if (DAT_ram_10000556 != 0) {
          do {
            local_48[uVar12 - 8] = local_48[uVar12 - 4];
            uVar12 = uVar12 + 1 & 0xff;
          } while (uVar12 < DAT_ram_10000556);
        }
        uVar12 = *(byte *)(uVar13 + 0x10000918) - 1 & 0xff;
        uVar7 = FUN_ram_000062dc((uVar7 & 0xff) + 1,DAT_ram_10000629);
        uVar14 = uVar14 ^ 1;
        sVar5 = sVar4;
      }
      local_64 = 1;
LAB_ram_8003837a:
      do {
      } while (DAT_ram_50001320 != ' ');
      FUN_ram_000062fc(0x100);
      FUN_ram_8002d950();
      if (local_64 == 0) {
        bVar10 = DAT_ram_100009cd & 0x10;
        if ((((DAT_ram_100009cd & 0x10) == 0) && (DAT_ram_100007b0 == '\0')) &&
           (_DAT_ram_100007ac != 0)) {
          DAT_ram_100009cd = DAT_ram_100009cd & 0xef | 0x10;
          bVar10 = 0x10;
        }
        if (bVar10 == 0) {
          uVar1 = *puVar9;
          iVar6 = FUN_ram_8002ff08(sVar2);
          if (iVar6 + 1U != (uint)uVar1) {
            *puVar9 = _DAT_ram_10000964;
            *(undefined1 *)(param_1 + 0x10001c14) = 1;
          }
        }
        else {
          FUN_ram_800324fc();
          FUN_ram_0000ff10(0,0);
          if (DAT_ram_10000cfb == '\0') {
            FUN_ram_800336ec(0);
          }
        }
        if ((DAT_ram_100009cd & 0x10) == 0) {
          uVar8 = 0;
          if (_DAT_ram_10000dd0 != 0) {
            do {
              if ((param_2 != 0) &&
                 ((iVar6 = FUN_ram_00000610(0), iVar6 == 0 || (DAT_ram_1000121a != '\0')))) {
                local_64 = 1;
                break;
              }
              if (*(int *)(*(int *)(&DAT_ram_100022c8 + param_1 * 4) + uVar8 * 4) == -1) {
                FUN_ram_00010f10(_DAT_ram_10001088 +
                                 (_DAT_ram_10000de8 * param_1 + (uVar8 << (DAT_ram_10000e06 & 0x1f))
                                 ) * 4,(uint)_DAT_ram_10000e04 << 2,0xffffffff,0);
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < _DAT_ram_10000dd0);
          }
          do {
          } while (DAT_ram_50000220 != '\x04');
          FUN_ram_000062fc(0x100);
        }
      }
      if (local_64 != 0) {
        *(undefined2 *)(param_1 * 2 + 0x10001b0c) = 0;
        FUN_ram_00010f10(*(undefined4 *)(&DAT_ram_100022c8 + param_1 * 4),
                         (uint)_DAT_ram_10000dd0 << 2,0xffffffff,1);
      }
      goto LAB_ram_800385bc;
    }
  }
  uVar8 = 0;
  if (_DAT_ram_10000dd0 != 0) {
    do {
      if ((param_2 != 0) &&
         ((iVar6 = FUN_ram_00000610(0), iVar6 == 0 || (DAT_ram_1000121a != '\0')))) {
        local_64 = 1;
        break;
      }
      FUN_ram_00010f10(_DAT_ram_10001088 +
                       (_DAT_ram_10000de8 * param_1 + (uVar8 << (DAT_ram_10000e06 & 0x1f))) * 4,
                       (uint)_DAT_ram_10000e04 << 2,0xffffffff,0);
      uVar8 = uVar8 + 1;
    } while (uVar8 < _DAT_ram_10000dd0);
  }
  do {
  } while (DAT_ram_50000220 != '\x04');
  FUN_ram_000062fc(0x100);
LAB_ram_800385bc:
  if (((DAT_ram_100009cd & 0x10) == 0) && (local_64 == 0)) {
    FUN_ram_000093ec(&DAT_ram_10000df0,param_1);
    DAT_ram_10000df4 = DAT_ram_10000df4 + '\x01';
    if (DAT_ram_10000df4 == DAT_ram_10000de0) {
      DAT_ram_10000868 = DAT_ram_10000868 & 0xef | 0x10;
      DAT_ram_10000e86 = 0;
      DAT_ram_10000e87 = 0;
      _DAT_ram_10000c6c = _DAT_ram_10000c6c + 1;
    }
  }
  FUN_ram_00008434();
  FUN_ram_0000ff10(0,0);
  FUN_ram_00007944(0x41,0x14,0,0,0,0,0,0);
  return;
}

