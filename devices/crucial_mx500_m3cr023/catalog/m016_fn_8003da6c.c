// module: m016; entry: 0x8003da6c; function: FUN_ram_8003da6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8003da6c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  ushort uVar4;
  
  uVar2 = DAT_ram_1000100e;
  if (param_2 == 0) {
    uVar4 = (ushort)DAT_ram_10000636;
    param_1 = param_1 * 0x10;
    *(ushort *)(param_1 + 0x10006c44) = (ushort)DAT_ram_10000568 * (uVar4 - 1);
    *(undefined2 *)(param_1 + 0x10006c46) = 0x13;
    *(short *)(param_1 + 0x10006c42) = (short)param_5;
    *(undefined1 *)(param_1 + 0x10006c49) = 0;
    uVar3 = (uint)DAT_ram_10000cfa;
    bVar1 = (&DAT_ram_802f6a88)[uVar3];
    *(ushort *)(param_1 + 0x10006c4a) = (ushort)bVar1;
    *(ushort *)(param_1 + 0x10006c46) = *(ushort *)(param_1 + 0x10006c46) | 4;
    (&DAT_ram_802f6a88)[uVar3] = bVar1 + (char)(uVar4 - 1);
    DAT_ram_1000100e = FUN_ram_00009d84(uVar2);
    DAT_ram_10001011 = DAT_ram_10001011 + '\x01';
    _DAT_ram_802f6a90 = _DAT_ram_802f6a90 + 1;
    param_5 = FUN_ram_0000da38(param_5,(uint)DAT_ram_10000568 * (DAT_ram_10000636 - 1),0);
  }
  FUN_ram_8003d968(param_5,DAT_ram_1000100e,0,0,0);
  return;
}

