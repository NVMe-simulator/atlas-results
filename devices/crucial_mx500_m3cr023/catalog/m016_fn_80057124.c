// module: m016; entry: 0x80057124; function: FUN_ram_80057124

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80057124(uint param_1)

{
  ushort uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  undefined1 local_44;
  
  DAT_ram_801feed0 = 1;
  FUN_ram_00007944(0x22,0x12,0,0,0,0,0,0);
  if (DAT_ram_100009d8 == '\0') {
    FUN_ram_00007944(0x41,0xfb,2,1,0xffaa,0,0,0x26);
  }
  FUN_ram_00009890();
  _DAT_ram_10000c4c = _DAT_ram_10000c4c + 1;
  DAT_ram_10000d12 = 4;
  DAT_ram_10000cfa = (byte)param_1;
  DAT_ram_10000d0f = 0;
  DAT_ram_10000c00 = DAT_ram_10000c00 & 0xfb | 4;
  DAT_ram_100009d0 = DAT_ram_100009d0 & 0xf7 | 8;
  if (((DAT_ram_10000660 & 8) != 0) && ((DAT_ram_50001386 & 1) != 0)) {
    FUN_ram_000076c4(*(short *)(&DAT_ram_10000cec + param_1 * 2) == -1,0x416,0,0,0,0,0);
    iVar3 = 1 - (uint)DAT_ram_802f6a88;
    if (1 < DAT_ram_802f6a88) {
      iVar3 = 0;
    }
    FUN_ram_000076c4(iVar3,0x417,0,0,0,0,0);
    FUN_ram_8003db74(0,1);
    (&DAT_ram_802f6a88)[DAT_ram_10000cfa] = 0;
    FUN_ram_00018344();
    param_1 = (uint)DAT_ram_10000cfa;
  }
  uVar1 = *(ushort *)(&DAT_ram_10000cec + param_1 * 2);
  uVar9 = (uint)uVar1;
  _DAT_ram_10000d0c = uVar1;
  FUN_ram_000076c4(DAT_ram_10000866 & 1 | DAT_ram_10000866 >> 4 & 1,0x61,1,0xa1,0,0,0);
  FUN_ram_00010a90(3,*(undefined4 *)(&DAT_ram_10001040 + (uint)DAT_ram_10000cfa * 4),
                   _DAT_ram_10001048,_DAT_ram_10000900 << 2,0,1);
  if (DAT_ram_10000cfa != 0) {
    if ((_DAT_ram_10000ffc != 0) || (uVar4 = 0, (DAT_ram_10000e9a & 2) != 0)) {
      uVar4 = 1;
    }
    FUN_ram_000076c4(uVar4,999,0,0,0,0,0);
    local_44 = (&DAT_ram_10000d10)[DAT_ram_10000cfa];
    FUN_ram_00010a90(3,_DAT_ram_1000104c,_DAT_ram_10001064,_DAT_ram_10000900 << 2,0,1);
    FUN_ram_00010f10(_DAT_ram_1000104c,_DAT_ram_10000900 << 2,0xffffffff,1);
  }
  puVar8 = (uint *)(uVar9 * 4 + -0x7fe33bc0);
  bVar5 = DAT_ram_10000866 >> 4 & 1 | DAT_ram_10000866 & 1;
  do {
    if (bVar5 != 0) {
      FUN_ram_000094a4(0x801b9800,*(undefined2 *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2));
      FUN_ram_0000fd58(*(undefined2 *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2),1,1);
      DAT_ram_10000866 = DAT_ram_10000866 & 0xee;
    }
    FUN_ram_8002f1d0();
    _DAT_ram_10000d08 = &DAT_ram_10001a54 + (uint)DAT_ram_10000d0f * 0x46;
    if ((&DAT_ram_10001a96)[(uint)DAT_ram_10000d0f * 0x46] == -1) {
      FUN_ram_000119e8();
    }
    else {
      FUN_ram_000076c4((&DAT_ram_10001a96)[(uint)DAT_ram_10000d0f * 0x46],0x61,1,0xa2,0,0,0);
    }
    puVar2 = _DAT_ram_10000d08;
    DAT_ram_10000d0e = _DAT_ram_10000d08[0x44];
    uVar7 = (uint)DAT_ram_10000d0e;
    *(ushort *)(_DAT_ram_10000d08 + uVar7 * 2) = uVar1;
    uVar7 = uVar7 + 1;
    cVar6 = (char)uVar7;
    puVar2[0x44] = cVar6;
    if ((uVar7 & 0xff) != 0) {
      puVar2[0x44] = cVar6 + -1;
    }
    cVar6 = puVar2[0x42];
    puVar2[0x42] = cVar6 + 1U;
    FUN_ram_000076c4(1 < (byte)(cVar6 + 1U),0x61,1,0xa3,0,0,0);
    FUN_ram_0000944c(0x801e9440,uVar9);
    FUN_ram_00010fec(_DAT_ram_10000d08 + 2,0x40,0);
    _DAT_ram_100008b0 = *puVar8;
    DAT_ram_10000c00 = DAT_ram_10000c00 & 0xbf;
    if ((DAT_ram_10001108 & 2) == 0) {
      FUN_ram_8003a1ac();
    }
    if ((_DAT_ram_10000038 <= uVar9) && ((DAT_ram_1000000a & 0x20) == 0)) {
      DAT_ram_802f6b64 = '\x01';
      *(uint *)(&DAT_ram_10000a3c + (uint)DAT_ram_10000cfa * 4) = _DAT_ram_10000a38;
      FUN_ram_0001199c(1);
    }
    if (((DAT_ram_10000fc9 == '\0') && (DAT_ram_10000cfa == 0)) &&
       ((uVar9 < _DAT_ram_10000038 || (iVar3 = FUN_ram_000093c0(0x801ea840,uVar9), iVar3 != 0)))) {
      DAT_ram_802f6b64 = '\0';
    }
    FUN_ram_0000fa60(&DAT_ram_1000095e,0);
    DAT_ram_10000c00 = DAT_ram_10000c00 & 0xbf;
    FUN_ram_00011918(DAT_ram_10000cfa);
    uVar7 = (uint)DAT_ram_10000cfa;
    *(undefined2 *)(&DAT_ram_10000cec + uVar7 * 2) = _DAT_ram_1000095e;
    FUN_ram_00010f10(*(undefined4 *)(&DAT_ram_10001040 + uVar7 * 4),_DAT_ram_10000900 << 2,
                     0xffffffff,1);
    FUN_ram_0000fc30(_DAT_ram_1000095e,0);
    FUN_ram_0000944c(0x801b9800,_DAT_ram_1000095e);
    uVar7 = (uint)DAT_ram_10000cfa;
    if (DAT_ram_802f6b64 == '\0') {
      (&DAT_ram_1000068c)[uVar7] = 0x80;
      *(uint *)(&DAT_ram_10000a3c + uVar7 * 4) = (uint)_DAT_ram_10000fb0;
      FUN_ram_000093ec(0x801ea840);
    }
    else {
      (&DAT_ram_1000068c)[uVar7] = 0;
      *(uint *)(&DAT_ram_10000a3c + uVar7 * 4) = _DAT_ram_10000a38;
    }
    if (*puVar8 == 0) {
      FUN_ram_800545ec(1);
LAB_ram_80057710:
      bVar5 = DAT_ram_10000866 >> 4 & 1 | DAT_ram_10000866 & 1;
    }
    else {
      DAT_ram_10000c00 = DAT_ram_10000c00 & 0xfe | 1;
      _DAT_ram_802f6b34 = (uint)_DAT_ram_10000fb0;
      if ((DAT_ram_802f6b64 == '\0') && ((DAT_ram_1000000a & 0x20) == 0)) {
        FUN_ram_800539dc(_DAT_ram_1000095e,4);
      }
      else {
        FUN_ram_80058e9c(_DAT_ram_1000095e,4);
        if (((DAT_ram_10000cfa == 0) || (DAT_ram_802f7038 != '\0')) &&
           ((DAT_ram_10000fc9 == '\0' && (_DAT_ram_10000a10 != 0)))) {
          _DAT_ram_10000d1c = 0;
          _DAT_ram_10000ffe = 0;
          DAT_ram_100008b5 = 0;
          FUN_ram_8005a878(*(undefined2 *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2),4);
        }
      }
      FUN_ram_000076c4(_DAT_ram_100008b0 & 0xff,99,0,0,0,0,0);
      FUN_ram_80056a44((uint)DAT_ram_10000cfa,
                       *(int *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4) - 1U >>
                       (DAT_ram_10000e58 == '\x01') + 0xc & 0xff,0);
      uVar7 = (uint)DAT_ram_10000cfa;
      if (*(uint *)(&DAT_ram_10000a3c + uVar7 * 4) <= *(uint *)(&DAT_ram_10000e0c + uVar7 * 4)) {
        if (uVar7 == 0) {
          FUN_ram_000124a4();
          FUN_ram_800545ec(1,_DAT_ram_1000095e);
          FUN_ram_00012798(1);
        }
        else {
          FUN_ram_000124a4();
          FUN_ram_800545ec(1,_DAT_ram_1000095e);
          FUN_ram_80054560();
          _DAT_ram_100007a0 = 0xffff;
        }
        goto LAB_ram_80057710;
      }
      bVar5 = DAT_ram_10000866 >> 4 & 1 | DAT_ram_10000866 & 1;
      if (bVar5 == 0) {
        FUN_ram_800545ec(1,_DAT_ram_1000095e);
        bVar5 = DAT_ram_10000866 >> 4 & 1 | DAT_ram_10000866 & 1;
        if (DAT_ram_10000cfa != 0) {
          (&DAT_ram_10000d10)[DAT_ram_10000cfa] = local_44;
        }
      }
    }
    if (bVar5 == 0) {
      FUN_ram_000119e8(DAT_ram_10000d0f);
      FUN_ram_0000fc30(uVar9,0xffffffff);
      FUN_ram_0000fd58(uVar9,1,0xe0);
      FUN_ram_0001c7a8(0xe,0);
      FUN_ram_0001df90(0xe,0);
      if (DAT_ram_80322d62 != '\0') {
        FUN_ram_8003b150();
      }
      if (DAT_ram_10000cfa == 0) {
        _DAT_ram_10000ffc = 0;
      }
      DAT_ram_10000d12 = 0;
      DAT_ram_802f6b64 = 0;
      DAT_ram_10000cfa = 0;
      if ((DAT_ram_10000860 & 0x40) != 0) {
        FUN_ram_80070490();
      }
      FUN_ram_00007944(0x22,0x13,0,0,0,0,0,0);
      return;
    }
  } while( true );
}

