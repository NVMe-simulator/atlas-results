// module: m016; entry: 0x8005a68c; function: FUN_ram_8005a68c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8005a68c(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  while ((param_1 != 0 && (DAT_ram_100008b5 == '\0'))) {
    iVar1 = FUN_ram_000062dc(param_1,DAT_ram_100008ee);
    if (iVar1 == 0) {
      uVar2 = (uint)DAT_ram_100008ee;
      if ((int)param_1 < (int)(uint)DAT_ram_100008ee) {
        uVar2 = param_1;
      }
    }
    else {
      uVar2 = FUN_ram_000062dc(param_1);
      uVar2 = uVar2 & 0xffff;
    }
    while ((DAT_ram_10000e9b != '\0' || (DAT_ram_10000efb <= DAT_ram_10000ec6))) {
      FUN_ram_00015a2c();
    }
    param_1 = param_1 - uVar2 & 0xffff;
    for (; uVar2 != 0; uVar2 = uVar2 - 1 & 0xffff) {
      uVar3 = (uint)_DAT_ram_10001000;
      *(undefined4 *)(uVar3 * 4 + -0x7fdfd0e4) = 0xffffffff;
      *(undefined2 *)(uVar3 * 2 + -0x7fdf90e4) = 0xffff;
      _DAT_ram_10001000 = FUN_ram_00009d34();
      _DAT_ram_10000ffe = _DAT_ram_10000ffe + 1;
      if ((DAT_ram_10000c00 & 1) == 0) {
        _DAT_ram_10000d1c = _DAT_ram_10000d1c + 1;
      }
      uVar3 = (uint)_DAT_ram_10000932;
      *(undefined1 *)(((int)uVar3 >> 3) + 0x50008000) = 0xff;
      _DAT_ram_10000932 = FUN_ram_0000da38(uVar3,DAT_ram_100008e9,3);
      FUN_ram_80057ed0();
    }
    if (((DAT_ram_10000660 & 0x40) != 0) && (iVar1 = FUN_ram_80057f50(), iVar1 != 0)) {
      _DAT_ram_10000932 = FUN_ram_0000da38(_DAT_ram_10000932,DAT_ram_10000568,3);
      FUN_ram_80057fbc();
      param_1 = param_1 - DAT_ram_100008ee & 0xffff;
    }
    FUN_ram_80052ccc();
  }
  return;
}

