// module: m016; entry: 0x18128; function: FUN_ram_00018128

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00018128(uint param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  short *psVar3;
  ushort *puVar4;
  short *psVar5;
  int iVar6;
  byte *pbVar7;
  
  FUN_ram_00007944(0x41,0xf4,1,param_1,0,0,0,0);
  if (_DAT_ram_10000d06 == param_1) {
    _DAT_ram_10000d06 = 0xffff;
  }
  if (param_2 != 0) {
    FUN_ram_0000944c(0x801b9800,param_1);
  }
  if ((int)param_1 < (int)(uint)_DAT_ram_10000038) {
    iVar6 = -0x7feab000;
    psVar3 = (short *)&DAT_ram_10000db4;
    puVar4 = (ushort *)&DAT_ram_10000db6;
    psVar5 = (short *)&DAT_ram_10000db8;
    pbVar7 = &DAT_ram_10000d61;
  }
  else {
    iVar6 = -0x7fe1abc0;
    psVar3 = (short *)&DAT_ram_10000dba;
    puVar4 = (ushort *)&DAT_ram_10000dbc;
    psVar5 = (short *)&DAT_ram_10000dbe;
    pbVar7 = &DAT_ram_10000d60;
  }
  if (*pbVar7 < *(byte *)(param_1 + 0x801ba440)) {
    uVar1 = *puVar4;
    *(short *)(iVar6 + (uint)uVar1 * 2) = (short)param_1;
    uVar2 = uVar1 + 1;
    *puVar4 = (ushort)uVar2;
    if ((uVar2 & 0xffff) == 0x2000) {
      *puVar4 = 0;
    }
  }
  else {
    if (*psVar5 == 0) {
      uVar2 = 0x1fff;
    }
    else {
      uVar2 = (uint)(ushort)(*psVar5 - 1);
    }
    *psVar5 = (short)uVar2;
    *(short *)(iVar6 + uVar2 * 2) = (short)param_1;
  }
  *psVar3 = *psVar3 + 1;
  iVar6 = FUN_ram_000093c0(0x801ea840,param_1);
  if (((iVar6 != 0) && (_DAT_ram_10000a0e != 0)) && (DAT_ram_1000773e == '\0')) {
    _DAT_ram_10000a0e = _DAT_ram_10000a0e + -1;
  }
  return;
}

