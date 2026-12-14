// module: m016; entry: 0x11cc; function: FUN_ram_000011cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_000011cc(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((_DAT_ram_10000042 / 10 + 8 < (uint)_DAT_ram_10000d70) && ((DAT_ram_10001108 & 2) == 0)) {
    DAT_ram_10001108 = DAT_ram_10001108 & 0xfe;
  }
  if ((_DAT_ram_10000a10 == 0) || ((DAT_ram_1000000a & 0x20) != 0)) {
LAB_ram_00001270:
    uVar2 = 0;
  }
  else {
    if (_DAT_ram_1000084c < _DAT_ram_100007a4) {
      FUN_ram_8005b770();
    }
    if (_DAT_ram_100007a4 <= _DAT_ram_10000a10 >> 1) {
      if ((((uint)_DAT_ram_10000a0c + (uint)DAT_ram_100008ce + 2 <= (uint)_DAT_ram_10000d70) ||
          (_DAT_ram_100007a4 == 0)) || (iVar1 = FUN_ram_0000116c(), 0x61 < iVar1))
      goto LAB_ram_00001270;
    }
    uVar2 = 1;
  }
  return uVar2;
}

