// module: m016; entry: 0x8002df04; function: FUN_ram_8002df04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8002df04(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  DAT_ram_10001085 = 0;
  for (uVar1 = _DAT_ram_10000900; uVar1 != 0; uVar1 = uVar1 >> 1) {
    DAT_ram_10001085 = DAT_ram_10001085 + 1;
  }
  iVar2 = FUN_ram_0000e454();
  iVar3 = FUN_ram_0000e454(((int)(_DAT_ram_10000040 + 0x1ff) >> 9) << 9);
  for (iVar3 = iVar3 + iVar2; 0x1d < iVar3; iVar3 = iVar3 + iVar2) {
    iVar2 = FUN_ram_0000e454(_DAT_ram_10000900);
    iVar3 = FUN_ram_0000e454(((int)(_DAT_ram_10000040 + 0x1ff) >> 9) << 9);
  }
  if (DAT_ram_10001085 < 0x10) {
    DAT_ram_10001085 = 0x10;
  }
  return;
}

