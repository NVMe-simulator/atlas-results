// module: m016; entry: 0x109cc; function: FUN_ram_000109cc

void FUN_ram_000109cc(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_3 != 0) {
    do {
      *(undefined1 *)(param_1 + uVar1) = *(undefined1 *)(param_2 + uVar1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_3);
  }
  return;
}

