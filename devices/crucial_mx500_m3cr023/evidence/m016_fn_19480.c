// module: m016; entry: 0x19480; function: FUN_ram_00019480

void FUN_ram_00019480(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  char *pcVar3;
  
  param_1 = param_1 * 0x58;
  bVar1 = *(byte *)(param_1 + 0x10002a72);
  uVar2 = *(undefined1 *)(param_1 + 0x10002a73);
  pcVar3 = (char *)(bVar1 + 0x10000efc);
  *pcVar3 = *pcVar3 + -1;
  *(undefined1 *)(param_1 + 0x10002a75) = 0;
  FUN_ram_00018f60((uint)bVar1,uVar2);
  return;
}

