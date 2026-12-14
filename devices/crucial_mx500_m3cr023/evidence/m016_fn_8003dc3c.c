// module: m016; entry: 0x8003dc3c; function: FUN_ram_8003dc3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8003dc3c(int param_1,short param_2)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = DAT_ram_10000568;
  DAT_ram_50001389 = (char)((int)(uint)DAT_ram_10000568 >> 1) - 1U | DAT_ram_50001389 & 0xe0;
  iVar2 = (uint)DAT_ram_1000100e * 0x10;
  *(short *)(iVar2 + 0x10006c40) = (short)param_1;
  *(undefined1 *)(param_1 + -0x7fd0b6dc) = 1;
  *(undefined2 *)(iVar2 + 0x10006c42) = *(undefined2 *)(&DAT_ram_10000cec + param_1 * 2);
  *(ushort *)(iVar2 + 0x10006c44) = (ushort)bVar1 * param_2;
  *(undefined2 *)(iVar2 + 0x10006c46) = 0x8004;
  *(ushort *)(iVar2 + 0x10006c4a) = (ushort)(byte)(&DAT_ram_802f6a88)[param_1];
  *(ushort *)(iVar2 + 0x10006c46) = *(ushort *)(iVar2 + 0x10006c46) | 0x4070;
  DAT_ram_1000100e = FUN_ram_00009d84();
  DAT_ram_10001011 = DAT_ram_10001011 + '\x01';
  _DAT_ram_802f6a90 = _DAT_ram_802f6a90 + 1;
  return;
}

