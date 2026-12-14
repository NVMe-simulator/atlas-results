// module: m016; entry: 0xfc4c; function: FUN_ram_0000fc4c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_0000fc4c(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  DAT_ram_1000097e = 0;
  DAT_ram_10000952 = 0xff;
  if ((DAT_ram_100009a8 != '\0') && (iVar1 = FUN_ram_80044110(param_1), iVar1 != 0)) {
    _DAT_ram_80320c04 = (uint)DAT_ram_100009a9 * 0x2c + -0x7fce1ffc;
    uVar2 = (uint)*(ushort *)((uint)DAT_ram_100009a9 * 0x2c + -0x7fce1fdc);
    FUN_ram_000076c4(param_1 != uVar2,0x33,3,uVar2,param_1,0xa8,0);
    if ((*(byte *)(_DAT_ram_80320c04 + 0x28) == 0xff) ||
       ((DAT_ram_10000e65 <= *(byte *)(_DAT_ram_80320c04 + 0x28) &&
        ((uint)_DAT_ram_1000109c < (uint)*(byte *)(param_1 + 0x801ba440) + _DAT_ram_10000d9c)))) {
      FUN_ram_0001099c(&DAT_ram_8020f248,_DAT_ram_80320c04,0x20);
      DAT_ram_10000944 = *(undefined1 *)(_DAT_ram_80320c04 + 0x25);
      param_1 = FUN_ram_8004aa94(param_1);
    }
    FUN_ram_800440e0();
    FUN_ram_80044494();
  }
  return param_1;
}

