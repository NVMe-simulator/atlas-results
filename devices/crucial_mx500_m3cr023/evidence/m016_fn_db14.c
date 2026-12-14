// module: m016; entry: 0xdb14; function: FUN_ram_0000db14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000db14(undefined1 param_1,undefined1 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  iVar1 = _DAT_ram_10000540;
  *(undefined1 *)(_DAT_ram_10000540 + 0x49) = param_1;
  bVar3 = DAT_ram_1000062a;
  iVar2 = _DAT_ram_10000544;
  if (DAT_ram_10001100 == '\0') {
    *(ushort *)(_DAT_ram_10000544 + 0x110) =
         (ushort)DAT_ram_1000062a * 2 | _DAT_ram_100008da & *(ushort *)(_DAT_ram_10000544 + 0x110);
    *(byte *)(iVar1 + 0x10c) = *(byte *)(iVar1 + 0x10c) & 0xfc | bVar3;
  }
  else {
    *(byte *)(iVar1 + 0x10c) = *(byte *)(iVar1 + 0x10c) & 0xfc | DAT_ram_1000062a;
  }
  *(ushort *)(iVar2 + 0x4c) =
       *(ushort *)(&DAT_ram_80020280 + (uint)*(ushort *)(iVar2 + 0x10e) * 2) & 0x7fff;
  if (0x40f < param_3) {
    param_3 = 0x400;
  }
  *(short *)(iVar2 + 0x54) = (short)param_3;
  *(undefined1 *)(iVar1 + 0x50) = 0;
  if (param_4 == 0) {
    *(undefined1 *)(iVar1 + 0x48) = 4;
  }
  else {
    *(undefined1 *)(iVar1 + 0x48) = 0;
  }
  *(byte *)(iVar1 + 0x48) = *(byte *)(iVar1 + 0x48) & 0xf7;
  *(undefined1 *)(iVar1 + 0x20) = 0x21;
  *(undefined1 *)(iVar1 + 0x14) = param_2;
  return;
}

