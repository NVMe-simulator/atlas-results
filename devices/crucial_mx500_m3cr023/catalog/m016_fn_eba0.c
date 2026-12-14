// module: m016; entry: 0xeba0; function: FUN_ram_0000eba0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_ram_0000eba0(undefined4 param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,
                int param_6)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_40;
  
  uVar5 = (uint)DAT_ram_10000568;
  local_40 = 0;
  if (param_6 == 0) {
    FUN_ram_80051e50(_DAT_ram_1000095c);
  }
  FUN_ram_00009558(DAT_ram_10000577,DAT_ram_10000576,0,1);
  iVar2 = (uint)DAT_ram_10000577 * 0x20 + (uint)DAT_ram_10000576 * 4;
  *(undefined2 *)(iVar2 + 0x10002118) = 0xffff;
  *(undefined2 *)(iVar2 + 0x1000211a) = 0xffff;
  if ((DAT_ram_10000662 == '\0') || ((DAT_ram_802f7051 & 8) == 0)) {
    DAT_ram_1000062a = 0;
  }
  else {
    DAT_ram_1000062a = FUN_ram_000062dc(DAT_ram_802f6b10,DAT_ram_10000636);
  }
  DAT_ram_100005c9 = 0;
  do {
    if (*(short *)(_DAT_ram_10000544 + 0xec) == 0) {
      uVar1 = 0x80;
    }
    else {
      uVar1 = *(ushort *)(_DAT_ram_10000544 + 0xec);
    }
  } while (uVar1 < DAT_ram_10000ec4);
  FUN_ram_00009364(param_1,DAT_ram_1000001e >> 4 & 1);
  do {
    if (*(short *)(_DAT_ram_10000544 + 0xec) == 0) {
      uVar1 = 0x80;
    }
    else {
      uVar1 = *(ushort *)(_DAT_ram_10000544 + 0xec);
    }
    uVar3 = param_3;
    uVar4 = param_2;
  } while (uVar1 < DAT_ram_10000ec5);
  while ((DAT_ram_1000062a < DAT_ram_10000636 && (uVar3 != 0))) {
    if ((int)uVar3 < (int)(uint)DAT_ram_10000568) {
      uVar5 = uVar3;
    }
    FUN_ram_00008e88();
    FUN_ram_0000db14(0,uVar5,uVar4,param_5);
    if (param_4 != 0) {
      FUN_ram_00008c08(1);
    }
    uVar3 = uVar3 - uVar5 & 0xff;
    DAT_ram_1000062a = DAT_ram_1000062a + 1;
    uVar4 = uVar4 + DAT_ram_10000568 & 0xffff;
    if ((DAT_ram_1000062a < DAT_ram_10000636) && (uVar3 != 0)) {
      FUN_ram_00009324(0,param_1);
    }
  }
  *(undefined1 *)(_DAT_ram_10000540 + 4) = 0xff;
  iVar2 = (uint)DAT_ram_10000577 * 0x16;
  *(short *)(iVar2 + 0x100055ce) = (short)param_2;
  *(short *)(iVar2 + 0x100055c8) = (short)param_1;
  *(undefined2 *)(iVar2 + 0x100055ca) = _DAT_ram_100005c6;
  *(byte *)(iVar2 + 0x100055d0) = DAT_ram_10000576;
  *(char *)(iVar2 + 0x100055cd) = (char)param_3;
  if (param_6 != 0) {
    local_40 = FUN_ram_80043348(0,param_5);
  }
  if (_DAT_ram_10000ad4 == -1) {
    _DAT_ram_10000ad8 = _DAT_ram_10000ad8 + 1;
  }
  _DAT_ram_10000ad4 = _DAT_ram_10000ad4 + 1;
  DAT_ram_1000062a = 0;
  return local_40;
}

