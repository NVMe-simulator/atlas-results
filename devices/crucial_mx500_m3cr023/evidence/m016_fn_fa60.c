// module: m016; entry: 0xfa60; function: FUN_ram_0000fa60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000fa60(ushort *param_1,undefined4 param_2)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  byte *pbVar8;
  int iVar9;
  ushort *puVar10;
  
  bVar3 = false;
  if ((DAT_ram_10000c00 & 0x40) == 0) {
    puVar10 = (ushort *)&DAT_ram_10000d70;
    iVar9 = 0x10000d94;
    pbVar8 = &DAT_ram_10000d91;
    bVar1 = DAT_ram_100008b6;
  }
  else {
    puVar10 = (ushort *)&DAT_ram_1000080c;
    iVar9 = 0x10000da8;
    pbVar8 = &DAT_ram_10000da4;
    bVar1 = DAT_ram_100008b7;
  }
  do {
    FUN_ram_0000f800(param_1,1,0,param_2);
    if (((DAT_ram_100009a6 == '\0') || (bVar1 == 0)) ||
       (uVar4 = (uint)*param_1, *(byte *)(uVar4 + 0x801ba440) <= bVar1)) {
LAB_ram_0000fbbe:
      bVar3 = true;
    }
    else {
      uVar6 = 0;
      uVar5 = (uint)*pbVar8;
      if (uVar5 != 0) {
        do {
          puVar7 = (ushort *)(iVar9 + uVar6 * 2);
          if (*(byte *)(*puVar7 + 0x801ba440) < *(byte *)(uVar4 + 0x801ba440)) {
            FUN_ram_000094a4(0x801b9800,(uint)*puVar7);
            FUN_ram_0000944c(0x801b9800,*param_1);
            uVar2 = *puVar7;
            uVar4 = (uint)uVar2;
            *puVar7 = *param_1;
            *param_1 = uVar2;
            uVar5 = (uint)*pbVar8;
          }
          uVar6 = uVar6 + 1 & 0xff;
        } while (uVar6 < uVar5);
      }
      if ((*puVar10 < 4) || (DAT_ram_10000d90 <= uVar5)) goto LAB_ram_0000fbbe;
      FUN_ram_0000944c(0x801b9800);
      *(ushort *)(iVar9 + (uint)*pbVar8 * 2) = *param_1;
      *pbVar8 = *pbVar8 + 1;
    }
    if (bVar3) {
      FUN_ram_000076c4((*param_1 & 0x7fff) == 0,0x57,0,0,0,0,0);
      return;
    }
  } while( true );
}

