// module: m016; entry: 0x8002fb48; function: FUN_ram_8002fb48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ram_8002fb48(short param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_8002fa80(param_1 + 1);
  if (iVar1 < (int)(uint)_DAT_ram_10000040) {
    FUN_ram_0000941c(0x801ea840,iVar1);
    FUN_ram_8002fad8(iVar1);
  }
  return iVar1;
}

