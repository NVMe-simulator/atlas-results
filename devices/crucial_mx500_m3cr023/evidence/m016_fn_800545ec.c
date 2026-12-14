// module: m016; entry: 0x800545ec; function: FUN_ram_800545ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_800545ec(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint local_40;
  
  uVar7 = 0;
  local_40 = _DAT_ram_10000900;
  uVar4 = (uint)_DAT_ram_10000038;
  if ((int)uVar4 <= param_2) {
    iVar1 = FUN_ram_000093c0(0x801ea840);
    uVar4 = (uint)_DAT_ram_10000038;
    if (iVar1 == 0) goto LAB_ram_8005466e;
  }
  local_40 = _DAT_ram_10000908;
LAB_ram_8005466e:
  if ((((param_2 < (int)uVar4) || (iVar1 = FUN_ram_000093c0(0x801ea840,param_2), iVar1 != 0)) ||
      (DAT_ram_10001026 != '\0')) && ((DAT_ram_1000000a & 0x20) == 0)) {
    puVar8 = (uint *)(param_2 * 4 + -0x7fe33bc0);
    FUN_ram_000076c4(*puVar8 & 0xff,0x6b,2,*puVar8 & 0xffff,0xa2,0,0);
    if (local_40 != 0) {
      do {
        uVar4 = *(uint *)(*(int *)(&DAT_ram_10001040 + (uint)DAT_ram_10000cfa * 4) + uVar7 * 4);
        if ((uVar4 & 0x80000000) == 0) {
          iVar1 = FUN_ram_00005bf8(uVar4);
          if (iVar1 == 0) {
            uVar3 = FUN_ram_00005d6c(uVar4);
            iVar1 = FUN_ram_00005db8();
            if (iVar1 == 0) {
              iVar2 = FUN_ram_00005e14(uVar3);
              puVar6 = (uint *)(iVar2 * 4 + -0x7fe33bc0);
              uVar5 = *puVar6;
              iVar1 = 1 - uVar5;
              if (1 < uVar5) {
                iVar1 = 0;
              }
              FUN_ram_000076c4(iVar1,0x6b,2,uVar5 & 0xffff,0xa4,0,0);
              *puVar6 = *puVar6 - 1;
              iVar1 = FUN_ram_000093c0(0x801ea840,iVar2);
              if (iVar1 != 0) {
                _DAT_ram_100007a4 = _DAT_ram_100007a4 + -1;
              }
              if (iVar2 < (int)(uint)_DAT_ram_10000038) {
                _DAT_ram_10000818 = _DAT_ram_10000818 + -1;
              }
              FUN_ram_00005de4(uVar3,param_2,uVar7);
              *puVar8 = *puVar8 + 1;
              iVar1 = FUN_ram_000093c0(0x801ea840,param_2);
              if (iVar1 != 0) {
                _DAT_ram_100007a4 = _DAT_ram_100007a4 + 1;
              }
              if (param_2 < (int)(uint)_DAT_ram_10000038) {
                _DAT_ram_10000818 = _DAT_ram_10000818 + 1;
              }
            }
          }
          else {
            uVar5 = *(uint *)(_DAT_ram_10001088 + uVar4 * 4);
            iVar1 = FUN_ram_00005cdc(uVar4);
            FUN_ram_00005ca4(uVar4,param_2,uVar7,uVar5 & 0x80000000);
            *puVar8 = *puVar8 + 1;
            iVar2 = FUN_ram_000093c0(0x801ea840,param_2);
            if (iVar2 != 0) {
              _DAT_ram_100007a4 = _DAT_ram_100007a4 + 1;
            }
            if (param_2 < (int)(uint)_DAT_ram_10000038) {
              _DAT_ram_10000818 = _DAT_ram_10000818 + 1;
            }
            puVar6 = (uint *)(iVar1 * 4 + -0x7fe33bc0);
            uVar5 = *puVar6;
            iVar2 = 1 - uVar5;
            if (1 < uVar5) {
              iVar2 = 0;
            }
            FUN_ram_000076c4(iVar2,0x6b,2,uVar5 & 0xffff,0xa3,0,0);
            *puVar6 = *puVar6 - 1;
            iVar2 = FUN_ram_000093c0(0x801ea840,iVar1);
            if (iVar2 != 0) {
              _DAT_ram_100007a4 = _DAT_ram_100007a4 + -1;
            }
            if (iVar1 < (int)(uint)_DAT_ram_10000038) {
              _DAT_ram_10000818 = _DAT_ram_10000818 + -1;
            }
          }
          FUN_ram_000099f4(uVar4 >> (DAT_ram_10000e06 & 0x1f));
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < local_40);
    }
  }
  if (param_1 == 0) {
    FUN_ram_80054560();
  }
  else {
    FUN_ram_000094a4(0x801e9440,_DAT_ram_10000d0c);
    FUN_ram_000094a4(0x801b9800,_DAT_ram_10000d0c);
  }
  _DAT_ram_10000d0c = 0xffff;
  if (*(int *)((uint)_DAT_ram_10000d06 * 4 + -0x7fe33bc0) == 0) {
    _DAT_ram_10000d06 = 0xffff;
  }
  return;
}

