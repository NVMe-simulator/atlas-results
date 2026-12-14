// module: m016; entry: 0x13df4; function: FUN_ram_00013df4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00013df4(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  DAT_ram_10000e9b = 0;
  DAT_ram_10001200 = 0;
  DAT_ram_10001201 = 0;
  FUN_ram_00010fec(0x100020dc,0x2c,0);
  _DAT_ram_100008c4 = 0x55aa55aa;
  _DAT_ram_100008c8 = 0x55aa55aa;
  _DAT_ram_10000990 = 0xffffffff;
  DAT_ram_10000866 = DAT_ram_10000866 & 0x7b;
  _DAT_ram_10000924 = 0;
  _DAT_ram_10000ff2 = 0x200;
  _DAT_ram_10000ea8 = 0;
  DAT_ram_10000eaa = 0;
  DAT_ram_10000eab = 0;
  _DAT_ram_10000fa4 = 0;
  _DAT_ram_10000e3c = 0;
  _DAT_ram_10000e40 = 0;
  _DAT_ram_10000e44 = 0;
  DAT_ram_1000098c = 0xff;
  _DAT_ram_10000ea4 = 0;
  _DAT_ram_10000928 = 0;
  _DAT_ram_10000926 = 0;
  _DAT_ram_10000ea0 = 0;
  _DAT_ram_10000e9e = 0;
  _DAT_ram_10000ea6 = 0;
  _DAT_ram_10000e98 = 0;
  _DAT_ram_10000ff4 = (undefined2)_DAT_ram_10000f04;
  _DAT_ram_10000ff6 = (ushort)DAT_ram_10000eba;
  _DAT_ram_10000fa8 = 0;
  DAT_ram_5000a0f9 = 0x20;
  _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fef | 0x1000000;
  DAT_ram_10000eaf = DAT_ram_10000eae;
  DAT_ram_10000eb8 = DAT_ram_10000eae;
  DAT_ram_10000eb9 = DAT_ram_10000eae;
  DAT_ram_10000eb1 = DAT_ram_10000eb0;
  DAT_ram_10000eb2 = DAT_ram_10000eb0;
  DAT_ram_10000eb7 = DAT_ram_10000eb0;
  DAT_ram_10002a21 = DAT_ram_10000eb0;
  DAT_ram_10002a20 = DAT_ram_10000eb0;
  DAT_ram_10000fac = 0;
  DAT_ram_10000ec6 = 0;
  DAT_ram_100009a4 = 0;
  _DAT_ram_10001020 = 0;
  _DAT_ram_1000101c = 0;
  iVar4 = 4;
  uVar3 = 0;
  do {
    *(undefined1 *)(uVar3 + 0x10000ed0) = 0;
    *(undefined1 *)(uVar3 + 0x10000ecc) = 0;
    *(undefined1 *)(uVar3 + 0x10000edc) = 0;
    *(undefined1 *)(uVar3 + 0x10000ed8) = 0;
    *(undefined1 *)(uVar3 + 0x10000ed4) = 0;
    *(undefined1 *)(uVar3 + 0x10000ee0) = 0;
    *(undefined1 *)(uVar3 + 0x10000be4) = 0;
    *(undefined1 *)(uVar3 + 0x10000be0) = 0;
    *(undefined1 *)(uVar3 + 0x10000be8) = 0;
    *(undefined1 *)(uVar3 + 0x10000ec8) = 0;
    *(undefined1 *)(uVar3 + 0x10000efc) = 0;
    *(undefined1 *)(uVar3 + 0x10000f00) = 0;
    *(undefined2 *)(uVar3 * 0x16 + 0x100055d2) = 0;
    *(undefined1 *)(uVar3 * 0x16 + 0x100055d9) = 0;
    *(undefined2 *)(uVar3 * 2 + -0x7fd0aa2c) = 0;
    *(undefined1 *)(uVar3 + 0x802f4b54) = 0;
    *(undefined1 *)(uVar3 + 0x802f48f0) = 0;
    *(undefined2 *)(uVar3 * 2 + -0x7fd0d2dc) = 0;
    uVar5 = 0;
    do {
      iVar1 = uVar5 + uVar3 * 2;
      *(undefined1 *)(iVar1 + 0x10000ee4) = 0xff;
      *(undefined1 *)(iVar1 + 0x10000eec) = 0xff;
      uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 < 2);
    uVar5 = 0;
    iVar1 = 8;
    do {
      *(undefined1 *)(uVar3 * 0x40 + uVar5 * 8 + 0x100023ed) = 0;
      iVar6 = uVar5 + uVar3 * 8;
      *(undefined1 *)(iVar6 + 0x10001e14) = 0;
      *(undefined1 *)(iVar6 + 0x100020bc) = 0;
      *(undefined1 *)(iVar6 + 0x1000209c) = 0;
      *(undefined1 *)(iVar6 + 0x1000207c) = 0;
      uVar2 = uVar5 + 1;
      uVar5 = uVar2 & 0xff;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    DAT_ram_1000093d = (undefined1)uVar2;
    *(undefined1 *)(uVar3 + 0x802f5558) = 1;
    *(undefined1 *)(uVar3 + 0x802f4b54) = 0;
    uVar5 = uVar3 + 1;
    uVar3 = uVar5 & 0xff;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  DAT_ram_1000093c = (char)uVar5;
  DAT_ram_10000eac = 0;
  _DAT_ram_1000098a = 0xffff;
  DAT_ram_10001011 = 0;
  DAT_ram_1000100e = 0;
  DAT_ram_10001010 = 0;
  DAT_ram_1000100f = 0;
  DAT_ram_1000100a = 0;
  DAT_ram_10000e9a = DAT_ram_10000e9a & 0xfd;
  _DAT_ram_1000100c = 0xffff;
  _DAT_ram_10000f64 = 0xffff;
  _DAT_ram_10000f6e = 0xffff;
  _DAT_ram_10000f6c = 0xffff;
  DAT_ram_10000f71 = 0;
  _DAT_ram_10000e5c = 0;
  return;
}

