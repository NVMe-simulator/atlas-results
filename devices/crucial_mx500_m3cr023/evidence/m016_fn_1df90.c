// module: m016; entry: 0x1df90; function: FUN_ram_0001df90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001df90(int param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  
  if (((_DAT_ram_1000080c != 0) && ((DAT_ram_1000110c & 1) == 0)) || (DAT_ram_10000cbc == '\x01')) {
    if (DAT_ram_10000ce4 != '\0') {
      FUN_ram_0001c7a8(0x2e,0);
    }
    DAT_ram_100007b2 = (undefined1)param_1;
    if (8 < _DAT_ram_10000cf8) {
      param_2 = 0;
    }
    if ((DAT_ram_802f7051 & 0x40) != 0) {
      param_2 = 0;
      DAT_ram_802f7051 = DAT_ram_802f7051 & 0xbf;
    }
    FUN_ram_0001ac5c();
    if (param_2 != 0) {
      uVar2 = 0x600;
      if (DAT_ram_1000101a == '\0') {
        uVar2 = (uint)DAT_ram_10001019;
      }
      FUN_ram_0001ac28(uVar2);
    }
    if ((((DAT_ram_1000085f & 1) == 0 || param_1 == 0x27) || param_1 == 0x11) ||
       (DAT_ram_10000cbc == '\x01')) {
      FUN_ram_0001de00();
      FUN_ram_0001d8d4(param_1,param_2);
      FUN_ram_0001deec();
    }
    else {
      sVar1 = _DAT_ram_1000088a;
      if (_DAT_ram_10000678 != -1 && _DAT_ram_10000678 != _DAT_ram_1000088a) {
        FUN_ram_000094a4(0x801b9800);
        sVar1 = _DAT_ram_1000088a;
      }
      for (; _DAT_ram_10000678 = sVar1, _DAT_ram_10000cf8 != 0;
          _DAT_ram_10000cf8 = _DAT_ram_10000cf8 - 1) {
        uVar2 = (uint)_DAT_ram_10000cf4;
        if (_DAT_ram_10000678 != *(short *)(uVar2 * 2 + -0x7fe1ebc0)) {
          FUN_ram_000094a4(0x801b9800);
          uVar2 = (uint)_DAT_ram_10000cf4;
        }
        _DAT_ram_10000cf4 = (ushort)(uVar2 + 1);
        if ((uVar2 + 1 & 0xffff) == 0x2000) {
          _DAT_ram_10000cf4 = 0;
        }
        sVar1 = _DAT_ram_10000678;
      }
    }
    FUN_ram_0001ac5c();
    FUN_ram_00010fec(0x10002118,0x80,0xff);
    if ((DAT_ram_1000085f & 1) == 0) {
      uVar3 = 0;
      uVar2 = (uint)DAT_ram_10000de0;
      do {
        sVar1 = *(short *)(uVar3 * 2 + 0x10000690);
        if (sVar1 != -1) {
          FUN_ram_8003a06c(sVar1,0,0,1);
          uVar2 = (uint)DAT_ram_10000de0;
        }
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar3 <= uVar2);
    }
    if (param_1 != 0x27) {
      DAT_ram_10001024 = 0;
    }
  }
  return;
}

