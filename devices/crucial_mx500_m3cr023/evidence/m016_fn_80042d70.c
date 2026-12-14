// module: m016; entry: 0x80042d70; function: FUN_ram_80042d70

void FUN_ram_80042d70(int param_1,char param_2,int param_3,int param_4)

{
  if ((param_1 != 0) && ((int)(uint)DAT_ram_100009b2 <= param_3)) {
    param_2 = param_2 + '\x01';
    if ((param_2 == '\x02') && (DAT_ram_802f6f9b == '\x01')) {
      param_2 = '\x06';
    }
    if (param_2 == '\x06') {
      *(undefined1 *)(param_4 + -0x7fd0aaa8) = 0;
    }
  }
  DAT_ram_1000111c = param_2;
  return;
}

