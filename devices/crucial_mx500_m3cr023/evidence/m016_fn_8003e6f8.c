// module: m016; entry: 0x8003e6f8; function: FUN_ram_8003e6f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8003e6f8(undefined4 param_1)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined4 in_r4;
  
  _DAT_ram_802f2dc2 = _DAT_ram_802f2dc2 + 1;
  DAT_ram_10000576 = FUN_ram_000062c0(param_1,(uint)DAT_ram_10000636 * (uint)DAT_ram_10000556);
  uVar2 = FUN_ram_000062dc(param_1,(uint)DAT_ram_10000636 * (uint)DAT_ram_10000556);
  uVar3 = FUN_ram_000062c0(uVar2,DAT_ram_10000636);
  FUN_ram_000078f0(uVar3 & 0xff);
  DAT_ram_1000062a = FUN_ram_000062dc(param_1,DAT_ram_10000636);
  _DAT_ram_100005c6 = _DAT_ram_802f48f6;
  _DAT_ram_10000942 = _DAT_ram_802f48f6;
  *(short *)(_DAT_ram_10000544 + 0x5c) = (short)param_1;
  do {
  } while (*(char *)(_DAT_ram_10000540 + 0xe3) != '\0');
  FUN_ram_8003e56c(_DAT_ram_802f48f4,DAT_ram_802f48f8,DAT_ram_802f48f9,_DAT_ram_802f48fa,1,in_r4,0);
  do {
  } while (*(char *)(_DAT_ram_10000540 + 0xe3) != '\0');
  FUN_ram_00008630();
  FUN_ram_00007944(0x41,0xea,4,DAT_ram_10000860 & 1,DAT_ram_10000860 >> 1 & 1,_DAT_ram_1000095c,
                   uVar3,0);
  if ((DAT_ram_10000860 & 1) != 0) {
    uVar4 = (uint)DAT_ram_1000093c;
    *(undefined1 *)(uVar4 + 0x802f4b54) = 1;
    *(undefined1 *)(uVar4 + 0x802f4b50) = 0;
    *(undefined1 *)(uVar4 + 0x802f4b4c) = 8;
    FUN_ram_8003e680();
    *(byte *)(_DAT_ram_10000540 + 0x89) = *(byte *)(_DAT_ram_10000540 + 0x89) | 4;
    uVar2 = _DAT_ram_1000095c;
    uVar4 = 0;
    bVar1 = DAT_ram_10000860;
    while ((bVar1 & 1) != 0) {
      iVar5 = FUN_ram_800410cc(0);
      DAT_ram_100009b2 = (undefined1)iVar5;
      if (iVar5 <= (int)uVar4) break;
      _DAT_ram_1000095c = _DAT_ram_802f48f4;
      if (iVar5 - 1U == uVar4) {
        *(byte *)(_DAT_ram_10000540 + 0x5b) = *(byte *)(_DAT_ram_10000540 + 0x5b) | 1;
      }
      DAT_ram_100005c8 = FUN_ram_000084d8();
      FUN_ram_80041244(uVar3 & 0xff,DAT_ram_10000576,uVar4);
      do {
      } while (*(char *)(_DAT_ram_10000540 + 0xe3) != '\0');
      FUN_ram_8003e56c(_DAT_ram_802f48f4,DAT_ram_802f48f8,DAT_ram_802f48f9,_DAT_ram_802f48fa,1,in_r4
                       ,0);
      do {
      } while (*(char *)(_DAT_ram_10000540 + 0xe3) != '\0');
      FUN_ram_00008630();
      bVar1 = DAT_ram_10000860;
      if ((DAT_ram_10000860 & 1) == 0) {
        *(undefined1 *)(DAT_ram_1000093c + 0x802f4b54) = 0;
      }
      else {
        *(undefined1 *)(DAT_ram_1000093c + 0x802f4b54) = 1;
      }
      uVar4 = uVar4 + 1 & 0xff;
    }
    bVar1 = DAT_ram_10000860;
    uVar4 = (uint)DAT_ram_1000093c;
    _DAT_ram_1000095c = uVar2;
    if (*(char *)(uVar4 + 0x802f4b54) != '\0') {
      uVar4 = (uint)DAT_ram_802f2db1;
      *(undefined2 *)(uVar4 * 2 + -0x7fd0d2d0) = _DAT_ram_10000942;
      *(ushort *)(uVar4 * 2 + -0x7fd0d2b0) = (ushort)DAT_ram_10000576;
      *(ushort *)(uVar4 * 2 + -0x7fd0d290) = (ushort)DAT_ram_10000577;
      *(ushort *)(uVar4 * 2 + -0x7fd0d270) = (ushort)DAT_ram_1000062a;
      DAT_ram_802f2db1 = (byte)(uVar4 + 1);
      if ((uVar4 + 1 & 0xff) == 0x10) {
        DAT_ram_802f2db1 = 0;
      }
      DAT_ram_802f4914 = 1;
      FUN_ram_00007944(0x41,0xea,4,bVar1 & 1,bVar1 >> 1 & 1,uVar2,
                       *(undefined2 *)(_DAT_ram_10000544 + 0x1c0),0);
      uVar4 = (uint)DAT_ram_1000093c;
    }
    iVar5 = _DAT_ram_10000540;
    *(byte *)(_DAT_ram_10000540 + 0x89) = *(byte *)(_DAT_ram_10000540 + 0x89) & 0xfb;
    *(byte *)(iVar5 + 0x5b) = *(byte *)(iVar5 + 0x5b) & 0xfe;
    *(undefined1 *)(iVar5 + 0x59) = 0;
    *(undefined1 *)(iVar5 + 0x5a) = 0;
    *(undefined1 *)(uVar4 + 0x802f4b54) = 0;
    *(undefined1 *)(uVar4 + 0x802f4b50) = 0;
    *(undefined1 *)(uVar4 + 0x802f4b4c) = 8;
  }
  return;
}

