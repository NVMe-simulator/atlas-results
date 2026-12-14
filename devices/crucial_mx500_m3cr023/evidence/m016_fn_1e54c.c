// module: m016; entry: 0x1e54c; function: FUN_ram_0001e54c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001e54c(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (int)(_DAT_ram_10000040 + 7) >> 3;
  do {
  } while ((DAT_ram_5000025d & 0x10) == 0);
  DAT_ram_5000025d = DAT_ram_5000025d & 0xfe;
  if (param_1 == 0) {
    FUN_ram_000109cc(0x50004000,0x801b9800,uVar1);
    uVar1 = (uint)_DAT_ram_10000d0c;
    if (uVar1 != 0xffff) {
      *(byte *)(((int)uVar1 >> 3) + 0x50004000) =
           (&DAT_ram_800220a0)[uVar1 & 7] | *(byte *)(((int)uVar1 >> 3) + 0x50004000);
    }
  }
  else {
    uVar2 = 0;
    if (uVar1 != 0) {
      do {
        *(byte *)(uVar2 + 0x50004000) =
             *(byte *)(uVar2 + 0x801b9800) | *(byte *)(uVar2 + 0x801b9400);
        uVar2 = uVar2 + 1 & 0xffff;
      } while (uVar2 < uVar1);
    }
  }
  return;
}

