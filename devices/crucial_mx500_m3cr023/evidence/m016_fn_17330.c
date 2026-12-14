// module: m016; entry: 0x17330; function: FUN_ram_00017330

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00017330(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  puVar2 = (uint *)(_DAT_ram_10001088 + param_1 * 4);
  uVar5 = *puVar2;
  uVar1 = (uint)_DAT_ram_10000ff8;
  puVar4 = (uint *)(uVar1 * 4 + -0x7fdf50e4);
  if ((uVar5 & 0x60000000) == 0x40000000) {
    uVar6 = *puVar4;
    *puVar2 = uVar5 & 0xffff | 0x40000000 | uVar5 & 0x80000000 | uVar1 << 0x10;
    uVar1 = (uint)_DAT_ram_10000ff8;
    *(uint *)(uVar1 * 4 + -0x7fdf50e4) = uVar6 & 0xffff | uVar5 & 0x3fff0000;
  }
  else {
    uVar3 = (uint)DAT_ram_10001085;
    if ((uVar5 & 0x40000000) == 0) {
      uVar6 = uVar5 & 0x80000000;
      *puVar4 = ((uVar5 & 0x3fffffff) >> (uVar3 & 0x1f) & 0xffff) << (uVar3 & 0x1f) |
                *(uint *)(&DAT_ram_80022150 + uVar3 * 4) & uVar5;
    }
    else {
      *puVar4 = 0xffffffff;
    }
    *puVar2 = uVar6 | 0x40000000 | uVar1 | uVar1 << 0x10;
    uVar1 = (uint)_DAT_ram_10000ff8;
  }
  _DAT_ram_10000ff8 = FUN_ram_00009d0c(uVar1);
  return;
}

