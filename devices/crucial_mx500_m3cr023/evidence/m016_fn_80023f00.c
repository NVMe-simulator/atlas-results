// module: m016; entry: 0x80023f00; function: FUN_ram_80023f00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_80023f00(void)

{
  while ((((_DAT_ram_10000624 & 4) == 0 && ((_DAT_ram_10000624 & 8) == 0)) &&
         ((_DAT_ram_10000624 & 0x10) == 0))) {
    if (((DAT_ram_10001219 != '\0') || ((_DAT_ram_10000624 & 0x20) != 0)) ||
       ((DAT_ram_5000a5a1 & 0x80) == 0)) break;
  }
  return _DAT_ram_10000624 & 0xfc;
}

