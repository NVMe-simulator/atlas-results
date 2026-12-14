// module: m016; entry: 0x94a4; function: FUN_ram_000094a4

void FUN_ram_000094a4(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_000093c0();
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  FUN_ram_000076c4(iVar2,0x76,4,param_1 >> 0x10,param_1 & 0xffff,param_2 >> 0x10,param_2 & 0xffff);
  *(byte *)((param_2 >> 3) + param_1) =
       *(byte *)(param_1 + (param_2 >> 3)) & (&DAT_ram_80022148)[param_2 & 7];
  return;
}

