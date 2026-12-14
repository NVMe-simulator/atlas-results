// module: m016; entry: 0x80058690; function: FUN_ram_80058690

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80058690(uint param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte bVar17;
  uint uVar18;
  uint local_7c;
  int local_74;
  uint local_70;
  uint local_6c;
  uint local_64;
  int local_50;
  
  local_74 = 0x100024e8;
  bVar17 = 0;
  bVar2 = false;
  _DAT_ram_10000ff0 = _DAT_ram_10000ff8 << 3;
  uVar16 = (uint)_DAT_ram_10000d0c;
  if ((uVar16 != 0xffff) && (_DAT_ram_100008b0 != 0)) {
    _DAT_ram_100010de = 0xffff;
    local_74 = _DAT_ram_10000d08;
    goto LAB_ram_800588ac;
  }
  uVar16 = (uint)_DAT_ram_100010de;
  if ((uVar16 != 0xffff) && (iVar5 = *(int *)(uVar16 * 4 + -0x7fe33bc0), iVar5 != 0 && iVar5 != -1))
  goto LAB_ram_800588ac;
  FUN_ram_0001e54c(0);
  _DAT_ram_10000ca4 = 0x801cc440;
  uVar16 = FUN_ram_0001e634(0,8,0xffffffe,0,0,1,0);
  if (uVar16 == 0xffff) goto LAB_ram_800588ac;
  _DAT_ram_100010de = (ushort)uVar16;
  if ((int)uVar16 < (int)(uint)_DAT_ram_10000038) {
    uVar7 = *(undefined4 *)
             (&DAT_ram_10001048 + (uint)DAT_ram_10000d0f * 4 + (uint)DAT_ram_10000d0e * 4);
LAB_ram_800587ec:
    uVar8 = (uint)_DAT_ram_10000fb0;
  }
  else {
    iVar5 = FUN_ram_000093c0(0x801ea840,uVar16);
    uVar7 = *(undefined4 *)
             (&DAT_ram_10001048 + (uint)DAT_ram_10000d0f * 4 + (uint)DAT_ram_10000d0e * 4);
    if (iVar5 != 0) goto LAB_ram_800587ec;
    uVar8 = _DAT_ram_10000a38;
  }
  uVar8 = FUN_ram_00012074(uVar16,uVar8,uVar7,1,1);
  if (uVar8 != 0) {
    if ((uVar8 & 1) != 0) {
      FUN_ram_800441ac(uVar16,_DAT_ram_100005c6,0x14,0xff);
      FUN_ram_0001099c(_DAT_ram_80320c04,0x100005d8,0x20);
    }
    FUN_ram_00010f10(*(undefined4 *)
                      (&DAT_ram_10001048 + (uint)DAT_ram_10000d0f * 4 + (uint)DAT_ram_10000d0e * 4),
                     _DAT_ram_10000900 << 2,0xffffffff,1);
    FUN_ram_80032628(uVar16,1,0,0);
    FUN_ram_00012b34(uVar16,*(undefined4 *)
                             (&DAT_ram_10001048 +
                             (uint)DAT_ram_10000d0f * 4 + (uint)DAT_ram_10000d0e * 4));
  }
  FUN_ram_00010fec(0x100024ea,0x40,0);
LAB_ram_800588ac:
  local_70 = 0;
  local_6c = 0;
  local_7c = param_1;
  if (uVar16 != 0xffff) {
    if (((int)uVar16 < (int)(uint)_DAT_ram_10000038) ||
       (iVar5 = FUN_ram_000093c0(0x801ea840,uVar16), iVar5 != 0)) {
      local_64 = _DAT_ram_10000904;
    }
    else {
      local_64 = _DAT_ram_100008fc;
    }
    _DAT_ram_100010e0 = (short)uVar16;
    while (local_7c != 0) {
      while ((DAT_ram_10000e9b != '\0' || (DAT_ram_10000efb <= DAT_ram_10000ec6))) {
        FUN_ram_00015a2c();
      }
      iVar5 = local_70 * 0x10 + local_6c * 2;
      uVar8 = (uint)*(ushort *)(local_74 + iVar5 + 2);
      iVar5 = iVar5 + local_74;
      if ((uVar8 < local_64) &&
         (((&DAT_ram_800220a8)[(byte)(&DAT_ram_1000055c)[local_70]] &
          (ushort)(byte)(&DAT_ram_100005cc)[*(byte *)(local_6c + 0x10000560)]) != 0)) {
        uVar10 = (int)uVar8 >> (DAT_ram_100008f0 & 0x1f);
        uVar8 = DAT_ram_100008ef - 1 & uVar8 & 0xff;
        uVar11 = ((uint)DAT_ram_10000557 * (uVar10 & 0xffff) + DAT_ram_10000556 * local_6c +
                  local_70 << (DAT_ram_100008f0 & 0x1f)) + uVar8;
        bVar1 = false;
        uVar15 = 0;
        if (uVar8 < DAT_ram_100008ef) {
          do {
            if (local_7c == 0) break;
            uVar13 = *(uint *)(*(int *)(&DAT_ram_10001048 +
                                       (uint)DAT_ram_10000d0f * 4 + (uint)DAT_ram_10000d0e * 4) +
                              uVar11 * 4);
            bVar3 = false;
            uVar14 = uVar13;
            if (uVar13 != 0xffffffff) {
              uVar14 = uVar13 & 0x7fffffff;
              uVar12 = *(uint *)(_DAT_ram_10001088 + uVar13 * 4);
              uVar13 = (uint)DAT_ram_10001085;
              if ((uVar12 & 0x60000000) == 0x40000000) {
                uVar18 = *(uint *)((uVar12 & 0xffff) * 4 + -0x7fdf50e4);
                uVar12 = uVar18 & *(uint *)(&DAT_ram_80022150 + uVar13 * 4);
                if ((uVar18 >> (uVar13 & 0x1f) & 0xffff) == (uint)_DAT_ram_10000d0c &&
                    uVar11 == uVar12) {
                  _DAT_ram_100008b0 = _DAT_ram_100008b0 + -1;
                }
                uVar18 = 0xffff;
              }
              else {
                uVar18 = (uVar12 & 0x3fffffff) >> (uVar13 & 0x1f) & 0xffff;
                uVar12 = *(uint *)(&DAT_ram_80022150 + uVar13 * 4) & uVar12;
              }
              if (uVar18 == uVar16 && uVar11 == uVar12) {
                bVar3 = true;
              }
            }
            if (bVar3) {
              local_50 = 0;
              if ((bVar1) && ((DAT_ram_100008ee - 1 & uVar8) == 0)) {
                uVar15 = uVar15 + 1 & 0xff;
              }
              else if (bVar1) {
                local_50 = 1;
              }
              bVar1 = true;
            }
            else {
              if (bVar1) {
                uVar15 = uVar15 + 1 & 0xff;
              }
              bVar1 = false;
            }
            FUN_ram_000076c4(8 < uVar15,0x6b,2,uVar15,0xa1,0,0);
            puVar6 = _DAT_ram_100055c4;
            if (bVar1) {
              if (local_50 == 0) {
                if (uVar15 == 0) {
                  iVar9 = (uint)DAT_ram_10000eb0 * 0x44;
                  _DAT_ram_100055c4 = (uint *)(iVar9 + 0x10004084);
                  *(undefined2 *)(iVar9 + 0x100040c4) = 0xfffe;
                  *(uint *)(iVar9 + 0x10004084) = uVar14;
                  *(short *)(iVar9 + 0x10004088) = (short)uVar16;
                  *(short *)(iVar9 + 0x1000408a) = (short)uVar10;
                  *(char *)(iVar9 + 0x100040bc) = (char)local_70;
                  *(char *)(iVar9 + 0x100040bd) = (char)local_6c;
                  uVar4 = FUN_ram_000083b8(uVar16);
                  puVar6 = _DAT_ram_100055c4;
                  *(undefined1 *)((int)_DAT_ram_100055c4 + 0x3a) = uVar4;
                  *(undefined1 *)((int)puVar6 + 0x3d) = 0x14;
                  *(undefined1 *)(puVar6 + 0xf) = 8;
                  *(undefined1 *)((int)puVar6 + 0x29) = 0xff;
                  *(undefined1 *)((int)puVar6 + 0x3e) = 0;
                  DAT_ram_10000eb0 = FUN_ram_00009ccc(DAT_ram_10000eb0);
                  DAT_ram_10000ec6 = DAT_ram_10000ec6 + 1;
                  *(char *)(local_70 + 0x10000ec8) = *(char *)(local_70 + 0x10000ec8) + '\x01';
                }
                puVar6 = _DAT_ram_100055c4;
                *(undefined2 *)((int)_DAT_ram_100055c4 + uVar15 * 2 + 8) = _DAT_ram_10000924;
                *(short *)((int)puVar6 + uVar15 * 2 + 0x18) = _DAT_ram_10000ff0;
                *(char *)((int)puVar6 + uVar15 + 0x28) = (char)(uVar8 << (DAT_ram_100008ea & 0x1f));
                if (uVar15 + 1 < 8) {
                  *(undefined1 *)((int)puVar6 + uVar15 + 0x29) = 0xff;
                }
                *(char *)((int)puVar6 + uVar15 + 0x30) = DAT_ram_100008e9;
              }
              else {
                *(char *)((int)_DAT_ram_100055c4 + uVar15 + 0x30) =
                     *(char *)((int)_DAT_ram_100055c4 + uVar15 + 0x30) + DAT_ram_100008e9;
              }
              *(char *)((int)puVar6 + 0x3e) = *(char *)((int)puVar6 + 0x3e) + '\x01';
              uVar13 = (uint)_DAT_ram_10000ff8;
              *(uint *)(uVar13 * 4 + -0x7fe010e4) = uVar14;
              *(undefined2 *)(uVar13 * 2 + -0x7fdf70e4) = 0xfffe;
              bVar2 = true;
              FUN_ram_00017330(uVar14);
              _DAT_ram_10000ff0 = FUN_ram_0000da38(_DAT_ram_10000ff0,DAT_ram_100008e9,2);
              _DAT_ram_10000ffc = _DAT_ram_10000ffc + 1;
              _DAT_ram_10000924 = FUN_ram_0000da38(_DAT_ram_10000924,DAT_ram_100008e9,0);
              local_7c = local_7c - 1 & 0xffff;
              if (_DAT_ram_10000d0c == uVar16) {
                _DAT_ram_100008b0 = _DAT_ram_100008b0 + -1;
              }
            }
            uVar8 = uVar8 + 1 & 0xff;
            uVar11 = uVar11 + 1;
            *(short *)(iVar5 + 2) = *(short *)(iVar5 + 2) + 1;
          } while (uVar8 < DAT_ram_100008ef);
        }
        if (bVar2) {
          local_70 = FUN_ram_000062dc(local_70 + 1,DAT_ram_10000556);
          local_70 = local_70 & 0xff;
          if (local_70 == 0) {
            local_6c = FUN_ram_000062dc(local_6c + 1,DAT_ram_10000554);
            local_6c = local_6c & 0xff;
          }
        }
        bVar17 = 0;
      }
      else {
        iVar5 = FUN_ram_0000993c(local_70,local_6c);
        if (iVar5 != 0) {
          bVar17 = bVar17 + 1;
        }
        local_70 = FUN_ram_000062dc(local_70 + 1,DAT_ram_10000556);
        local_70 = local_70 & 0xff;
        if (local_70 == 0) {
          local_6c = FUN_ram_000062dc(local_6c + 1,DAT_ram_10000554);
          local_6c = local_6c & 0xff;
        }
        if (DAT_ram_10000557 <= bVar17) {
          _DAT_ram_100010de = 0xffff;
          _DAT_ram_100010e0 = 0xffff;
          break;
        }
      }
      if (DAT_ram_500000f1 == '\0') {
        FUN_ram_00015a2c();
      }
    }
  }
  while ((DAT_ram_10000ec6 != 0 || (DAT_ram_10001011 != '\0'))) {
    FUN_ram_00015a2c();
  }
  FUN_ram_000179f8(local_7c,param_2);
  return;
}

