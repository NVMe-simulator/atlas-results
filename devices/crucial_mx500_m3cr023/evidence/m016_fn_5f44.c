// module: m016; entry: 0x5f44; function: FUN_ram_00005f44

void FUN_ram_00005f44(void)

{
  uint uVar1;
  
  Auxregs004b = 1;
  do {
    uVar1 = Auxregs0048;
  } while ((uVar1 & 0x100) != 0);
  return;
}

