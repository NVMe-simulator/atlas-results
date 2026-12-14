// module: m016; entry: 0x80032468; function: FUN_ram_80032468

uint FUN_ram_80032468(uint param_1,uint param_2)

{
  if (param_2 < param_1) {
    if (0x3fffe < param_1 - param_2) {
      return param_2;
    }
  }
  else if (param_2 - param_1 < 0x3ffff) {
    return param_2;
  }
  return param_1;
}

