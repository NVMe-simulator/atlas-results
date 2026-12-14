// module: m016; entry: 0x80054d80; function: FUN_ram_80054d80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80054d80(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0;
  uVar4 = 0;
  iVar5 = 1;
  uVar3 = _DAT_ram_10000a38 << (DAT_ram_100008f0 & 0x1f);
  if ((uint)_DAT_ram_10000d70 + (uint)_DAT_ram_10000dba < DAT_ram_100008ce + 2) {
    iVar5 = (DAT_ram_100008ce + 2) - ((uint)_DAT_ram_10000d70 + (uint)_DAT_ram_10000dba);
  }
  FUN_ram_0001e54c(0);
  _DAT_ram_10000ca4 = 0x801cc440;
  while ((uVar6 < uVar3 || (uVar4 < uVar3 * iVar5))) {
    uVar1 = FUN_ram_0001e634(0,8,0xfffffffe,0,0,1,0);
    if (uVar1 == 0xffff) {
      uVar6 = uVar6 + uVar3;
      uVar4 = uVar4 + uVar3;
    }
    else {
      iVar2 = *(int *)(uVar1 * 4 + -0x7fe33bc0);
      uVar6 = uVar6 + iVar2;
      uVar4 = uVar4 + (uVar3 - iVar2);
      *(byte *)(((int)uVar1 >> 3) + 0x50004000) =
           *(byte *)(((int)uVar1 >> 3) + 0x50004000) | (&DAT_ram_800220a0)[uVar1 & 7];
    }
  }
  iVar5 = FUN_ram_000062c0(uVar6,uVar3);
  _DAT_ram_10000d18 = iVar5 + 3;
  _DAT_ram_10000d2c = _DAT_ram_10000d3c * (iVar5 + 3);
  return;
}

