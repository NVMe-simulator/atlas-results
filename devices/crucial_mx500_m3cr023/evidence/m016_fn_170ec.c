// module: m016; entry: 0x170ec; function: FUN_ram_000170ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_000170ec(int param_1,int param_2)

{
  undefined2 uVar1;
  bool bVar2;
  short *psVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar6 = 0;
  uVar8 = 0;
  if (param_2 == 0) {
    iVar5 = -0x7feab000;
    psVar3 = (short *)&DAT_ram_10000db4;
    puVar4 = (ushort *)&DAT_ram_10000db8;
  }
  else {
    iVar5 = -0x7fe1abc0;
    psVar3 = (short *)&DAT_ram_10000dba;
    puVar4 = (ushort *)&DAT_ram_10000dbe;
  }
  if (*psVar3 != 0) {
    FUN_ram_00007944(0x41,0x55,2,DAT_ram_100009a8,_DAT_ram_10000dba,0,0,0);
    uVar7 = uVar6;
    if ((DAT_ram_10001038 != '\0') && (DAT_ram_10000ce4 != '\0')) {
      FUN_ram_0001c7a8(0xc,0);
    }
    do {
      uVar6 = uVar7;
      if ((*psVar3 == 0) || ((DAT_ram_10000e9a & 0x40) != 0)) break;
      *psVar3 = *psVar3 + -1;
      uVar1 = *(undefined2 *)(iVar5 + (uint)*puVar4 * 2);
      uVar6 = *puVar4 + 1;
      *puVar4 = (ushort)uVar6;
      if ((uVar6 & 0xffff) == 0x2000) {
        *puVar4 = 0;
      }
      FUN_ram_000094a4(0x801b9800,uVar1);
      FUN_ram_00012ab8(uVar1);
      uVar6 = uVar7 + 1 & 0xffff;
      bVar2 = (int)uVar7 < param_1;
      uVar7 = uVar6;
    } while ((bVar2) || (DAT_ram_100009a8 != '\0'));
    if (DAT_ram_10000ce4 != '\0') {
      FUN_ram_0001c7a8(0x11,0);
    }
  }
  if ((int)uVar6 < param_1) {
    uVar8 = param_1 - uVar6 & 0xff;
  }
  return uVar8;
}

