// module: m016; entry: 0x80051e50; function: FUN_ram_80051e50

void FUN_ram_80051e50(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 * 4 + -0x7fceda7c);
  *piVar1 = *piVar1 + 1;
  return;
}

