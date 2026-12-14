// module: m016; entry: 0x8002a5d4; function: FUN_ram_8002a5d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8002a5d4(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = FUN_ram_80024f3c(uVar2 * 0x200 + -0x7fcddef8,0x40000000,0x200);
    if (iVar1 != 0) {
      _DAT_ram_10000f64 = (ushort)uVar2 | 0x80;
      break;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 6);
  if (uVar2 == 6) {
    if (DAT_ram_10000f76 == 5) {
      uVar2 = 0;
    }
    else {
      uVar2 = (uint)(byte)(DAT_ram_10000f76 + 1);
    }
    DAT_ram_10000f76 = (byte)uVar2;
    FUN_ram_000109fc(uVar2 * 0x200 + -0x7fcddef8,0x40000000,0x200);
    _DAT_ram_10000f64 = DAT_ram_10000f76 | 0x80;
    _DAT_ram_10000f6e = 0xffff;
  }
  DAT_ram_10001201 = 2;
  return;
}

