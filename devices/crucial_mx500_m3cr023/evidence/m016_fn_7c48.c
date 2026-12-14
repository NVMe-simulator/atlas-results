// module: m016; entry: 0x7c48; function: FUN_ram_00007c48

void FUN_ram_00007c48(int param_1,undefined4 param_2,undefined4 param_3,int param_4,
                     undefined2 param_5)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = param_1 * 0x10;
  pbVar2 = (byte *)(iVar1 + 0x5000a100);
  *(undefined1 *)(iVar1 + 0x5000a101) = 0;
  *(undefined1 *)(iVar1 + 0x5000a101) = 0x20;
  if (DAT_ram_10000601 == '\0') {
    if (param_4 == 2) {
      *pbVar2 = 0;
    }
    else {
      *pbVar2 = 0x40;
    }
    if (DAT_ram_10000602 != '\0') {
      *pbVar2 = *pbVar2 | DAT_ram_10000604;
      *(byte *)(iVar1 + 0x5000a101) = *(byte *)(iVar1 + 0x5000a101) | 1;
    }
  }
  else if (param_4 == 2) {
    *pbVar2 = 0x80;
  }
  else {
    *pbVar2 = 0xc0;
  }
  iVar1 = param_1 * 0x10;
  *(undefined2 *)(iVar1 + 0x5000a102) = param_5;
  *(undefined4 *)(iVar1 + 0x5000a104) = param_2;
  *(int *)(iVar1 + 0x5000a10c) = (param_1 + 1) * 0x100000;
  return;
}

