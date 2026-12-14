// module: m016; entry: 0x1c7a8; function: FUN_ram_0001c7a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ram_0001c7a8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint unaff_r22;
  int local_38;
  
  iVar4 = 0;
  if ((_DAT_ram_1000080c == 0) || ((DAT_ram_1000110c & 1) != 0)) {
    DAT_ram_10000ce4 = 0;
  }
  else {
    iVar4 = 0;
    FUN_ram_00007944(0x41,0x1d,1,param_1,0,0,0,0);
    FUN_ram_00009890();
    uVar2 = (uint)_DAT_ram_10000ce0;
    if ((uVar2 == 0xffff) ||
       ((int)((uint)_DAT_ram_10000964 - (uint)_DAT_ram_10000ce8) < (int)(uint)DAT_ram_10000a2e)) {
      FUN_ram_0001c718();
      iVar4 = 1;
      unaff_r22 = uVar2;
    }
    FUN_ram_0000fefc(1);
    bVar3 = DAT_ram_10000a2e;
    local_38 = param_2 * 0x200 + 0x40000000;
    FUN_ram_00010a90(2,0x801c8440,local_38,(uint)_DAT_ram_10000a06 << 9,0,1);
    local_38 = local_38 + (uint)_DAT_ram_10000a06 * 0x200;
    FUN_ram_00010a90(2,0x801bc440,local_38,(uint)_DAT_ram_10000a08 << 9,0,1);
    local_38 = local_38 + (uint)_DAT_ram_10000a08 * 0x200;
    FUN_ram_00010a90(2,0x801dcc40,local_38,(uint)_DAT_ram_10000a0a << 9,0,1);
    local_38 = local_38 + (uint)_DAT_ram_10000a0a * 0x200;
    FUN_ram_00010a90(2,0x801b9400,local_38,(uint)_DAT_ram_10000a2a << 9,0,1);
    local_38 = local_38 + (uint)_DAT_ram_10000a2a * 0x200;
    FUN_ram_00010a90(2,0x801ea840,local_38,(uint)_DAT_ram_10000a24 << 9,0,1);
    local_38 = local_38 + (uint)_DAT_ram_10000a24 * 0x200;
    if (DAT_ram_10000010 == -0x53) {
      FUN_ram_00010a90(2,0x801d4440,local_38,(uint)_DAT_ram_10000a2c << 9,0,1);
      local_38 = local_38 + (uint)_DAT_ram_10000a2c * 0x200;
    }
    FUN_ram_8004d350(&local_38);
    FUN_ram_8004f5f0(&local_38);
    FUN_ram_800508f8(&local_38);
    FUN_ram_80051f14(&local_38);
    FUN_ram_00010a90(2,0x802d0734,local_38,(uint)_DAT_ram_802d0732 << 9,0,1);
    local_38 = (uint)_DAT_ram_802d0732 * 0x200 + local_38;
    iVar1 = param_2;
    while (bVar3 != 0) {
      FUN_ram_00013300(iVar1,DAT_ram_1000056a,0);
      FUN_ram_00013390(iVar1,DAT_ram_1000056a,0);
      _DAT_ram_100005c6 = _DAT_ram_10000ce8;
      FUN_ram_00008418();
      FUN_ram_0000ff5c();
      FUN_ram_0001c598(6,_DAT_ram_10000830,_DAT_ram_1000082e,
                       *(undefined1 *)(_DAT_ram_10000ce0 + 0x801ba440),DAT_ram_10000a2e - bVar3,
                       param_1);
      FUN_ram_0000f160(_DAT_ram_10000ce0,iVar1,1,1);
      bVar3 = bVar3 - 1;
      iVar1 = FUN_ram_0000da38(iVar1,DAT_ram_1000056a,0);
      if (((DAT_ram_10000867 & 0x20) != 0) && ((DAT_ram_1000001c & 1) == 0)) {
        FUN_ram_0001cb80(_DAT_ram_10000ce0,0xe6);
      }
      _DAT_ram_10000ce8 = _DAT_ram_10000ce8 + 1;
    }
    FUN_ram_0000ff10(1,0);
    FUN_ram_00009890();
    if ((iVar4 != 0) && (FUN_ram_0001c17c(param_2), unaff_r22 != 0xffff)) {
      FUN_ram_0000fd58(unaff_r22,4,0xd0);
    }
    if (param_1 == 0x30) {
      FUN_ram_0001c17c(param_2);
    }
    FUN_ram_00010fec(0x10002118,0x80,0xff);
    FUN_ram_00007944(0x41,0x1e,0,0,0,0,0,0);
    DAT_ram_10000ce4 = 0;
    FUN_ram_8003a06c(_DAT_ram_10000ce0,0,0,1);
    if (param_1 != 0x27) {
      DAT_ram_10001024 = 0;
    }
  }
  return iVar4;
}

