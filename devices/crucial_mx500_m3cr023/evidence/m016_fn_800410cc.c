// module: m016; entry: 0x800410cc; function: FUN_ram_800410cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_ram_800410cc(int param_1)

{
  bool bVar1;
  
  if (param_1 != 0) {
    return 4;
  }
  if ((DAT_ram_100009af == '\x15' || DAT_ram_100009af == '\x02') && ((DAT_ram_10000862 & 2) != 0)) {
    return DAT_ram_100009b3;
  }
  if (DAT_ram_100009af == '\x05') {
    DAT_ram_100009c4 = 0;
    if ((_DAT_ram_10000942 == 0xff) || ((_DAT_ram_10000942 != 0 && ((_DAT_ram_10000942 & 1) == 0))))
    {
      bVar1 = true;
      DAT_ram_100009c4 = 1;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      return DAT_ram_100009b5;
    }
  }
  else if (DAT_ram_100009af == '\x1c') {
    return 0x10;
  }
  return DAT_ram_100009b4;
}

