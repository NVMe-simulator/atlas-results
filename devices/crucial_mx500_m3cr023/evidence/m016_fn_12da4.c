// module: m016; entry: 0x12da4; function: FUN_ram_00012da4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00012da4(int param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined2 uVar6;
  
  do {
  } while (DAT_ram_500000f1 != '\0');
  FUN_ram_8006f934(0);
  DAT_ram_10000d0e = *(byte *)(_DAT_ram_10000d08 + 0x44);
  iVar1 = FUN_ram_80044110(param_1);
  cVar3 = *(char *)((uint)DAT_ram_100009a9 * 0x2c + -0x7fce1fd7);
  if ((DAT_ram_100009d8 == '\0' || iVar1 == 0) || (cVar3 != '`' && cVar3 != 'p')) {
    if (param_1 < (int)(uint)_DAT_ram_10000038) {
      uVar4 = *(undefined4 *)
               (&DAT_ram_10001048 + (uint)DAT_ram_10000d0f * 4 + (uint)DAT_ram_10000d0e * 4);
LAB_ram_00012e92:
      uVar2 = (uint)_DAT_ram_10000fb0;
    }
    else {
      iVar1 = FUN_ram_000093c0(0x801ea840,param_1);
      uVar4 = *(undefined4 *)
               (&DAT_ram_10001048 + (uint)DAT_ram_10000d0f * 4 + (uint)DAT_ram_10000d0e * 4);
      if (iVar1 != 0) goto LAB_ram_00012e92;
      uVar2 = _DAT_ram_10000a38;
    }
    uVar2 = FUN_ram_00012074(param_1,uVar2,uVar4,1,1);
    if (uVar2 == 0) goto LAB_ram_00012f26;
    if ((uVar2 & 1) != 0) {
      FUN_ram_800441ac(param_1,_DAT_ram_100005c6,0x14,0xff);
      FUN_ram_0001099c(_DAT_ram_80320c04,0x100005d8,0x20);
    }
  }
  FUN_ram_00010f10(*(undefined4 *)
                    (&DAT_ram_10001048 + (uint)DAT_ram_10000d0f * 4 + (uint)DAT_ram_10000d0e * 4),
                   _DAT_ram_10000900 << 2,0xffffffff,1);
  FUN_ram_80032628(param_1,1,0,0);
  FUN_ram_00012b34(param_1,*(undefined4 *)
                            (&DAT_ram_10001048 +
                            (uint)DAT_ram_10000d0f * 4 + (uint)DAT_ram_10000d0e * 4));
LAB_ram_00012f26:
  iVar1 = _DAT_ram_10000d08;
  bVar5 = *(byte *)(_DAT_ram_10000d08 + 0x44);
  uVar6 = (undefined2)param_1;
  *(undefined2 *)(_DAT_ram_10000d08 + (uint)bVar5 * 2) = uVar6;
  uVar2 = bVar5 + 1;
  cVar3 = (char)uVar2;
  *(char *)(iVar1 + 0x44) = cVar3;
  if ((uVar2 & 0xff) != 0) {
    *(char *)(iVar1 + 0x44) = cVar3 + -1;
  }
  bVar5 = *(char *)(iVar1 + 0x42) + 1;
  *(byte *)(iVar1 + 0x42) = bVar5;
  FUN_ram_000076c4(1 < bVar5,0x3f,2,bVar5,1,0,0);
  FUN_ram_00010fec(_DAT_ram_10000d08 + 2,0x40,0);
  FUN_ram_0000944c(0x801b9800,param_1);
  FUN_ram_0000944c(0x801e9440,param_1);
  _DAT_ram_100007a0 = uVar6;
  _DAT_ram_100008b0 = *(undefined4 *)(param_1 * 4 + -0x7fe33bc0);
  _DAT_ram_10000d0c = uVar6;
  _DAT_ram_10000c7e = 0;
  DAT_ram_10000c80 = 0;
  return;
}

