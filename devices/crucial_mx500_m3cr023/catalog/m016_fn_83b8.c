// module: m016; entry: 0x83b8; function: FUN_ram_000083b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_000083b8(int param_1)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = 0;
  FUN_ram_000076c4(param_1 == 0xffff,0x77,0,0,0,0,0);
  uVar1 = _DAT_ram_10000614;
  while ((int)(uint)uVar1 <= param_1) {
    uVar2 = uVar2 + 1 & 0xff;
    uVar1 = *(ushort *)(&DAT_ram_10000614 + uVar2 * 2);
  }
  return uVar2;
}

