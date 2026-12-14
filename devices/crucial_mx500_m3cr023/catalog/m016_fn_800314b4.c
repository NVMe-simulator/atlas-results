// module: m016; entry: 0x800314b4; function: FUN_ram_800314b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_800314b4(uint param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  uint *extraout_r5;
  byte *pbVar7;
  byte *extraout_r6;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar13 = _DAT_ram_10000900;
  if (((int)param_1 < (int)(uint)_DAT_ram_10000038) ||
     (iVar2 = FUN_ram_000093c0(0x801ea840,param_1), iVar2 != 0)) {
    uVar13 = _DAT_ram_10000908;
  }
  uVar12 = 0;
  if (uVar13 != 0) {
    do {
      puVar6 = (uint *)(param_2 + uVar12 * 4);
      uVar4 = *puVar6;
      if ((uVar4 & 0x80000000) == 0) {
        bVar1 = true;
        uVar11 = *(uint *)(_DAT_ram_10001088 + uVar4 * 4);
        uVar10 = *(uint *)(_DAT_ram_1000104c + uVar12 * 4);
        if ((uVar11 & 0x40000000) == 0) {
          uVar8 = (uVar11 & 0x3fffffff) >> (DAT_ram_10001085 & 0x1f);
          uVar9 = uVar8 & 0xffff;
          pbVar7 = &DAT_ram_10000cfa;
          if (((DAT_ram_10000cfa != '\0') && (_DAT_ram_10000cee == param_1)) &&
             (uVar9 == _DAT_ram_10000cec)) {
            bVar1 = false;
            *puVar6 = uVar4 | 0x80000000;
          }
          if (DAT_ram_10000e54 != '\0' && uVar10 != 0xffffffff) {
            if ((uVar10 & 0x80000000) == 0) {
              if ((uVar9 != uVar10 >> (DAT_ram_10001085 & 0x1f)) ||
                 ((*(uint *)(&DAT_ram_80022150 + (uint)DAT_ram_10001085 * 4) & uVar10) !=
                  (*(uint *)(&DAT_ram_80022150 + (uint)DAT_ram_10001085 * 4) & uVar11)))
              goto LAB_ram_8003160e;
            }
            else if ((uVar9 == _DAT_ram_10000cec) ||
                    ((*(int *)(uVar9 * 4 + -0x7fe43bc0) != 0 &&
                     (iVar2 = FUN_ram_8003147c(uVar10 & 0x7fffffff), puVar6 = extraout_r5,
                     pbVar7 = extraout_r6, iVar2 != 0)))) {
LAB_ram_8003160e:
              bVar1 = false;
            }
            if (((!bVar1) && (uVar9 != param_1)) &&
               ((*(uint *)(&DAT_ram_80022150 + (uint)DAT_ram_10001085 * 4) & uVar11) != uVar12)) {
              *puVar6 = *puVar6 | 0x80000000;
            }
          }
          if (bVar1) {
            if ((param_3 != 0) && ((param_1 != uVar9 & *pbVar7) != 0)) {
              iVar2 = FUN_ram_000093c0(0x801b9400,uVar9);
              if (iVar2 != 0) {
                do {
                    /* WARNING: Do nothing block with infinite loop */
                } while( true );
              }
              FUN_ram_000093ec(0x801e9440,uVar9);
              _DAT_ram_100007a0 = (undefined2)uVar8;
              *(uint *)(_DAT_ram_1000104c + uVar12 * 4) =
                   uVar9 << (DAT_ram_10001085 & 0x1f) |
                   *(uint *)(&DAT_ram_80022150 + (uint)DAT_ram_10001085 * 4) & uVar11;
            }
            piVar5 = (int *)(uVar9 * 4 + -0x7fe33bc0);
            *piVar5 = *piVar5 + -1;
            iVar2 = FUN_ram_000093c0(0x801ea840,uVar9);
            if (iVar2 != 0) {
              _DAT_ram_100007a4 = _DAT_ram_100007a4 + -1;
            }
            if (uVar9 < _DAT_ram_10000038) {
              _DAT_ram_10000818 = _DAT_ram_10000818 + -1;
            }
          }
        }
        else {
          _DAT_ram_10000df8 = _DAT_ram_10000df8 + 1;
          _DAT_ram_100007a8 = _DAT_ram_100007a8 + 1;
        }
        if (bVar1) {
          piVar5 = (int *)(param_1 * 4 + -0x7fe33bc0);
          *piVar5 = *piVar5 + 1;
          iVar2 = FUN_ram_000093c0(0x801ea840,param_1);
          if (iVar2 != 0) {
            _DAT_ram_100007a4 = _DAT_ram_100007a4 + 1;
          }
          if ((int)param_1 < (int)(uint)_DAT_ram_10000038) {
            _DAT_ram_10000818 = _DAT_ram_10000818 + 1;
          }
          *(uint *)(_DAT_ram_10001088 + uVar4 * 4) = param_1 << (DAT_ram_10001085 & 0x1f) | uVar12;
          if ((_DAT_ram_1000084c < uVar4) && (uVar4 != 0xffffffff)) {
            uVar3 = 1;
          }
          else {
            uVar3 = 0;
          }
          FUN_ram_000076c4(uVar3,0x2a,4,uVar4 >> 0x10,uVar4 & 0xffff,_DAT_ram_1000084c >> 0x10,
                           _DAT_ram_1000084c & 0xffff);
          FUN_ram_000099f4(uVar4 >> (DAT_ram_10000e06 & 0x1f));
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar13);
  }
  return;
}

