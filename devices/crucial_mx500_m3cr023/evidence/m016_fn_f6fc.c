// module: m016; entry: 0xf6fc; function: FUN_ram_0000f6fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000f6fc(uint param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = FUN_ram_000093c0(0x80171000,param_1 & 0x7fff);
  FUN_ram_000076c4(uVar2,0x50,0,0,0,0,0);
  FUN_ram_8006f958();
  if ((int)param_1 < (int)(uint)_DAT_ram_10000038) {
    bVar1 = DAT_ram_10000d61;
  }
  else {
    bVar1 = DAT_ram_10000d60;
  }
  FUN_ram_0000944c(0x801b9400,param_1 & 0x7fff);
  uVar3 = param_1;
  if (param_2 != 0) {
    uVar3 = param_1 & 0xffff | 0x8000;
  }
  FUN_ram_000076c4(_DAT_ram_1000004a <= _DAT_ram_10000d70,0x51,0,0,0,0,0);
  DAT_ram_10000d5f = bVar1 < *(byte *)((param_1 & 0x7fff) + 0x801ba440);
  FUN_ram_0000f63c(param_1 & 0x7fff,uVar3 & 0x8000);
  FUN_ram_0000941c(0x801ea840,param_1 & 0x7fff);
  return;
}

