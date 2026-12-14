// module: m016; entry: 0x8004aa94; function: FUN_ram_8004aa94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_8004aa94(uint param_1)

{
  bool bVar1;
  ushort uVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 extraout_var;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  ushort uVar9;
  short *psVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  byte bVar15;
  uint uVar16;
  byte bVar17;
  uint uVar18;
  byte bVar19;
  uint uVar20;
  undefined1 *puVar21;
  uint uVar22;
  uint uStack_164;
  int iStack_154;
  uint uStack_150;
  ushort uStack_148;
  ushort local_13c [128];
  
  uStack_148 = 0;
  FUN_ram_00007944(0x41,0x7b,1,param_1,0,0,0,0);
  FUN_ram_00010fec(local_13c,0x100,0);
  FUN_ram_00009890();
  if ((int)param_1 < (int)(uint)_DAT_ram_10000038) {
    _DAT_ram_10000946 = 0;
  }
  else {
    sVar3 = FUN_ram_000062c0(param_1,_DAT_ram_1000062e);
    _DAT_ram_10000946 = sVar3 + 1;
  }
  if ((DAT_ram_1000000a & 0x40) != 0) {
    FUN_ram_00011334(1);
  }
  FUN_ram_0000e534();
  FUN_ram_8004a6c0();
  FUN_ram_0000e4f8();
  if ((DAT_ram_1000000a & 0x40) != 0) {
    FUN_ram_00011334(0);
  }
  uVar2 = *(ushort *)(&DAT_ram_800b0000 + param_1 * 2);
  uStack_150 = (uint)uVar2;
  if (uStack_150 == 0) {
    uVar11 = 0;
    while (uVar11 < 0x80) {
      bVar17 = 0;
      do {
        bVar1 = DAT_ram_10000629 <= bVar17;
        bVar19 = 0;
        do {
          if (DAT_ram_10000556 <= bVar19) {
            bVar1 = true;
          }
          bVar15 = 0;
          do {
            if ((bVar15 < DAT_ram_10000636) && (!bVar1)) {
              local_13c[uVar11] = (ushort)param_1;
            }
            uVar11 = uVar11 + 1 & 0xffff;
            bVar15 = bVar15 + 1;
          } while (bVar15 < 4);
          bVar19 = bVar19 + 1;
        } while (bVar19 < 4);
        bVar17 = bVar17 + 1;
      } while (bVar17 < 8);
    }
  }
  else {
    uVar11 = 0;
    do {
      local_13c[uVar11] = (&DAT_ram_800b4000)[uVar11 + uStack_150 * 0x80];
      uVar11 = uVar11 + 1 & 0xffff;
    } while (uVar11 < 0x80);
  }
  uVar11 = FUN_ram_8004a8a8(param_1);
  DAT_ram_1000097e = '\x01' - (char)uVar11;
  if (1 < uVar11) {
    DAT_ram_1000097e = '\0';
  }
  puVar5 = (undefined1 *)(param_1 + 0x801ba440);
  if ((int)param_1 < (int)(uint)_DAT_ram_10000038) {
    iStack_154 = _DAT_ram_10000db0 + (uint)*(byte *)(param_1 + 0x801ba440);
  }
  else {
    iStack_154 = _DAT_ram_10000d9c + (uint)*(byte *)(param_1 + 0x801ba440);
    iVar12 = FUN_ram_000093c0(0x801ea840,param_1);
    if (iVar12 != 0) {
      uStack_148 = 1;
    }
  }
  if (uVar11 == 0) {
    *(undefined4 *)(param_1 * 4 + -0x7fe33bc0) = 0xffffffff;
    *puVar5 = 0xfe;
    FUN_ram_000093ec(0x80171000,param_1);
    if ((int)param_1 < (int)(uint)_DAT_ram_10000038) {
      _DAT_ram_10000088 = _DAT_ram_10000088 + 1;
      if (_DAT_ram_10000d7a != 0) {
        _DAT_ram_10000d7a = _DAT_ram_10000d7a + -1;
      }
    }
    else {
      _DAT_ram_10000036 = _DAT_ram_10000036 + 1;
      if (_DAT_ram_10000d72 != 0) {
        _DAT_ram_10000d72 = _DAT_ram_10000d72 + -1;
      }
    }
    FUN_ram_8002e1ec();
  }
  _DAT_ram_1000008a = _DAT_ram_801eac6c;
  puVar21 = &DAT_ram_801eac6c + (uint)_DAT_ram_801eac6c * 0x20;
  uVar18 = 0;
  uStack_164 = param_1;
  if (DAT_ram_10000554 != 0) {
    do {
      uVar20 = 0;
      if (DAT_ram_10000556 != 0) {
        do {
          uVar16 = 0;
          uVar7 = (uint)DAT_ram_10000636;
          if (uVar7 != 0) {
            do {
              uVar14 = uVar20 * 4;
              uVar22 = 1 << (uVar14 + uVar16 & 0x1f);
              if ((uVar22 & *(uint *)(&DAT_ram_8020f248 + uVar18 * 4)) == 0) {
                if (uVar11 == 0) {
                  iVar13 = uVar18 * 0x10 + uVar14 + uVar16;
                  iVar12 = (uint)_DAT_ram_10000946 * 0x2000 + iVar13 * 0x40;
                  if (*(ushort *)(iVar12 + -0x7fecc000) < 0x1f) {
                    uVar9 = *(ushort *)(iVar12 + -0x7fecc000) + 1;
                    *(ushort *)(iVar12 + (uint)uVar9 * 2 + -0x7fecc000) = local_13c[iVar13];
                    *(ushort *)(iVar12 + -0x7fecc000) = uVar9;
                  }
                  uVar6 = 3;
                  goto LAB_ram_8004afe2;
                }
              }
              else {
                if ((DAT_ram_1000001a & 1) == 0) {
                  FUN_ram_000076c4((*(uint *)(&DAT_ram_8020f248 + uVar18 * 4) >> (uVar14 & 0x1f) &
                                   0xf) != 0xf,0x4b,1,0xa3,0,0,0);
                }
                iVar12 = uVar18 * 0x10 + uVar14 + uVar16;
                uVar9 = local_13c[iVar12];
                puVar8 = (uint *)(((uint)uVar9 * 8 + uVar18) * 4 + -0x7fe8ec00);
                *puVar8 = *puVar8 | uVar22;
                uVar7 = FUN_ram_000062c0((uint)DAT_ram_1000056a << 9,0x20);
                if (_DAT_ram_1000008a < uVar7) {
                  *(ushort *)(puVar21 + 2) = uVar9;
                  iVar13 = _DAT_ram_80320c04;
                  *(undefined2 *)(puVar21 + 4) = *(undefined2 *)(_DAT_ram_80320c04 + 0x22);
                  uVar9 = uStack_148 | (ushort)*(byte *)(iVar13 + 0x28) << 8;
                  *(ushort *)(puVar21 + 6) = uVar9;
                  if (uStack_150 != 0) {
                    *(ushort *)(puVar21 + 6) = uVar9 | 0x80;
                  }
                  *(ushort *)(puVar21 + 8) = (ushort)(uVar20 << 8) | (ushort)uVar18;
                  FUN_ram_8005202c(param_1,uVar20,uVar18);
                  *(undefined2 *)(puVar21 + 10) = extraout_var;
                  uVar4 = FUN_ram_8005202c(param_1,uVar20,uVar18);
                  *(undefined2 *)(puVar21 + 0xc) = uVar4;
                  if (*(byte *)(_DAT_ram_80320c04 + 0x24) != 0xff) {
                    _DAT_ram_10000b80 =
                         _DAT_ram_10000b80 - (uint)*(byte *)(_DAT_ram_80320c04 + 0x24);
                  }
                  if ((DAT_ram_1000001a & 1) == 0) {
                    *(undefined2 *)(puVar21 + 0xe) = 0xff;
                  }
                  else {
                    *(short *)(puVar21 + 0xe) = (short)uVar16;
                  }
                  *(short *)(puVar21 + 0x10) = (short)iStack_154;
                  *(short *)(puVar21 + 0x12) = (short)((uint)iStack_154 >> 0x10);
                  *(short *)(puVar21 + 0x14) = (short)_DAT_ram_10001204;
                  *(short *)(puVar21 + 0x16) = (short)((uint)_DAT_ram_10001204 >> 0x10);
                  *(short *)(puVar21 + 0x18) = (short)_DAT_ram_10000e30;
                  *(ushort *)(puVar21 + 0x1a) = uVar2;
                  *(ushort *)(puVar21 + 0x1c) = (ushort)DAT_ram_10000944;
                  uVar4 = FUN_ram_8005204c(param_1);
                  *(undefined2 *)(puVar21 + 0x1e) = uVar4;
                  if (((DAT_ram_1000001a & 1) != 0) || (DAT_ram_10000636 - 1 == uVar16)) {
                    _DAT_ram_1000008a = _DAT_ram_1000008a + 1;
                    psVar10 = (short *)(uVar20 * 0x10 + uVar18 * 2 + -0x7fce85f8);
                    *psVar10 = *psVar10 + 1;
                    puVar21 = puVar21 + 0x20;
                  }
                }
                if (uVar11 != 0) {
                  uVar9 = FUN_ram_8004a7d0(iVar12);
                  local_13c[iVar12] = uVar9;
                  if (iVar12 == 0) {
                    FUN_ram_000093ec(0x80171000,param_1);
                    uStack_164 = (uint)local_13c[0];
                    FUN_ram_0000941c(0x80171000,uStack_164);
                    *(undefined1 *)(uStack_164 + 0x801ba440) = *puVar5;
                    *puVar5 = 0xfe;
                  }
                  uVar6 = 2;
LAB_ram_8004afe2:
                  FUN_ram_00007944(0x44,uVar6,0,0,0,0,0,0);
                }
                uVar7 = (uint)DAT_ram_10000636;
              }
              uVar16 = uVar16 + 1 & 0xff;
            } while (uVar16 < uVar7);
          }
          uVar20 = uVar20 + 1 & 0xff;
        } while (uVar20 < DAT_ram_10000556);
      }
      uVar18 = uVar18 + 1 & 0xff;
    } while (uVar18 < DAT_ram_10000554);
  }
  if (uVar11 != 0) {
    *(undefined4 *)(uStack_164 * 4 + -0x7fe33bc0) = 0xffffffff;
    *(undefined4 *)(param_1 * 4 + -0x7fe33bc0) = 0xffffffff;
    if (uStack_150 == 0) {
      uStack_150 = FUN_ram_8004aa04();
    }
    *(short *)(&DAT_ram_800b0000 + uStack_164 * 2) = (short)uStack_150;
    FUN_ram_0001099c(&DAT_ram_800b4000 + uStack_150 * 0x80,local_13c,0x100);
  }
  _DAT_ram_801eac6c = _DAT_ram_1000008a;
  _DAT_ram_10000948 = _DAT_ram_10000948 + 1;
  if ((DAT_ram_1000000a & 0x40) != 0) {
    FUN_ram_00011334(1);
  }
  DAT_ram_10000951 = 1;
  FUN_ram_8004a278(1,1,1);
  DAT_ram_10000951 = 2;
  FUN_ram_8004a278(0,0,0);
  if ((DAT_ram_1000000a & 0x40) != 0) {
    FUN_ram_00011334(0);
  }
  _DAT_ram_10000f6c = 0xffff;
  FUN_ram_00007944(0x41,0x7c,1,uStack_164,0,0,0,6);
  FUN_ram_00013b0c();
  return uStack_164;
}

