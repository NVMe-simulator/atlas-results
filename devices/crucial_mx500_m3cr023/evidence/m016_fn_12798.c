// module: m016; entry: 0x12798; function: FUN_ram_00012798

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00012798(int param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  
  _DAT_ram_10000df6 = _DAT_ram_10000df6 + 1;
  FUN_ram_00011918(DAT_ram_10000cfa);
  if (param_1 == 0) {
    uVar4 = (uint)_DAT_ram_10000e08;
  }
  else {
    uVar4 = (uint)DAT_ram_10000cfa;
    if ((_DAT_ram_10000d70 == 0) && (uVar4 != 0)) {
      return;
    }
    FUN_ram_000076c4(*(short *)(&DAT_ram_10000cec + uVar4 * 2) != -1,0x3d,3,
                     *(short *)(&DAT_ram_10000cec + uVar4 * 2),uVar4,0xa0,0);
    DAT_ram_10000c00 = DAT_ram_10000c00 & 0xbf;
    if ((DAT_ram_10001108 & 2) == 0) {
      FUN_ram_8003a1ac();
    }
    if ((_DAT_ram_10000a10 <= _DAT_ram_100007a4) || ((DAT_ram_10001108 & 2) != 0)) {
      DAT_ram_10001108 = DAT_ram_10001108 & 0xfe | 1;
    }
    if ((((DAT_ram_10000cfa == 0) && (DAT_ram_10000fc9 == '\0')) && ((DAT_ram_10001116 & 2) == 0))
       && (_DAT_ram_10000a10 != 0)) {
      if (DAT_ram_802f703c < 100) {
        DAT_ram_802f703c = DAT_ram_802f703c + 1;
      }
      if (DAT_ram_802f703c < 0x14) {
        DAT_ram_10001108 = DAT_ram_10001108 & 0xfe;
      }
    }
    FUN_ram_0000fa60(&DAT_ram_10000e08,0);
    uVar4 = (uint)_DAT_ram_10000e08;
    pbVar3 = (byte *)(uVar4 + 0x802d0734);
    bVar1 = *pbVar3;
    *pbVar3 = bVar1 & 0xf0;
    *pbVar3 = bVar1 & 0xf0 | 1;
    DAT_ram_10000c00 = DAT_ram_10000c00 & 0xbf;
  }
  FUN_ram_00007944(0x41,0x4a,2,uVar4,param_1,0,0,0);
  uVar4 = (uint)DAT_ram_10000cfa;
  uVar5 = (uint)_DAT_ram_10000e08;
  if (((((DAT_ram_10001108 & 1) == 0) || (uVar5 < _DAT_ram_10000038)) && (uVar4 == 0)) ||
     ((DAT_ram_1000000a & 0x20) != 0)) {
    (&DAT_ram_1000068c)[uVar4] = 0x80;
    *(uint *)(&DAT_ram_10000a3c + uVar4 * 4) = (uint)_DAT_ram_10000fb0;
    _DAT_ram_10001006 = _DAT_ram_100010e8;
  }
  else {
    (&DAT_ram_1000068c)[uVar4] = 0;
    *(uint *)(&DAT_ram_10000a3c + uVar4 * 4) = _DAT_ram_10000a38;
    _DAT_ram_10001006 = (ushort)DAT_ram_100008ee * (ushort)DAT_ram_802f44e1;
  }
  iVar2 = 1 - uVar5;
  if (1 < uVar5) {
    iVar2 = 0;
  }
  FUN_ram_000076c4(iVar2,0x3d,2,uVar5,0xa1,0,0);
  FUN_ram_000076c4(*(short *)((uint)_DAT_ram_10000e08 * 2 + -0x7fe37bc0) != -1 ||
                   *(short *)((uint)_DAT_ram_10000e08 * 2 + -0x7fe3bbc0) != -1,0x3d,4);
  FUN_ram_000076c4(*(short *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2) != -1,0x3d,3,
                   *(short *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2),(uint)DAT_ram_10000cfa
                   ,0xa3,0);
  *(ushort *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2) = _DAT_ram_10000e08;
  FUN_ram_0001199c();
  FUN_ram_00010f10(*(undefined4 *)(&DAT_ram_10001040 + (uint)DAT_ram_10000cfa * 4),
                   _DAT_ram_10000900 << 2,0xffffffff,1);
  if (DAT_ram_10000cfa != 0) {
    FUN_ram_00010f10(_DAT_ram_1000104c,_DAT_ram_10000900 << 2,0xffffffff,1);
  }
  FUN_ram_0000fc30(_DAT_ram_10000e08,0);
  FUN_ram_0000944c(0x801b9800,_DAT_ram_10000e08);
  _DAT_ram_10000814 = _DAT_ram_10000cec;
  if ((&DAT_ram_1000068c)[DAT_ram_10000cfa] != '\0') {
    FUN_ram_000093ec(0x801ea840,_DAT_ram_10000e08);
  }
  return;
}

