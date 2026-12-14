// module: m016; entry: 0x9de4; function: FUN_ram_00009de4

void FUN_ram_00009de4(void)

{
  DAT_ram_10000f10 = *(byte *)(DAT_ram_1000093c + 0x10000ef4) ^ 1;
  *(byte *)(DAT_ram_1000093c + 0x10000ef4) = DAT_ram_10000f10;
  return;
}

