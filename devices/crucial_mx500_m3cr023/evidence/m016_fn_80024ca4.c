// module: m016; entry: 0x80024ca4; function: FUN_ram_80024ca4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80024ca4(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 2) {
    DAT_ram_5000a0bc = DAT_ram_5000a0bc | 0x80;
    _DAT_ram_5000a088 = 0x58005f;
    DAT_ram_5000a097 = 0xd0;
    if (((DAT_ram_10000863 & 4) != 0) && (DAT_ram_10000cda != '\0')) {
      _DAT_ram_5000a088 = 0x5a005f;
      DAT_ram_5000a097 = 0xd2;
    }
  }
  else {
    _DAT_ram_5000a088 = 0x58605f;
    if (DAT_ram_100005ff == '\0') {
      DAT_ram_5000a097 = 0xd0;
    }
    else {
      DAT_ram_5000a097 = 0x50;
    }
    if (((DAT_ram_10000863 & 4) != 0) && (DAT_ram_10000cda != '\0')) {
      _DAT_ram_5000a088 = 0x5a605f;
      DAT_ram_5000a097 = DAT_ram_5000a097 | 2;
    }
  }
  if (DAT_ram_10000601 == '\x01') {
    DAT_ram_5000a0bf = DAT_ram_5000a0bf & 0xf8 | 1;
    _DAT_ram_5000a098 = 0x200;
  }
  else {
    uVar2 = (uint)DAT_ram_10000fa0;
    if (uVar2 == 1) {
      DAT_ram_5000a0bf = DAT_ram_5000a0bf & 0xf8 | 1;
    }
    else if (uVar2 == 2) {
      DAT_ram_5000a0bf = DAT_ram_5000a0bf & 0xf8 | 2;
    }
    else if (uVar2 == 4) {
      DAT_ram_5000a0bf = DAT_ram_5000a0bf & 0xf8 | 3;
    }
    else if (uVar2 == 8) {
      DAT_ram_5000a0bf = DAT_ram_5000a0bf & 0xf8 | 4;
    }
    else if (uVar2 == 0x10) {
      DAT_ram_5000a0bf = DAT_ram_5000a0bf & 0xf8 | 5;
    }
    else {
      FUN_ram_000076c4(1,3,1,uVar2,0,0,0);
      uVar2 = (uint)DAT_ram_10000fa0;
    }
    if (DAT_ram_10000603 == '\0') {
      uVar1 = (uint)DAT_ram_5000a094;
      if (uVar1 == 0) {
        uVar1 = 0x100;
      }
    }
    else {
      uVar1 = (uint)CONCAT11(DAT_ram_5000a095,DAT_ram_5000a094);
      if (uVar1 == 0) {
        uVar1 = 0x10000;
      }
    }
    if (uVar1 < uVar2) {
      uVar2 = uVar1;
    }
    _DAT_ram_5000a098 = uVar2 << 9;
  }
  return;
}

