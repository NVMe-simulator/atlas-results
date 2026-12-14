// module: m016; entry: 0x1ee20; function: FUN_ram_0001ee20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001ee20(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  bool bVar5;
  
  puVar3 = (uint *)(param_1 * 4 + _DAT_ram_10001088);
  while (uVar2 = param_1, 0x9d < DAT_ram_10001011) {
    FUN_ram_00015a2c();
  }
  do {
    while( true ) {
      if (param_2 <= uVar2) {
        return;
      }
      puVar4 = puVar3 + 1;
      if (*puVar3 != 0xffffffff || param_3 != 0) {
        uVar1 = *puVar4;
        bVar5 = (uVar1 & 0x80000000) != 0;
        if (bVar5) {
          uVar1 = uVar1 & 0x7fffffff;
        }
        if (bVar5 && uVar1 != 0x7fffffff) {
          FUN_ram_80024b50(uVar2);
        }
        FUN_ram_0001eb60(uVar2,param_3);
      }
      uVar2 = uVar2 + 1;
      puVar3 = puVar4;
      if (param_2 != uVar2) break;
      FUN_ram_0001e794(param_1,uVar2 - param_1,param_3);
    }
  } while (((_DAT_ram_10000624 & 1) == 0) && (_DAT_ram_10000f74 != 8));
  FUN_ram_0001e794(param_1,uVar2 - param_1,param_3);
  DAT_ram_801feed0 = 1;
  FUN_ram_00007944(0x82,0x29,1,0xdb02,0,0,0,0);
  return;
}

