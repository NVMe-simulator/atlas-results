// module: m016; entry: 0x1807c; function: FUN_ram_0001807c

void FUN_ram_0001807c(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = param_1 * 0x58;
  *(undefined1 *)(iVar3 + 0x10002a75) = 0x17;
  uVar4 = (uint)*(byte *)(iVar3 + 0x10002a72);
  bVar1 = *(byte *)(iVar3 + 0x10002a73);
  (&DAT_ram_100019ec)[uVar4 * 9 + (uint)*(byte *)(uVar4 + 0x10000be0)] = (char)param_1;
  bVar2 = FUN_ram_00009cac();
  *(byte *)(uVar4 + 0x10000be0) = bVar2;
  bVar2 = *(byte *)(uVar4 + 0x10000be8) + 1;
  *(byte *)(uVar4 + 0x10000be8) = bVar2;
  *(undefined1 *)(uVar4 * 8 + (uint)bVar1 + 0x10001e14) = 10;
  FUN_ram_000076c4(8 < bVar2,0x2f,1,10,0,0,0);
  return;
}

