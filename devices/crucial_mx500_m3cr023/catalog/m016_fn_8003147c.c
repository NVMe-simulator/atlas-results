// module: m016; entry: 0x8003147c; function: FUN_ram_8003147c

undefined4 FUN_ram_8003147c(uint param_1,uint param_2)

{
  if (param_1 < param_2) {
    if (0x3fffe < param_2 - param_1) {
      return 0;
    }
  }
  else if (param_1 - param_2 < 0x3ffff) {
    return 0;
  }
  return 1;
}

