// module: m016; entry: 0x184a4; function: FUN_ram_000184a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000184a4(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)DAT_ram_10000e9c;
  iVar2 = param_1 * 0x10;
  DAT_ram_10000604 = *(undefined1 *)(iVar2 + 0x10005648);
  *(short *)(&DAT_ram_10001dd4 + uVar1 * 2) = (short)param_1;
  FUN_ram_00007bdc(uVar1,*(undefined2 *)(iVar2 + 0x10005646),*(ushort *)(iVar2 + 0x1000564a) & 2,1);
  FUN_ram_00007d00(DAT_ram_10000e9c,*(undefined2 *)(iVar2 + 0x10005646),
                   *(undefined4 *)(iVar2 + 0x10005640),0);
  DAT_ram_10000e9c = FUN_ram_000182a8(DAT_ram_10000e9c);
  _DAT_ram_5000a0e4 = 1 << (uVar1 & 0x1f);
  _DAT_ram_10000ea6 = _DAT_ram_10000ea6 + 1;
  return;
}

