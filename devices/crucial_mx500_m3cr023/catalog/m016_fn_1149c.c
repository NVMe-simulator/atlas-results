// module: m016; entry: 0x1149c; function: FUN_ram_0001149c

void FUN_ram_0001149c(uint param_1)

{
  int iVar1;
  char cVar2;
  int local_18;
  
  cVar2 = '\0';
  do {
    iVar1 = FUN_ram_00011358(param_1,&local_18);
    if ((iVar1 != 0) && (DAT_ram_10000638 == ' ' || DAT_ram_10000638 == '@')) break;
    cVar2 = cVar2 + '\x01';
    DAT_ram_100009cf = DAT_ram_100009cf & 0x7f | 0x80;
    param_1 = (uint)*(ushort *)(param_1 * 2 + -0x7fe37bc0);
  } while (param_1 != 0 && param_1 != 0xffff);
  if ((iVar1 == 0) || (DAT_ram_10000638 != ' ' && DAT_ram_10000638 != '@')) {
    return;
  }
  if (cVar2 == '\0') {
    return;
  }
  do {
    cVar2 = cVar2 + -1;
    local_18 = local_18 + -1;
    if (local_18 == 0) {
      local_18 = 0x7ffff;
    }
  } while (cVar2 != '\0');
  return;
}

