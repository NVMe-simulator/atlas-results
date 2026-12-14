// module: m016; entry: 0x80052ccc; function: FUN_ram_80052ccc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_ram_80052ccc(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((DAT_ram_10000c00 & 1) == 0) {
    if (_DAT_ram_10000d1c < _DAT_ram_10000d20) {
      if ((uint)(((int)(uint)_DAT_ram_10000ffe >> (DAT_ram_100008f0 & 0x1f)) +
                *(int *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4)) <
          *(uint *)(&DAT_ram_10000a3c + (uint)DAT_ram_10000cfa * 4)) {
        if ((((DAT_ram_100008b4 != '\0') &&
             ((((_DAT_ram_10000624 != 0 || ((_DAT_ram_5000a054 & 0x2000000) != 0)) ||
               ((DAT_ram_5000a0f9 & 0x80) != 0)) || (DAT_ram_10001200 != '\0')))) &&
            (DAT_ram_10000d12 != '\x14')) || ((_DAT_ram_10000624 & 0x10) != 0)) {
          DAT_ram_100008b5 = 3;
        }
      }
      else {
        DAT_ram_100008b5 = 2;
      }
    }
    else {
      DAT_ram_100008b5 = 1;
    }
  }
  else if ((uint)(*(int *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4) +
                 ((int)(uint)_DAT_ram_10000ffe >> (DAT_ram_100008f0 & 0x1f))) <
           *(uint *)(&DAT_ram_10000a3c + (uint)DAT_ram_10000cfa * 4)) {
    DAT_ram_801feed0 = 1;
  }
  else {
    DAT_ram_100008b5 = 4;
  }
  if ((DAT_ram_10000866 & 0x10) != 0) {
    DAT_ram_100008b5 = 5;
  }
  if ((DAT_ram_10000e9a & 0x40) != 0) {
    DAT_ram_100008b5 = 6;
  }
  uVar1 = Auxregs0021;
  iVar2 = FUN_ram_80023c70(_DAT_ram_10001204,_DAT_ram_1000120c,uVar1);
  if (((400 < (uint)(iVar2 - _DAT_ram_801feed4)) && (DAT_ram_10000d12 != '\x04')) &&
     (DAT_ram_10000d12 != '\0')) {
    DAT_ram_100008b5 = 7;
  }
  return DAT_ram_100008b5;
}

