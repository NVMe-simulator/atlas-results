// module: m016; entry: 0x15444; function: FUN_ram_00015444

void FUN_ram_00015444(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  
  uVar2 = (uint)DAT_ram_1000100e;
  iVar4 = uVar2 * 0x10;
  *(char *)(iVar4 + 0x10006c48) = (char)param_4;
  *(undefined2 *)(iVar4 + 0x10006c40) = param_1;
  *(undefined2 *)(iVar4 + 0x10006c42) = param_2;
  *(undefined2 *)(iVar4 + 0x10006c44) = param_3;
  *(undefined2 *)(iVar4 + 0x10006c46) = 0x32;
  bVar3 = *(byte *)(param_4 * 0x44 + 0x100040c1);
  if ((bVar3 == 10) &&
     (bVar1 = *(byte *)(param_4 * 0x44 + 0x100040c0), bVar3 = bVar1 & 0x18, (bVar1 & 0x18) != 0)) {
    *(undefined1 *)(param_4 * 2 + -0x7fd0961f) = 0x1e;
    bVar3 = 0x3a;
    *(undefined2 *)(iVar4 + 0x10006c46) = 0x3a;
  }
  DAT_ram_1000100e = FUN_ram_00009d84(uVar2,bVar3);
  DAT_ram_10001011 = DAT_ram_10001011 + '\x01';
  return;
}

