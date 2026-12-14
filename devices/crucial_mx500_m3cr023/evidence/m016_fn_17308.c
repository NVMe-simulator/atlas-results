// module: m016; entry: 0x17308; function: FUN_ram_00017308

void FUN_ram_00017308(void)

{
  int iVar1;
  
  iVar1 = FUN_ram_80054254();
  if ((iVar1 != 0) && (iVar1 = FUN_ram_00017288(0), iVar1 != 0)) {
    FUN_ram_80055254(0x10);
  }
  return;
}

