// module: m016; entry: 0x15ba0; function: FUN_ram_00015ba0

void FUN_ram_00015ba0(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = (uint)DAT_ram_1000093c;
  *(char *)(uVar2 * 9 + (uint)*(byte *)(uVar2 + 0x10000ecc) + 0x10001e34) = (char)param_1;
  *(undefined1 *)((uint)DAT_ram_1000093d + uVar2 * 8 + 0x10001e14) = 1;
  uVar1 = FUN_ram_00009cac();
  uVar2 = (uint)DAT_ram_1000093c;
  *(undefined1 *)(uVar2 + 0x10000ecc) = uVar1;
  *(undefined1 *)(param_1 * 0x44 + 0x100040c1) = 1;
  pcVar3 = (char *)(uVar2 + 0x10000ed4);
  *pcVar3 = *pcVar3 + '\x01';
  return;
}

