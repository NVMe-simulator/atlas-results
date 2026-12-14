// module: m016; entry: 0x80044494; function: FUN_ram_80044494

void FUN_ram_80044494(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  DAT_ram_100009a8 = DAT_ram_100009a8 - 1;
  uVar2 = (uint)DAT_ram_100009a9;
  if (uVar2 < DAT_ram_100009a8) {
    iVar4 = DAT_ram_100009a8 - uVar2;
    do {
      iVar1 = uVar2 * 0x2c;
      *(undefined4 *)(iVar1 + -0x7fce1ffc) = *(undefined4 *)(iVar1 + -0x7fce1fd0);
      *(undefined4 *)(iVar1 + -0x7fce1ff8) = *(undefined4 *)(iVar1 + -0x7fce1fcc);
      *(undefined4 *)(iVar1 + -0x7fce1ff4) = *(undefined4 *)(iVar1 + -0x7fce1fc8);
      *(undefined4 *)(iVar1 + -0x7fce1ff0) = *(undefined4 *)(iVar1 + -0x7fce1fc4);
      *(undefined4 *)(iVar1 + -0x7fce1fec) = *(undefined4 *)(iVar1 + -0x7fce1fc0);
      *(undefined4 *)(iVar1 + -0x7fce1fe8) = *(undefined4 *)(iVar1 + -0x7fce1fbc);
      *(undefined4 *)(iVar1 + -0x7fce1fe4) = *(undefined4 *)(iVar1 + -0x7fce1fb8);
      *(undefined4 *)(iVar1 + -0x7fce1fe0) = *(undefined4 *)(iVar1 + -0x7fce1fb4);
      *(undefined4 *)(iVar1 + -0x7fce1fdc) = *(undefined4 *)(iVar1 + -0x7fce1fb0);
      *(undefined4 *)(iVar1 + -0x7fce1fd8) = *(undefined4 *)(iVar1 + -0x7fce1fac);
      *(undefined4 *)(iVar1 + -0x7fce1fd4) = *(undefined4 *)(iVar1 + -0x7fce1fa8);
      uVar3 = uVar2 + 1;
      uVar2 = uVar3 & 0xff;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    DAT_ram_100009a9 = (byte)uVar3;
  }
  return;
}

