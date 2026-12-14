// module: m016; entry: 0x944c; function: FUN_ram_0000944c

void FUN_ram_0000944c(uint param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000093c0();
  FUN_ram_000076c4(uVar1,0x75,4,param_1 >> 0x10,param_1 & 0xffff,param_2 >> 0x10,param_2 & 0xffff);
  *(byte *)((param_2 >> 3) + param_1) =
       *(byte *)(param_1 + (param_2 >> 3)) | (&DAT_ram_800220a0)[param_2 & 7];
  return;
}

