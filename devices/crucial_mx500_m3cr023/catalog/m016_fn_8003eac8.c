// module: m016; entry: 0x8003eac8; function: FUN_ram_8003eac8

void FUN_ram_8003eac8(byte *param_1)

{
  if ((DAT_ram_5000000e & 0x16) != 0) {
    DAT_ram_5000000e = DAT_ram_5000000e & 0xe9;
    *param_1 = *param_1 | 0x10;
  }
  return;
}

