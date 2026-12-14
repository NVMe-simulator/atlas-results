// module: m016; entry: 0x8005b770; function: FUN_ram_8005b770

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8005b770(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = 0;
  if (_DAT_ram_10000040 != 0) {
    do {
      iVar1 = FUN_ram_000093c0(0x801ea840,uVar2);
      if ((iVar1 != 0) && (iVar1 = *(int *)(uVar2 * 4 + -0x7fe33bc0), iVar1 != -1)) {
        iVar3 = iVar3 + iVar1;
      }
      uVar2 = uVar2 + 1 & 0xffff;
    } while (uVar2 < _DAT_ram_10000040);
  }
  if (iVar3 != _DAT_ram_100007a4) {
    FUN_ram_00007944(0x41,0xfe,4,0x1234,&DAT_ram_00005678,0x9abc,0xdef0,0x26);
    _DAT_ram_100007a4 = iVar3;
  }
  return;
}

