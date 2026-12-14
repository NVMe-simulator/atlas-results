// module: m016; entry: 0xe454; function: FUN_ram_0000e454

char FUN_ram_0000e454(uint param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  while (param_1 = param_1 >> 1, param_1 != 0) {
    cVar1 = cVar1 + '\x01';
  }
  return cVar1;
}

