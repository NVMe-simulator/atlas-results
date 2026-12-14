// module: m016; entry: 0x8630; function: FUN_ram_00008630

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00008630(void)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = DAT_ram_10000860;
  iVar1 = _DAT_ram_10000540;
  DAT_ram_10000860 = DAT_ram_10000860 & 0xf8;
  DAT_ram_1000083d = 0;
  DAT_ram_10000628 = 0;
  if (((*(byte *)(_DAT_ram_10000540 + 0x11a) & 5) == 0) &&
     ((*(byte *)(_DAT_ram_10000540 + 0x11a) & 0xc0) == 0)) {
    if ((ushort)DAT_ram_10000b4d < *(ushort *)(_DAT_ram_10000544 + 0x126)) {
      DAT_ram_10000b4d = (char)*(undefined2 *)(_DAT_ram_10000544 + 0x126);
      return;
    }
    return;
  }
  DAT_ram_10000860 = bVar2 & 0xf8 | 1;
  if (((*(byte *)(_DAT_ram_10000540 + 0x11a) & 4) != 0) ||
     ((*(byte *)(_DAT_ram_10000540 + 0x11a) & 0x40) != 0)) {
    DAT_ram_10000860 = bVar2 & 0xf8 | 3;
  }
  if ((*(byte *)(_DAT_ram_10000540 + 0x11a) & 0xc0) == 0) {
    DAT_ram_1000083d = *(undefined1 *)(_DAT_ram_10000540 + 0x118);
  }
  else {
    DAT_ram_10000860 = DAT_ram_10000860 & 0x7f | 0x80;
    DAT_ram_1000083d = *(undefined1 *)(_DAT_ram_10000540 + 0x11d);
  }
  DAT_ram_10000628 = 0xff;
  *(undefined4 *)(_DAT_ram_10000548 + 0x118) = 0;
  *(undefined1 *)(iVar1 + 0x11d) = 0;
  *(undefined1 *)(iVar1 + 0x115) = 0;
  *(undefined2 *)(_DAT_ram_10000544 + 0x126) = 0;
  return;
}

