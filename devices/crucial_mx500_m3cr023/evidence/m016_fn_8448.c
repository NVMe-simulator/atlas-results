// module: m016; entry: 0x8448; function: FUN_ram_00008448

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00008448(ushort param_1)

{
  int iVar1;
  
  iVar1 = _DAT_ram_10000544;
  DAT_ram_100010cc = 0;
  *(ushort *)(_DAT_ram_10000544 + 0x10e) = param_1;
  *(undefined1 *)(_DAT_ram_10000540 + 0x10d) = 0;
  if (((DAT_ram_1000001f & 1) == 0) || ((DAT_ram_1000000d & 2) == 0)) {
    return;
  }
  if ((param_1 & 0x800) == 0) {
    *(ushort *)(iVar1 + 0x110) = *(ushort *)(iVar1 + 0x110) & 0xfffe;
    return;
  }
  *(ushort *)(iVar1 + 0x110) = *(ushort *)(iVar1 + 0x110) | 1;
  DAT_ram_100010cc = 1;
  return;
}

