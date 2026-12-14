// module: m016; entry: 0x800440e0; function: FUN_ram_800440e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_800440e0(void)

{
  int iVar1;
  
  iVar1 = _DAT_ram_80320c04;
  *(undefined2 *)(_DAT_ram_80320c04 + 0x20) = 0;
  *(undefined2 *)(iVar1 + 0x22) = 0;
  *(undefined1 *)(iVar1 + 0x24) = 0;
  *(undefined1 *)(iVar1 + 0x25) = 0;
  *(undefined2 *)(iVar1 + 0x26) = 0;
  *(undefined1 *)(iVar1 + 0x28) = 0;
  FUN_ram_00010fec(iVar1,0x20,0);
  return;
}

