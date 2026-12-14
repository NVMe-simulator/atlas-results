// module: m016; entry: 0x19bd0; function: FUN_ram_00019bd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00019bd0(uint param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint local_74;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_4c;
  
  local_4c = 0;
  if (((&DAT_ram_802f6a88)[DAT_ram_10000cfa] == '\0') && ((DAT_ram_10000660 & 8) != 0)) {
    FUN_ram_8003d874();
  }
  DAT_ram_10001024 = 0;
  FUN_ram_000076c4((int)(uint)_DAT_ram_10000ffc <
                   (int)(((uint)DAT_ram_100008ef - (uint)DAT_ram_100008ee) * param_1),0x2f,1,0x25,0,
                   0,0);
  _DAT_ram_10000d28 = (param_1 << (DAT_ram_100008f0 & 0x1f)) + _DAT_ram_10000d28;
  uVar7 = (uint)_DAT_ram_10000ffa << (DAT_ram_100008ea & 0x1f);
  local_68 = uVar7 & 0xffff;
  iVar12 = (uint)DAT_ram_1000100e * 0x10;
  *(undefined2 *)(iVar12 + 0x10006c46) = 0x22;
  *(short *)(iVar12 + 0x10006c40) = (short)uVar7;
  *(ushort *)(iVar12 + 0x10006c42) = _DAT_ram_10000924;
  *(ushort *)(iVar12 + 0x10006c44) = (ushort)DAT_ram_10000568 * (short)param_2;
  uVar7 = (uint)DAT_ram_10000cfa;
  bVar6 = (&DAT_ram_802f6a88)[uVar7];
  *(ushort *)(iVar12 + 0x10006c4a) = (ushort)bVar6;
  *(undefined2 *)(iVar12 + 0x10006c46) = 0x26;
  (&DAT_ram_802f6a88)[uVar7] = (char)param_2 + bVar6;
  _DAT_ram_802f6a90 = _DAT_ram_802f6a90 + 1;
  DAT_ram_1000100e = FUN_ram_00009d84();
  DAT_ram_10001011 = DAT_ram_10001011 + 1;
  FUN_ram_000076c4(0x9d < DAT_ram_10001011,0x2f,1,0xb,0,0,0);
  FUN_ram_00018344();
  local_74 = param_1;
  if (((&DAT_ram_802f6a88)[DAT_ram_10000cfa] == DAT_ram_802f44e1) && ((DAT_ram_10000660 & 8) != 0))
  {
    uVar4 = FUN_ram_0000da38(_DAT_ram_10000924,(uint)DAT_ram_10000568 * param_2,0);
    FUN_ram_8003d9d4(uVar4,0,0,0);
  }
  while (local_74 != 0) {
    bVar6 = 2;
    iVar12 = (uint)DAT_ram_10000eae * 0x58;
    *(undefined1 *)(iVar12 + 0x10002a75) = 0x14;
    *(undefined1 *)(iVar12 + 0x10002a78) = 0;
    if ((DAT_ram_10000868 & 4) == 0) {
      bVar6 = 4;
      *(undefined1 *)(iVar12 + 0x10002a76) = 4;
    }
    else {
      *(undefined1 *)(iVar12 + 0x10002a76) = 2;
    }
    if (DAT_ram_1000773d == 0) {
      *(byte *)(iVar12 + 0x10002a76) = bVar6;
    }
    else {
      *(byte *)(iVar12 + 0x10002a76) = DAT_ram_1000773d | bVar6;
      DAT_ram_1000773d = 0;
    }
    FUN_ram_0001c0e8();
    if ((_DAT_ram_10000038 <= _DAT_ram_10000954) &&
       (iVar5 = FUN_ram_000093c0(0x801ea840), iVar5 == 0)) {
      uVar3 = FUN_ram_000093c0(0x802f6b6c,_DAT_ram_100005c6);
      uVar7 = (uint)DAT_ram_10000cfa;
      (&DAT_ram_802f6b6a)[uVar7] = uVar3;
      *(undefined2 *)(uVar7 * 2 + -0x7fd094a0) = _DAT_ram_100005c6;
    }
    uVar2 = _DAT_ram_10000954;
    *(ushort *)(iVar12 + 0x10002a64) = _DAT_ram_10000954;
    *(undefined2 *)(iVar12 + 0x10002a66) = _DAT_ram_10000940;
    *(int *)(iVar12 + 0x10002a68) = _DAT_ram_100008dc;
    *(byte *)(iVar12 + 0x10002a72) = DAT_ram_1000093e;
    *(undefined1 *)(iVar12 + 0x10002a73) = DAT_ram_1000093f;
    uVar3 = FUN_ram_000083b8(uVar2);
    *(undefined1 *)(iVar12 + 0x10002a74) = uVar3;
    uVar9 = (uint)DAT_ram_10000cfa;
    *(byte *)(iVar12 + 0x10002a77) = DAT_ram_10000cfa;
    *(undefined2 *)(iVar12 + 0x10002a6e) = 0;
    local_64 = (uint)_DAT_ram_10000924;
    *(ushort *)(iVar12 + 0x10002a6c) = _DAT_ram_10000924;
    _DAT_ram_100008f4 = _DAT_ram_100008dc << (DAT_ram_100008f0 & 0x1f);
    bVar1 = false;
    uVar17 = 0;
    puVar8 = (uint *)(&DAT_ram_10000e0c + uVar9 * 4);
    uVar7 = *puVar8;
    if (DAT_ram_10000636 != 0) {
      do {
        iVar5 = FUN_ram_000062dc(uVar7,DAT_ram_10000557);
        if ((iVar5 == DAT_ram_10000557 - 1) && ((int)(DAT_ram_10000636 - 1) <= (int)uVar17)) {
          bVar1 = true;
        }
        uVar9 = 0;
        uVar7 = (uint)DAT_ram_100008ee;
        if (uVar7 != 0) {
          do {
            uVar16 = 0xffffffff;
            if (!bVar1) {
              uVar16 = *(uint *)((uint)_DAT_ram_10000ffa * 4 + -0x7fe010e4);
            }
            *(uint *)(iVar12 + 0x10002a24 + (uVar7 * uVar17 + uVar9) * 4) = uVar16;
            local_64 = FUN_ram_0000da38(local_64,DAT_ram_100008e9,0);
            local_6c = 0;
            if (uVar16 != 0xffffffff) {
              uVar7 = *(uint *)(_DAT_ram_10001088 + uVar16 * 4);
              *(uint *)(*(int *)(&DAT_ram_10001040 + (uint)DAT_ram_10000cfa * 4) +
                       _DAT_ram_100008f4 * 4) = uVar16;
              piVar10 = (int *)((uint)_DAT_ram_10000954 * 4 + -0x7fe33bc0);
              *piVar10 = *piVar10 + 1;
              iVar5 = FUN_ram_000093c0(0x801ea840);
              if (iVar5 != 0) {
                _DAT_ram_100007a4 = _DAT_ram_100007a4 + 1;
              }
              uVar13 = (uint)_DAT_ram_10000954;
              if (uVar13 < _DAT_ram_10000038) {
                _DAT_ram_10000818 = _DAT_ram_10000818 + 1;
              }
              else {
                _DAT_ram_10000df8 = _DAT_ram_10000df8 + 1;
              }
              uVar14 = *(uint *)(uVar13 * 4 + -0x7fe33bc0);
              uVar11 = _DAT_ram_10000a38 << (DAT_ram_100008f0 & 0x1f);
              FUN_ram_000076c4(uVar11 < uVar14,0x5a,3,uVar11 & 0xffff,uVar13,uVar14 & 0xffff,0);
              uVar13 = (uVar7 & 0x3fff0000) >> 0x10;
              uVar11 = uVar7 & 0xffff;
              FUN_ram_000076c4(uVar11 != _DAT_ram_10000ffa,0x4c,3,(uint)_DAT_ram_10000ffa,uVar11,
                               0xa1,0);
              uVar14 = *(uint *)(uVar11 * 4 + -0x7fdf50e4);
              iVar5 = FUN_ram_000093c0(0x8020ef1c,_DAT_ram_10000ffa);
              if (iVar5 != 0) {
                local_6c = *(uint *)(_DAT_ram_10001088 + uVar16 * 4) & 0x80000000;
              }
              if ((DAT_ram_10000868 & 4) != 0) {
                iVar5 = FUN_ram_000093c0(0x8020ef1c,_DAT_ram_10000ffa);
                if (iVar5 != 0) {
                  *(ushort *)(iVar12 + 0x10002a6e) =
                       *(ushort *)(iVar12 + 0x10002a6e) | (ushort)(1 << (uVar9 & 0x1f));
                }
                FUN_ram_0000941c(0x8020ef1c,_DAT_ram_10000ffa);
              }
              if ((uVar14 & 0x7fffffff) == 0x7fffffff) {
                _DAT_ram_100007a8 = _DAT_ram_100007a8 + 1;
              }
              else {
                uVar15 = uVar14 >> (DAT_ram_10001085 & 0x1f) & 0xffff;
                piVar10 = (int *)(uVar15 * 4 + -0x7fe33bc0);
                *piVar10 = *piVar10 + -1;
                iVar5 = FUN_ram_000093c0(0x801ea840,uVar15);
                if (iVar5 != 0) {
                  _DAT_ram_100007a4 = _DAT_ram_100007a4 + -1;
                }
                if (uVar15 < _DAT_ram_10000038) {
                  _DAT_ram_10000818 = _DAT_ram_10000818 + -1;
                }
                else {
                  _DAT_ram_10000df8 = _DAT_ram_10000df8 + -1;
                }
                if ((*piVar10 == 0) && (iVar5 = FUN_ram_000093c0(0x801b9800,uVar15), iVar5 == 0)) {
                  FUN_ram_00018128(uVar15,1);
                }
                if (uVar15 == _DAT_ram_10000d0c) {
                  FUN_ram_00019af0(*(uint *)(&DAT_ram_80022150 + (uint)DAT_ram_10001085 * 4) &
                                   uVar14);
                }
                if ((_DAT_ram_10000cee != 0xffff) && (uVar15 == _DAT_ram_10000cee)) {
                  uVar15 = *(uint *)(&DAT_ram_80022150 + (uint)DAT_ram_10001085 * 4);
                  puVar8 = (uint *)(_DAT_ram_10001044 + (uVar15 & uVar14) * 4);
                  *puVar8 = *puVar8 | 0x80000000;
                  DAT_ram_10000e55 = 1;
                  *(undefined4 *)(_DAT_ram_1000104c + (uVar15 & uVar14) * 4) = 0xffffffff;
                }
              }
              FUN_ram_000076c4(uVar16 != *(uint *)(uVar13 * 4 + -0x7fe010e4),0x2f,1,0x25,0,0,0);
              if (uVar13 == uVar11) {
                *(uint *)(_DAT_ram_10001088 + uVar16 * 4) =
                     _DAT_ram_100008f4 |
                     (uint)_DAT_ram_10000954 << (DAT_ram_10001085 & 0x1f) | local_6c;
              }
              else {
                do {
                  uVar14 = uVar13;
                  puVar8 = (uint *)(uVar14 * 4 + -0x7fdf50e4);
                  uVar13 = *puVar8 >> 0x10;
                } while (uVar13 != uVar11);
                *(uint *)(_DAT_ram_10001088 + uVar16 * 4) = uVar7 & 0xffff0000 | uVar14;
                *puVar8 = _DAT_ram_100008f4 | (uint)_DAT_ram_10000954 << (DAT_ram_10001085 & 0x1f);
              }
              FUN_ram_000099f4(uVar16 >> (DAT_ram_10000e06 & 0x1f));
            }
            _DAT_ram_100008f4 = _DAT_ram_100008f4 + 1;
            if (!bVar1) {
              _DAT_ram_10000ffa = FUN_ram_00009d0c(_DAT_ram_10000ffa);
              _DAT_ram_10000ffc = _DAT_ram_10000ffc - 1;
            }
            uVar9 = uVar9 + 1 & 0xff;
            uVar7 = (uint)DAT_ram_100008ee;
          } while (uVar9 < uVar7);
        }
        uVar17 = uVar17 + 1 & 0xff;
        uVar9 = (uint)DAT_ram_10000cfa;
        puVar8 = (uint *)(&DAT_ram_10000e0c + uVar9 * 4);
        uVar7 = *puVar8;
      } while (uVar17 < DAT_ram_10000636);
    }
    *puVar8 = uVar7 + 1;
    FUN_ram_000076c4(*(uint *)(&DAT_ram_10000a3c + uVar9 * 4) < uVar7 + 1,0x2f,1,0xc,0,0,0);
    FUN_ram_000076c4(local_68 == 0xffff,2,0,0,0,0,0);
    *(short *)(iVar12 + 0x10002a70) = (short)local_68;
    DAT_ram_10000eae = FUN_ram_00009cec(DAT_ram_10000eae);
    local_68 = (uint)DAT_ram_100008e9 * (uint)_DAT_ram_10000ffa & 0xffff;
    _DAT_ram_10000924 = FUN_ram_0000da38(_DAT_ram_10000924,DAT_ram_1000056a,0);
    *(char *)(DAT_ram_1000093e + 0x10000efc) = *(char *)(DAT_ram_1000093e + 0x10000efc) + '\x01';
    DAT_ram_10000eac = DAT_ram_10000eac + '\x01';
    local_74 = local_74 - 1 & 0xff;
    local_4c = local_4c + 1 & 0xff;
    if (_DAT_ram_10000acc == -1) {
      _DAT_ram_10000ad0 = _DAT_ram_10000ad0 + 1;
    }
    if (_DAT_ram_10000aac == -1) {
      _DAT_ram_10000ab0 = _DAT_ram_10000ab0 + 1;
    }
    if (_DAT_ram_10000a9c == -1) {
      _DAT_ram_10000aa0 = _DAT_ram_10000aa0 + 1;
    }
    _DAT_ram_10000a9c = _DAT_ram_10000a9c + 1;
    _DAT_ram_10000acc = _DAT_ram_10000acc + 1;
    _DAT_ram_10000aac = _DAT_ram_10000aac + 1;
    if ((int)local_4c >> (DAT_ram_10000981 & 0x1f) != 0) {
      if (DAT_ram_10001027 != '\0') {
        FUN_ram_000185e0();
      }
      FUN_ram_00015a2c();
      local_4c = 0;
    }
  }
  return;
}

