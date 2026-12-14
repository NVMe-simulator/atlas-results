// module: m016; entry: 0x8004173c; function: FUN_ram_8004173c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_ram_8004173c(undefined4 param_1,undefined4 param_2,undefined4 param_3,ushort *param_4,
                undefined4 param_5,int param_6)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  iVar1 = FUN_ram_000083b8(_DAT_ram_1000095c);
  uVar3 = (uint)DAT_ram_10000576 + (iVar1 << (DAT_ram_10000555 & 0x1f)) & 0xff;
  if (_DAT_ram_802f6b58 <= *param_4) goto LAB_ram_800418e8;
  iVar1 = FUN_ram_8003fba8();
  if (iVar1 == 3) {
    uVar4 = 0;
LAB_ram_8004180c:
    FUN_ram_80041244(DAT_ram_1000093c,uVar3,uVar4);
  }
  else {
    iVar1 = FUN_ram_8003fba8();
    if (iVar1 == 4) {
      uVar4 = 8;
      goto LAB_ram_8004180c;
    }
  }
  puVar2 = _DAT_ram_10000540;
  _DAT_ram_10000540[4] = 0xff;
  *puVar2 = *(undefined1 *)(((int)uVar3 >> (DAT_ram_1000062d & 0x1f)) + 0x10000560);
  do {
  } while (_DAT_ram_10000540[0xe3] != '\0');
  if (param_6 == 1) {
    uVar4 = 3;
LAB_ram_80041844:
    FUN_ram_00008770(0x96,uVar4,0,0,0);
    puVar2 = _DAT_ram_10000540;
  }
  else {
    puVar2 = _DAT_ram_10000540;
    if (param_6 == 0) {
      uVar4 = 2;
      goto LAB_ram_80041844;
    }
  }
  do {
  } while (puVar2[0xe3] != '\0');
  DAT_ram_100005c8 = FUN_ram_000084d8(_DAT_ram_1000095c);
  FUN_ram_00008448(_DAT_ram_10000942);
  FUN_ram_00008018(DAT_ram_100005c8);
  FUN_ram_000090dc(1,0,_DAT_ram_1000095c);
  FUN_ram_00008cb8(0);
  _DAT_ram_10000540[0x10d] = (char)param_1;
  if ((DAT_ram_10000860 & 2) == 0) {
    FUN_ram_00008e88();
    FUN_ram_0000db14(param_1,param_2,param_3,param_5);
  }
  else {
    FUN_ram_00008c08(1);
  }
  uVar4 = 1;
LAB_ram_800418e8:
  puVar2 = _DAT_ram_10000540;
  if (((_DAT_ram_10000540[0x11a] & 5) == 0) && ((_DAT_ram_10000540[0x11a] & 0xc0) == 0)) {
    _DAT_ram_10000540[4] = 0xff;
    *puVar2 = *(undefined1 *)(((int)uVar3 >> (DAT_ram_1000062d & 0x1f)) + 0x10000560);
    do {
    } while (_DAT_ram_10000540[0xe3] != '\0');
    FUN_ram_00008770(0x96,0,0,0,0);
    do {
    } while (_DAT_ram_10000540[0xe3] != '\0');
  }
  return uVar4;
}

