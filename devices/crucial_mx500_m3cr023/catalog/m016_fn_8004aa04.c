// module: m016; entry: 0x8004aa04; function: FUN_ram_8004aa04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_8004aa04(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)_DAT_ram_1000088c;
  if ((int)(uint)_DAT_ram_10000034 < (int)(uVar2 - 1)) {
    uVar2 = _DAT_ram_10000034 + 1;
    uVar3 = uVar2 & 0xffff;
    _DAT_ram_10000034 = (ushort)uVar2;
  }
  else {
    uVar3 = 1;
    if (1 < uVar2) {
      do {
        iVar1 = FUN_ram_000093c0(0x80171000,(&DAT_ram_800b4000)[uVar3 * 0x80]);
        uVar2 = (uint)_DAT_ram_1000088c;
        if (iVar1 != 0) break;
        uVar3 = uVar3 + 1 & 0xffff;
      } while (uVar3 < uVar2);
    }
    FUN_ram_000076c4(uVar3 == uVar2,0x4b,1,0xa2,0,0,0);
  }
  return uVar3;
}

