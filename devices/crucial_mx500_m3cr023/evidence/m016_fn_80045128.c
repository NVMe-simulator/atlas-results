// module: m016; entry: 0x80045128; function: FUN_ram_80045128

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80045128(uint param_1,int param_2,ushort *param_3)

{
  bool bVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint local_50;
  uint local_48;
  uint local_44;
  
  uVar3 = (ushort)(byte)(&DAT_ram_802f6a88)[DAT_ram_10000cfa];
  pcVar8 = &DAT_ram_802f6a88 + DAT_ram_10000cfa;
  if (((&DAT_ram_802f6a88)[DAT_ram_10000cfa] == 0) && ((DAT_ram_10000660 & 8) != 0)) {
    FUN_ram_8003d874();
    uVar3 = (ushort)(byte)(&DAT_ram_802f6a88)[DAT_ram_10000cfa];
    pcVar8 = &DAT_ram_802f6a88 + DAT_ram_10000cfa;
  }
  uVar7 = (uint)*param_3 << (DAT_ram_100008ea & 0x1f);
  local_44 = uVar7 & 0xffff;
  iVar14 = (uint)DAT_ram_1000100e * 0x10;
  *(undefined2 *)(iVar14 + 0x10006c46) = 0x22;
  *(short *)(iVar14 + 0x10006c40) = (short)uVar7;
  *(undefined2 *)(iVar14 + 0x10006c42) = _DAT_ram_10000924;
  *(ushort *)(iVar14 + 0x10006c44) = (ushort)DAT_ram_10000568 * (short)param_2;
  *(ushort *)(iVar14 + 0x10006c4a) = uVar3;
  *(ushort *)(iVar14 + 0x10006c46) = *(ushort *)(iVar14 + 0x10006c46) | 4;
  *pcVar8 = (char)param_2 + (char)uVar3;
  _DAT_ram_802f6a90 = _DAT_ram_802f6a90 + 1;
  DAT_ram_1000100e = FUN_ram_00009d84();
  DAT_ram_10001011 = DAT_ram_10001011 + 1;
  FUN_ram_000076c4(0x9d < DAT_ram_10001011,0x2f,1,1,0,0,0);
  FUN_ram_00018344();
  local_50 = param_1;
  if (((&DAT_ram_802f6a88)[DAT_ram_10000cfa] == DAT_ram_802f44e1) && ((DAT_ram_10000660 & 8) != 0))
  {
    uVar4 = FUN_ram_0000da38(_DAT_ram_10000924,(uint)DAT_ram_10000568 * param_2,0);
    FUN_ram_8003d9d4(uVar4,0,0,0);
  }
  do {
    if (local_50 == 0) {
      return;
    }
    iVar14 = (uint)DAT_ram_10000eae * 0x58;
    _DAT_ram_1000407c = iVar14 + 0x10002a24;
    *(undefined1 *)(iVar14 + 0x10002a75) = 0x14;
    *(undefined1 *)(iVar14 + 0x10002a78) = 0;
    *(undefined1 *)(iVar14 + 0x10002a76) = 7;
    if (DAT_ram_1000773d != 0) {
      *(byte *)(iVar14 + 0x10002a76) = DAT_ram_1000773d | 7;
      DAT_ram_1000773d = 0;
    }
    FUN_ram_0001c0e8();
    iVar14 = _DAT_ram_1000407c;
    *(ushort *)(_DAT_ram_1000407c + 0x40) = _DAT_ram_10000954;
    *(undefined2 *)(iVar14 + 0x42) = _DAT_ram_10000940;
    *(int *)(iVar14 + 0x44) = _DAT_ram_100008dc;
    *(byte *)(iVar14 + 0x4e) = DAT_ram_1000093e;
    *(undefined1 *)(iVar14 + 0x4f) = DAT_ram_1000093f;
    uVar2 = FUN_ram_000083b8();
    iVar14 = _DAT_ram_1000407c;
    *(undefined1 *)(_DAT_ram_1000407c + 0x50) = uVar2;
    uVar9 = (uint)DAT_ram_10000cfa;
    *(byte *)(iVar14 + 0x53) = DAT_ram_10000cfa;
    *(undefined2 *)(iVar14 + 0x4a) = 0;
    *(undefined2 *)(iVar14 + 0x48) = _DAT_ram_10000924;
    _DAT_ram_100008f4 = _DAT_ram_100008dc << (DAT_ram_100008f0 & 0x1f);
    bVar1 = false;
    uVar15 = 0;
    puVar13 = (uint *)(&DAT_ram_10000e0c + uVar9 * 4);
    uVar7 = *puVar13;
    if (DAT_ram_10000636 != 0) {
      do {
        iVar14 = FUN_ram_000062dc(uVar7,DAT_ram_10000557);
        if ((iVar14 == DAT_ram_10000557 - 1) && ((int)(DAT_ram_10000636 - 1) <= (int)uVar15)) {
          bVar1 = true;
        }
        uVar9 = 0;
        uVar7 = (uint)DAT_ram_100008ee;
        if (uVar7 != 0) {
          do {
            uVar16 = 0xffffffff;
            if (!bVar1) {
              uVar16 = *(uint *)((uint)*param_3 * 4 + -0x7fe010e4);
            }
            local_48 = 0;
            if (uVar16 == 0xffffffff) {
              iVar14 = uVar7 * uVar15;
LAB_ram_8004564c:
              *(undefined4 *)(_DAT_ram_1000407c + (iVar14 + uVar9) * 4) = 0xffffffff;
            }
            else {
              iVar5 = FUN_ram_00005c20(uVar16);
              iVar11 = _DAT_ram_100008f4;
              iVar14 = DAT_ram_100008ee * uVar15;
              if (iVar5 != 0) goto LAB_ram_8004564c;
              *(uint *)(_DAT_ram_1000407c + (iVar14 + uVar9) * 4) = uVar16;
              *(uint *)(*(int *)(&DAT_ram_10001040 + (uint)DAT_ram_10000cfa * 4) + iVar11 * 4) =
                   uVar16;
              uVar7 = (uint)_DAT_ram_10000954;
              piVar10 = (int *)(uVar7 * 4 + -0x7fe33bc0);
              *piVar10 = *piVar10 + 1;
              if (uVar7 < _DAT_ram_10000038) {
                _DAT_ram_10000818 = _DAT_ram_10000818 + 1;
              }
              iVar14 = FUN_ram_00005bc4(uVar16);
              if (iVar14 == 0) {
                iVar14 = FUN_ram_00005cdc(uVar16);
                local_48 = *(uint *)(_DAT_ram_10001088 + uVar16 * 4) & 0x80000000;
                piVar10 = (int *)(iVar14 * 4 + -0x7fe33bc0);
                iVar11 = *piVar10 + -1;
                *piVar10 = iVar11;
                if (iVar14 < (int)(uint)_DAT_ram_10000038) {
                  _DAT_ram_10000818 = _DAT_ram_10000818 + -1;
                }
                if ((iVar11 == 0) && (iVar11 = FUN_ram_000093c0(0x801b9800,iVar14), iVar11 == 0)) {
                  FUN_ram_00018128(iVar14,1);
                }
LAB_ram_8004561c:
                FUN_ram_00005ca4(uVar16,_DAT_ram_10000954,_DAT_ram_100008f4,local_48);
              }
              else {
                uVar7 = FUN_ram_00005d40(uVar16);
                uVar6 = FUN_ram_00005d6c(uVar16);
                iVar14 = FUN_ram_00005db8();
                if (iVar14 == 0) {
                  iVar14 = FUN_ram_00005e14(uVar6);
                  piVar10 = (int *)(iVar14 * 4 + -0x7fe33bc0);
                  iVar11 = *piVar10 + -1;
                  *piVar10 = iVar11;
                  if (iVar14 < (int)(uint)_DAT_ram_10000038) {
                    _DAT_ram_10000818 = _DAT_ram_10000818 + -1;
                  }
                  if ((iVar11 == 0) && (iVar11 = FUN_ram_000093c0(0x801b9800,iVar14), iVar11 == 0))
                  {
                    FUN_ram_00018128(iVar14,1);
                  }
                  uVar12 = (uint)*param_3;
                  if (uVar6 != uVar12) {
                    FUN_ram_00005de4(uVar6,_DAT_ram_10000954,_DAT_ram_100008f4);
                    goto LAB_ram_80045568;
                  }
                }
                else {
                  _DAT_ram_100007a8 = _DAT_ram_100007a8 + 1;
LAB_ram_80045568:
                  uVar12 = (uint)*param_3;
                }
                if (uVar6 == uVar12) {
                  if (uVar6 == uVar7) goto LAB_ram_8004561c;
                  while (uVar12 = FUN_ram_00005e74(uVar7), uVar6 != uVar12) {
                    uVar7 = FUN_ram_00005e74(uVar7);
                  }
                  FUN_ram_00005d8c(uVar16,uVar7);
                  FUN_ram_00005de4(uVar7,_DAT_ram_10000954,_DAT_ram_100008f4);
                }
              }
              FUN_ram_000099f4(uVar16 >> (DAT_ram_10000e06 & 0x1f));
            }
            _DAT_ram_100008f4 = _DAT_ram_100008f4 + 1;
            if (!bVar1) {
              uVar3 = FUN_ram_00009d0c(*param_3);
              *param_3 = uVar3;
            }
            uVar9 = uVar9 + 1 & 0xff;
            uVar7 = (uint)DAT_ram_100008ee;
          } while (uVar9 < uVar7);
        }
        uVar15 = uVar15 + 1 & 0xff;
        uVar9 = (uint)DAT_ram_10000cfa;
        puVar13 = (uint *)(&DAT_ram_10000e0c + uVar9 * 4);
        uVar7 = *puVar13;
      } while (uVar15 < DAT_ram_10000636);
    }
    *puVar13 = uVar7 + 1;
    FUN_ram_000076c4(*(uint *)(&DAT_ram_10000a3c + uVar9 * 4) < uVar7 + 1,0x2f,1,2,0,0,0);
    *(short *)(_DAT_ram_1000407c + 0x4c) = (short)local_44;
    DAT_ram_10000eae = FUN_ram_00009cec(DAT_ram_10000eae);
    local_44 = FUN_ram_0000da38(local_44,DAT_ram_1000056a,2);
    _DAT_ram_10000924 = FUN_ram_0000da38(_DAT_ram_10000924,DAT_ram_1000056a,0);
    *(char *)(DAT_ram_1000093e + 0x10000efc) = *(char *)(DAT_ram_1000093e + 0x10000efc) + '\x01';
    DAT_ram_10000eac = DAT_ram_10000eac + '\x01';
    local_50 = local_50 - 1 & 0xff;
  } while( true );
}

