// module: m016; entry: 0x8006f464; function: FUN_ram_8006f464

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_8006f464(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (_DAT_ram_10000cee != -1) {
    return 1;
  }
  if (_DAT_ram_10000b0a == 0) {
    _DAT_ram_10000b0a = _DAT_ram_10000888;
  }
  if (_DAT_ram_10000b0a == 0xffff || _DAT_ram_10000b0a == 0) {
    _DAT_ram_10000b0a = 0;
    return 1;
  }
  if (_DAT_ram_10000b0a < _DAT_ram_10000038) {
    uVar4 = *(undefined4 *)
             (&DAT_ram_10001048 + (uint)DAT_ram_10000d0f * 4 + (uint)DAT_ram_10000d0e * 4);
  }
  else {
    iVar2 = FUN_ram_000093c0(0x801ea840,_DAT_ram_10000b0a);
    uVar4 = *(undefined4 *)
             (&DAT_ram_10001048 + (uint)DAT_ram_10000d0f * 4 + (uint)DAT_ram_10000d0e * 4);
    if (iVar2 == 0) {
      uVar3 = _DAT_ram_10000a38;
      goto LAB_ram_8006f50a;
    }
  }
  uVar3 = (uint)_DAT_ram_10000fb0;
LAB_ram_8006f50a:
  cVar1 = FUN_ram_00012074(_DAT_ram_10000b0a,uVar3,uVar4,1,1);
  if (DAT_ram_10000b10 == -1) {
    DAT_ram_10000b10 = '\x01';
  }
  _DAT_ram_10000b0a = *(short *)((uint)_DAT_ram_10000b0a * 2 + -0x7fe37bc0);
  if (_DAT_ram_10000b0a == -1 || _DAT_ram_10000b0a == 0) {
    DAT_ram_10000b10 = cVar1 + DAT_ram_10000b10;
    _DAT_ram_10000b0a = 0;
    return 1;
  }
  DAT_ram_10000b10 = cVar1 + DAT_ram_10000b10;
  return 0xff;
}

