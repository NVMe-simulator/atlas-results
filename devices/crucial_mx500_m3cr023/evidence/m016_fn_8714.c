// module: m016; entry: 0x8714; function: FUN_ram_00008714

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00008714(void)

{
  int iVar1;
  
  iVar1 = _DAT_ram_10000540;
  if ((DAT_ram_1000000d & 2) != 0) {
    if ((((DAT_ram_10000862 & 1) == 0) && ((DAT_ram_1000007f & 1) == 0)) &&
       (DAT_ram_10000a28 == '\0')) {
      *(undefined1 *)(_DAT_ram_10000540 + 8) = 0xdf;
    }
    else {
      *(undefined1 *)(_DAT_ram_10000540 + 8) = 0xda;
    }
    *(undefined1 *)(iVar1 + 0x20) = 99;
  }
  return;
}

