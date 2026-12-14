// module: m016; entry: 0x800441ac; function: FUN_ram_800441ac

/* WARNING: Removing unreachable block (ram,0x80044220) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_800441ac(uint param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  
  FUN_ram_00007944(0x41,0x5d,3,param_1,param_3,param_4,0,0);
  _DAT_ram_80320c04 = 0;
  if (_DAT_ram_10000d72 == 0) {
    _DAT_ram_80320c04 = 0;
    return;
  }
  iVar1 = FUN_ram_80044110(param_1);
  if (iVar1 != 0) {
    FUN_ram_00007944(0x41,0x5f,0,0,0,0,0,0);
    iVar1 = (uint)DAT_ram_100009a9 * 0x2c;
    iVar5 = iVar1 + -0x7fce1ffc;
    uVar4 = (uint)*(ushort *)(iVar1 + -0x7fce1fda);
    _DAT_ram_80320c04 = iVar5;
    if (*(ushort *)(iVar1 + -0x7fce1fda) == 0xffff) {
      *(short *)(iVar1 + -0x7fce1fda) = (short)param_2;
      uVar4 = param_2;
    }
    param_2 = uVar4;
    uVar4 = (uint)*(byte *)(iVar1 + -0x7fce1fd7);
    if (uVar4 == 0x50) {
      uVar6 = (uint)*(ushort *)(iVar1 + -0x7fce1fdc);
    }
    else {
      if (((param_3 & 3) == 0) && (param_3 != 0x14)) {
        *(char *)(iVar1 + -0x7fce1fd7) = (char)param_3;
        uVar4 = param_3;
      }
      uVar6 = (uint)*(ushort *)(iVar1 + -0x7fce1fdc);
      if (((int)(uint)*(byte *)(iVar1 + -0x7fce1fd4) < param_4) && (uVar4 != 0x60)) {
        *(char *)(iVar1 + -0x7fce1fd4) = (char)param_4;
      }
    }
    goto LAB_ram_8004438e;
  }
  FUN_ram_00007944(0x41,0x5e,0,0,0,0,0,0);
  if ((param_3 & 3) == 0) {
    uVar3 = 0x73;
    uVar7 = 3;
LAB_ram_800442ba:
    FUN_ram_00007944(0x41,uVar3,0,0,0,0,0,uVar7);
  }
  else if ((param_3 & 3) == 1) {
    uVar3 = 0x74;
    uVar7 = 4;
    goto LAB_ram_800442ba;
  }
  if ((param_1 == 0) || (0xff < DAT_ram_100009a8)) {
    return;
  }
  iVar1 = (uint)DAT_ram_100009a8 * 0x2c;
  iVar5 = iVar1 + -0x7fce1ffc;
  DAT_ram_100009a8 = DAT_ram_100009a8 + 1;
  _DAT_ram_80320c04 = iVar5;
  *(short *)(iVar1 + -0x7fce1fdc) = (short)param_1;
  *(char *)(iVar1 + -0x7fce1fd7) = (char)param_3;
  *(char *)(iVar1 + -0x7fce1fd4) = (char)param_4;
  *(short *)(iVar1 + -0x7fce1fda) = (short)param_2;
  uVar6 = param_1;
LAB_ram_8004438e:
  puVar8 = (uint *)(iVar5 + (uint)DAT_ram_10000576 * 4);
  uVar4 = *puVar8;
  if ((param_4 == 0xff) ||
     (((int)(uint)DAT_ram_10000e65 < param_4 &&
      ((uint)_DAT_ram_1000109c < (uint)*(byte *)(param_1 + 0x801ba440) + _DAT_ram_10000d9c)))) {
    if ((DAT_ram_1000001a & 1) == 0) {
      uVar2 = 0xf << ((DAT_ram_10000577 & 7) << 2);
    }
    else {
      uVar2 = 1 << ((uint)DAT_ram_1000062a + (uint)DAT_ram_10000577 * 4 & 0x1f);
    }
    uVar4 = uVar4 | uVar2;
    *puVar8 = uVar4;
    *(char *)(iVar5 + 0x24) = *(char *)(iVar5 + 0x24) + '\x01';
    _DAT_ram_10000b80 = _DAT_ram_10000b80 + 1;
  }
  FUN_ram_00007944(0x41,0x60,4,uVar4 >> 0x10,uVar4 & 0xffff,uVar6,param_2,0);
  FUN_ram_00007944(0x41,0x61,4,*(undefined1 *)(_DAT_ram_80320c04 + 0x24),
                   *(undefined1 *)(_DAT_ram_80320c04 + 0x25),
                   *(undefined2 *)(_DAT_ram_80320c04 + 0x26),
                   *(undefined1 *)(_DAT_ram_80320c04 + 0x28),0);
  return;
}

