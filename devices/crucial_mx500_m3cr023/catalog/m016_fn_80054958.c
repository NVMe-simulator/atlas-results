// module: m016; entry: 0x80054958; function: FUN_ram_80054958

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80054958(void)

{
  int iVar1;
  ushort uVar2;
  
  FUN_ram_000094a4(0x801b9800,*(undefined2 *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2));
  FUN_ram_0000fd58(*(undefined2 *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2),1,1);
  FUN_ram_00011918(DAT_ram_10000cfa);
  uVar2 = 0;
  if (_DAT_ram_10000040 != 0) {
    do {
      iVar1 = FUN_ram_000093c0(0x801e9440,uVar2);
      if (iVar1 != 0) {
        if (uVar2 != _DAT_ram_10000678) {
          FUN_ram_000094a4(0x801b9800,uVar2);
        }
        FUN_ram_000094a4(0x801e9440,uVar2);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < _DAT_ram_10000040);
  }
  FUN_ram_000119e8(DAT_ram_10000d0f);
  DAT_ram_802f2db0 = DAT_ram_802f2db0 & ~(&DAT_ram_800220a0)[DAT_ram_10000cfa];
  _DAT_ram_10000d1c = 0;
  DAT_ram_10000866 = DAT_ram_10000866 & 0xef;
  _DAT_ram_10000e14 = 0xffff;
  return;
}

