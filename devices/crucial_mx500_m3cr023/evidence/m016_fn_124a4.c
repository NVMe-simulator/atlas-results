// module: m016; entry: 0x124a4; function: FUN_ram_000124a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000124a4(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = (uint)DAT_ram_10000cfa;
  FUN_ram_000076c4(*(uint *)(&DAT_ram_10000e0c + uVar5 * 4) <
                   *(uint *)(&DAT_ram_10000a3c + uVar5 * 4),0x3c,4,
                   *(uint *)(&DAT_ram_10000e0c + uVar5 * 4) & 0xffff,
                   *(uint *)(&DAT_ram_10000a3c + uVar5 * 4) & 0xffff,uVar5,0xa0);
  uVar5 = _DAT_ram_100008a0 + 1;
  if (uVar5 == 0x80000) {
    uVar5 = 1;
  }
  FUN_ram_00011a60(*(undefined2 *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2),
                   *(undefined4 *)(&DAT_ram_10001040 + (uint)DAT_ram_10000cfa * 4),uVar5);
  if ((DAT_ram_10000866 & 1) != 0) {
    do {
    } while (*(char *)(_DAT_ram_10000540 + 0xe3) != '\0');
    FUN_ram_00007f38();
    DAT_ram_10000866 = DAT_ram_10000866 & 0xfe;
  }
  if ((DAT_ram_10000866 & 0x10) == 0) {
    if ((*(ushort *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2) < _DAT_ram_10000038) ||
       (iVar2 = FUN_ram_000093c0(0x801ea840), iVar2 != 0)) {
      _DAT_ram_10000a0e = _DAT_ram_10000a0e + 1;
    }
    FUN_ram_00007944(0x41,0x56,0,0,0,0,0,0);
    uVar6 = 0;
    uVar3 = (uint)DAT_ram_10000de0;
    do {
      psVar4 = (short *)(uVar6 * 2 + 0x10001a10);
      *psVar4 = *psVar4 + 1;
      uVar6 = uVar6 + 1 & 0xff;
    } while (uVar6 <= uVar3);
    _DAT_ram_10000e08 = *(ushort *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2);
    FUN_ram_000076c4(_DAT_ram_10000e08 == 0xffff,0x3c,2,_DAT_ram_10000e08,0xa1,0,0);
    uVar1 = _DAT_ram_10000e08;
    uVar3 = (uint)_DAT_ram_10000e08;
    *(ushort *)((uint)_DAT_ram_10000cf6 * 2 + -0x7fe1ebc0) = _DAT_ram_10000e08;
    uVar6 = _DAT_ram_10000cf6 + 1;
    _DAT_ram_10000cf6 = (ushort)uVar6;
    if ((uVar6 & 0xffff) == 0x2000) {
      _DAT_ram_10000cf6 = 0;
    }
    _DAT_ram_10000cf8 = _DAT_ram_10000cf8 + 1;
    if (uVar3 < _DAT_ram_10000038) {
      if (_DAT_ram_10000890 != 0xffff) {
        *(ushort *)((uint)_DAT_ram_10000890 * 2 + -0x7fe233c0) = uVar1;
      }
      *(undefined2 *)(uVar3 * 2 + -0x7fe233c0) = 0;
      *(ushort *)(uVar3 * 2 + -0x7fe23bc0) = _DAT_ram_10000890;
      _DAT_ram_10000830 = _DAT_ram_10000830 + 1;
      _DAT_ram_10000890 = uVar1;
      if (_DAT_ram_1000088e == 0xffff) {
        _DAT_ram_1000088e = uVar1;
      }
    }
    uVar6 = (uint)_DAT_ram_1000088a;
    if (uVar6 != 0xffff) {
      *(ushort *)(uVar6 * 2 + -0x7fe37bc0) = uVar1;
      FUN_ram_0001cb64(uVar6);
      uVar3 = (uint)_DAT_ram_10000e08;
    }
    uVar1 = _DAT_ram_1000088a;
    *(undefined2 *)(uVar3 * 2 + -0x7fe37bc0) = 0;
    *(ushort *)(uVar3 * 2 + -0x7fe3bbc0) = uVar1;
    FUN_ram_0001cb64();
    _DAT_ram_1000088a = _DAT_ram_10000e08;
    *(uint *)((uint)_DAT_ram_10000e08 * 4 + -0x7fe43bc0) = uVar5;
    iVar2 = 1 - uVar5;
    if (1 < uVar5) {
      iVar2 = 0;
    }
    _DAT_ram_100008a0 = uVar5;
    FUN_ram_000076c4(iVar2,0x3c,3,uVar5 >> 0x10,uVar5 & 0xffff,0xa2,0);
    _DAT_ram_1000082e = _DAT_ram_1000082e + 1;
    FUN_ram_00011918(DAT_ram_10000cfa);
    if (_DAT_ram_10000888 == 0xffff) {
      _DAT_ram_10000888 = _DAT_ram_1000088a;
      _DAT_ram_1000089c = _DAT_ram_100008a0;
    }
    FUN_ram_8006f950();
    if ((_DAT_ram_10000dba != 0) && (_DAT_ram_10000d70 < 4)) {
      if (DAT_ram_10000ce4 != '\0') {
        FUN_ram_0001c7a8(0x21,0);
      }
      FUN_ram_0001df90(0x11,0);
    }
  }
  return;
}

