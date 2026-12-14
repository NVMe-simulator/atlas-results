// module: m016; entry: 0x800431f8; function: FUN_ram_800431f8

void FUN_ram_800431f8(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 != 0) {
    uVar4 = (uint)DAT_ram_1000093c;
    iVar3 = uVar4 * 0x16;
    cVar1 = *(char *)(iVar3 + 0x100055d2);
    if (cVar1 == '\x01') {
      if (*(byte *)(iVar3 + 0x100055d9) != 0) {
        *(int *)(&DAT_ram_802f55dc +
                (uint)*(byte *)(iVar3 + 0x100055d9) * 4 +
                (uint)DAT_ram_10000576 * 0x50 + uVar4 * 0x280) =
             *(int *)(&DAT_ram_802f55dc +
                     (uint)*(byte *)(iVar3 + 0x100055d9) * 4 +
                     (uint)DAT_ram_10000576 * 0x50 + uVar4 * 0x280) + 1;
        return;
      }
    }
    else {
      if (cVar1 == '\x02') {
        iVar3 = uVar4 * 0x280 + (uint)DAT_ram_10000576 * 0x50;
        *(int *)(iVar3 + -0x7fd0a9fc) = *(int *)(iVar3 + -0x7fd0a9fc) + 1;
        return;
      }
      if (cVar1 == '\x03') {
        piVar2 = (int *)((uint)DAT_ram_10000576 * 0x50 + uVar4 * 0x280 +
                         (uint)*(byte *)(iVar3 + 0x100055d6) * 4 + -0x7fd0a9f8);
        *piVar2 = *piVar2 + 1;
        return;
      }
      if (cVar1 == '\x04') {
        iVar3 = uVar4 * 0x280 + (uint)DAT_ram_10000576 * 0x50;
        *(int *)(iVar3 + -0x7fd0a9e8) = *(int *)(iVar3 + -0x7fd0a9e8) + 1;
        return;
      }
      if (cVar1 == '\x05') {
        iVar3 = uVar4 * 0x280 + (uint)DAT_ram_10000576 * 0x50;
        *(int *)(iVar3 + -0x7fd0a9e4) = *(int *)(iVar3 + -0x7fd0a9e4) + 1;
        return;
      }
    }
  }
  return;
}

