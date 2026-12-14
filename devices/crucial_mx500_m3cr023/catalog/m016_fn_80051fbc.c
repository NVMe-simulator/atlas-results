// module: m016; entry: 0x80051fbc; function: FUN_ram_80051fbc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80051fbc(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = FUN_ram_000093c0(0x801ea840,_DAT_ram_1000095c);
  uVar4 = (uint)_DAT_ram_1000095c;
  if ((iVar1 == 0) && (_DAT_ram_10000038 <= uVar4)) {
    uVar5 = _DAT_ram_80314d8c;
  }
  else if (_DAT_ram_10000cec == uVar4) {
    uVar5 = _DAT_ram_80314d88;
  }
  else {
    uVar5 = _DAT_ram_80314d84;
  }
  puVar2 = (uint *)(uVar4 * 4 + -0x7fceda7c);
  uVar3 = *puVar2 + 1;
  *puVar2 = uVar3;
  if (uVar5 < uVar3) {
    FUN_ram_80051ab4(uVar4);
  }
  return;
}

