// module: m016; entry: 0x80069954; function: FUN_ram_80069954

void FUN_ram_80069954(int param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = '\0';
  uVar2 = 0;
  do {
    cVar1 = cVar1 + *(char *)(param_1 * 0x200 + uVar2 + 0x40000000);
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x1ff);
  *(char *)(param_1 * 0x200 + 0x400001ff) = -cVar1;
  return;
}

