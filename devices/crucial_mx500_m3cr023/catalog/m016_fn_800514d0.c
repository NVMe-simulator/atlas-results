// module: m016; entry: 0x800514d0; function: FUN_ram_800514d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_800514d0(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (uint)_DAT_ram_80310ee0;
  if (*(ushort *)(uVar4 * 2 + -0x7fe37bc0) < _DAT_ram_10000040) {
    iVar3 = FUN_ram_000093c0(0x801ea840);
    uVar2 = _DAT_ram_80310ee2;
    uVar1 = _DAT_ram_1000056e;
    if (iVar3 != 0) {
      uVar1 = _DAT_ram_1000090c;
    }
    for (; uVar2 < uVar1; uVar2 = uVar2 + 1) {
      DAT_ram_80310eeb = 2;
      iVar3 = FUN_ram_00000610(0);
      if ((iVar3 == 0) || (DAT_ram_1000121a != '\0')) {
        _DAT_ram_80310ee2 = uVar2;
        return;
      }
      _DAT_ram_100005c6 = uVar2;
      FUN_ram_80051478();
      if (DAT_ram_80310eea != '\0') break;
    }
    uVar4 = (uint)_DAT_ram_80310ee0;
  }
  else {
    DAT_ram_80310eeb = 0;
  }
  FUN_ram_0000941c(0x80312504,uVar4);
  _DAT_ram_80310ee0 = 0xffff;
  if (_DAT_ram_80310ef6 != 0) {
    DAT_ram_80310eeb = 2;
  }
  return;
}

