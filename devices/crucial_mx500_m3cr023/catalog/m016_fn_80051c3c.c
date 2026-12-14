// module: m016; entry: 0x80051c3c; function: FUN_ram_80051c3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80051c3c(void)

{
  int iVar1;
  ushort uVar2;
  
  if (DAT_ram_80310eff == '\0') {
    return;
  }
  uVar2 = 0;
  DAT_ram_80310eea = 0;
  DAT_ram_80310f02 = 0;
  iVar1 = FUN_ram_800515fc();
  _DAT_ram_80310ee0 = (ushort)iVar1;
  if (iVar1 == 0xffff) {
    DAT_ram_80310eeb = 0;
    return;
  }
  if (DAT_ram_80310eeb == '\x01') {
    iVar1 = FUN_ram_000093c0(0x801ea840,iVar1);
    if (iVar1 == 0) {
      _DAT_ram_80310ee6 = _DAT_ram_80310ee6 + 1;
      if (_DAT_ram_80310ee6 < _DAT_ram_1000056e) {
        uVar2 = _DAT_ram_80310ee6;
      }
      else {
        _DAT_ram_80310ee6 = 0;
      }
    }
    else {
      _DAT_ram_80310ee8 = _DAT_ram_80310ee8 + 1;
      if (_DAT_ram_80310ee8 < _DAT_ram_1000090c) {
        uVar2 = _DAT_ram_80310ee8;
      }
      else {
        _DAT_ram_80310ee8 = 0;
      }
    }
    _DAT_ram_80310ee4 = _DAT_ram_80310ee0;
    _DAT_ram_80310ef0 = *(undefined4 *)((uint)_DAT_ram_80310ee0 * 4 + -0x7fe43bc0);
    _DAT_ram_100005c6 = uVar2;
    _DAT_ram_80310ee2 = uVar2;
    FUN_ram_80051478();
  }
  else if (DAT_ram_80310eeb == '\x02') {
    FUN_ram_800514d0();
  }
  else if ((DAT_ram_80310eeb != '\x03') && (DAT_ram_80310eeb == '\x04')) {
    FUN_ram_80051478();
  }
  FUN_ram_80050edc();
  FUN_ram_00009928();
  _DAT_ram_80310eec = FUN_ram_0000d6b8();
  return;
}

