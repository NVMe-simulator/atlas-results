// module: m016; entry: 0x18f60; function: FUN_ram_00018f60

void FUN_ram_00018f60(int param_1,int param_2)

{
  param_2 = param_1 * 8 + param_2;
  if (*(char *)(param_2 + 0x100020bc) == '\0') {
    *(undefined1 *)(param_2 + 0x10001e14) = 0;
  }
  else {
    FUN_ram_00018c7c(param_1);
  }
  return;
}

