// module: m016; entry: 0xa244; function: FUN_ram_0000a244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_0000a244(void)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (uint)DAT_ram_10000577 * 0x20 + (uint)DAT_ram_10000576 * 4;
  if ((*(short *)(iVar2 + 0x10002118) != _DAT_ram_1000095c) ||
     (uVar1 = 1, *(short *)(iVar2 + 0x1000211a) != _DAT_ram_10000942)) {
    uVar1 = 0;
  }
  return uVar1;
}

