// module: m016; entry: 0x80023c70; function: FUN_ram_80023c70

int FUN_ram_80023c70(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_ram_000062c0(param_3,0x67c28);
  return iVar1 + param_2 * 5000 + param_1 * 3600000;
}

