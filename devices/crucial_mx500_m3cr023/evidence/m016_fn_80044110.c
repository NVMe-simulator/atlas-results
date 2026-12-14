// module: m016; entry: 0x80044110; function: FUN_ram_80044110

undefined4 FUN_ram_80044110(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  DAT_ram_100009a9 = 0;
  uVar4 = (uint)DAT_ram_100009a8;
  if (uVar4 != 0) {
    uVar2 = 0;
    do {
      if (param_1 == *(ushort *)(uVar2 * 0x2c + -0x7fce1fdc)) {
        DAT_ram_100009a9 = (char)uVar2;
        return 1;
      }
      uVar3 = uVar2 + 1;
      uVar2 = uVar3 & 0xff;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
    DAT_ram_100009a9 = (undefined1)uVar3;
  }
  uVar1 = FUN_ram_000093c0(0x80171000,param_1);
  FUN_ram_000076c4(uVar1,0x33,2,param_1,0xa4,0,0);
  return 0;
}

