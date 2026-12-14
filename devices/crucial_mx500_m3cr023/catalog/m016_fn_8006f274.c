// module: m016; entry: 0x8006f274; function: FUN_ram_8006f274

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_8006f274(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_24;
  
  if (_DAT_ram_10000b0a == 0) {
    _DAT_ram_10000b0a = _DAT_ram_10000888;
    _DAT_ram_10000b0c = 0;
  }
  if (_DAT_ram_10000b0a != 0xffff && _DAT_ram_10000b0a != 0) {
    if ((_DAT_ram_10000b0a < _DAT_ram_10000038) ||
       (iVar2 = FUN_ram_000093c0(0x801ea840), uVar4 = _DAT_ram_10000570, iVar2 != 0)) {
      uVar4 = (uint)_DAT_ram_1000090e;
    }
    do {
      if (uVar4 <= _DAT_ram_10000b0c) break;
      local_24 = _DAT_ram_10000b0c;
      FUN_ram_0000ffd0(&local_24,&DAT_ram_10000577,&DAT_ram_10000576);
      _DAT_ram_100005c6 = (undefined2)local_24;
      cVar1 = FUN_ram_0001158c(_DAT_ram_10000b0a,0,1);
      if (DAT_ram_10000b10 == -1) {
        DAT_ram_10000b10 = '\x01';
      }
      DAT_ram_10000b10 = DAT_ram_10000b10 + cVar1;
      _DAT_ram_10000b0c = _DAT_ram_10000b0c + 1;
      iVar2 = FUN_ram_000062dc(_DAT_ram_10000b0c,_DAT_ram_1000090c);
    } while (iVar2 != 0);
    uVar3 = (uint)_DAT_ram_10000b0a;
    if (uVar4 <= _DAT_ram_10000b0c) {
      _DAT_ram_10000b0a = *(ushort *)(uVar3 * 2 + -0x7fe37bc0);
      uVar3 = (uint)_DAT_ram_10000b0a;
      _DAT_ram_10000b0c = 0;
    }
    if (uVar3 != 0xffff && uVar3 != 0) {
      return 0xff;
    }
  }
  _DAT_ram_10000b0a = 0;
  return 1;
}

