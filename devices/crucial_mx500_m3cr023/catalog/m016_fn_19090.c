// module: m016; entry: 0x19090; function: FUN_ram_00019090

void FUN_ram_00019090(undefined2 param_1,int param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  
  if (((DAT_ram_10000861 & 0x10) != 0) && (DAT_ram_10000cfa == '\0')) {
    uVar2 = (uint)DAT_ram_100010d2;
    *(byte *)(param_3 * 8 + param_2 * 0x40 + 0x100023ee) = DAT_ram_100010d2;
    iVar1 = uVar2 * 8;
    *(undefined2 *)(iVar1 + 0x10007636) = param_4;
    *(undefined2 *)(iVar1 + 0x10007638) = 0xffff;
    *(undefined2 *)(iVar1 + 0x10007634) = param_1;
    *(undefined1 *)(iVar1 + 0x1000763a) = 2;
    DAT_ram_100010d2 = FUN_ram_00009da4();
  }
  return;
}

