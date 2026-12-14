// module: m016; entry: 0x80057afc; function: FUN_ram_80057afc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80057afc(void)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  uint unaff_r18;
  
  FUN_ram_00007944(0x22,0x16,0,0,0,0,0,0);
  iVar3 = FUN_ram_80054254();
  if (iVar3 == 0) {
    return;
  }
  DAT_ram_100009a6 = 0;
  if (DAT_ram_10000d91 == 0) {
    if (DAT_ram_10000da4 != 0) {
      DAT_ram_10000862 = DAT_ram_10000862 & 0xdf | 0x20;
      DAT_ram_10000da4 = DAT_ram_10000da4 - 1;
      _DAT_ram_1000095e = *(ushort *)((uint)DAT_ram_10000da4 * 2 + 0x10000da8);
      unaff_r18 = (uint)DAT_ram_100008b7;
    }
  }
  else {
    DAT_ram_10000d91 = DAT_ram_10000d91 - 1;
    _DAT_ram_1000095e = *(ushort *)((uint)DAT_ram_10000d91 * 2 + 0x10000d94);
    DAT_ram_10000862 = DAT_ram_10000862 & 0xdf;
    unaff_r18 = (uint)DAT_ram_100008b6;
  }
  iVar3 = FUN_ram_0001e178();
  FUN_ram_000094a4(0x801b9800,_DAT_ram_1000095e);
  if ((iVar3 != 0) && (FUN_ram_80057864(iVar3), DAT_ram_100008be != '\0')) {
    DAT_ram_100008be = DAT_ram_100008be - (char)iVar3;
  }
  uVar2 = _DAT_ram_10000ce0;
  if (((int)(uint)*(byte *)(_DAT_ram_1000095e + 0x801ba440) <= (int)(unaff_r18 - 1)) ||
     (DAT_ram_10000cbc == 9)) {
    FUN_ram_0000f6fc((uint)_DAT_ram_1000095e,0,1);
    uVar5 = (uint)DAT_ram_10000cbc;
    if (uVar5 != 9) {
      uVar5 = 10;
    }
    goto LAB_ram_80057e52;
  }
  if (DAT_ram_10000cbc == 4 || DAT_ram_10000cbc == 5) {
    if (DAT_ram_10000cbc == 5) {
      FUN_ram_800542e8();
    }
    FUN_ram_000076c4(*(int *)((uint)_DAT_ram_1000095c * 4 + -0x7fe33bc0) == -1,0x68,0,0,0,0,0);
    if ((DAT_ram_10000862 & 0x20) != 0) {
      FUN_ram_0000f6fc(_DAT_ram_1000095e,0,1);
    }
    FUN_ram_80055254(8);
  }
  else if (DAT_ram_10000cbc == 1) {
    uVar5 = 0;
    do {
      if (_DAT_ram_1000095c == *(ushort *)(uVar5 * 2 + 0x10000690)) break;
      uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 <= DAT_ram_10000de0);
    FUN_ram_000076c4(uVar5 == DAT_ram_10000de0 + 1,0x69,0,0,0,0,0);
    *(undefined2 *)(uVar5 * 2 + 0x100006d4) = _DAT_ram_10000964;
    if (DAT_ram_10000de0 != uVar5) {
      *(undefined1 *)(uVar5 + 0x10001c14) = 1;
    }
    FUN_ram_0001df90(0xb,0);
  }
  else if (DAT_ram_10000cbc == 6) {
    FUN_ram_0001df90(0xd,0);
LAB_ram_80057e34:
    FUN_ram_0000f6fc(_DAT_ram_1000095e,0,1);
  }
  else if (DAT_ram_10000cbc == 2) {
    _DAT_ram_10000ce0 = _DAT_ram_1000095e;
    _DAT_ram_10000ce8 = 0;
    FUN_ram_0001c7a8(0,0);
    FUN_ram_0001c17c(0);
    FUN_ram_0000fd58(uVar2,4,0xd0);
  }
  else {
    if (DAT_ram_10000cbc != 0) {
      FUN_ram_000076c4(1,0x6a,0,0,0,0,0);
      goto LAB_ram_80057e34;
    }
    FUN_ram_80055f54();
    _DAT_ram_1000079e = _DAT_ram_1000095e;
    if ((_DAT_ram_10000e0c != 0) && (_DAT_ram_10000e0c != _DAT_ram_10000e48)) {
      FUN_ram_80056a44(0,_DAT_ram_10000e0c - 1U >> (DAT_ram_10000e58 == '\x01') + 0xc & 0xff,1);
    }
    if ((_DAT_ram_10000e10 != 0) && (_DAT_ram_10000e10 != _DAT_ram_10000e4c)) {
      FUN_ram_80056a44(1,_DAT_ram_10000e10 - 1U >> (DAT_ram_10000e58 == '\x01') + 0xc & 0xff,1);
    }
  }
  _DAT_ram_10000c24 = _DAT_ram_10000c24 + 1;
  uVar5 = (uint)DAT_ram_10000cbc;
LAB_ram_80057e52:
  uVar1 = _DAT_ram_10000c24;
  psVar4 = (short *)(uVar5 * 2 + -0x7fcdd2f8);
  *psVar4 = *psVar4 + 1;
  DAT_ram_10000cbc = 0xff;
  DAT_ram_100009a6 = 1;
  FUN_ram_00007944(0x22,0x17,4,0xff,_DAT_ram_80322f06,uVar1 >> 0x10,uVar1 & 0xffff,0);
  DAT_ram_10000862 = DAT_ram_10000862 & 0xdf;
  DAT_ram_1000007f = DAT_ram_1000007f & 0xfd;
  return;
}

