// module: m016; entry: 0x1bf2c; function: FUN_ram_0001bf2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001bf2c(uint param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort unaff_r15;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  
  puVar4 = (ushort *)(param_1 * 2 + -0x7fe37bc0);
  uVar1 = *puVar4;
  uVar7 = (uint)uVar1;
  puVar5 = (ushort *)(param_1 * 2 + -0x7fe3bbc0);
  uVar2 = *puVar5;
  uVar6 = (uint)uVar2;
  FUN_ram_0001cb64();
  if (_DAT_ram_1000088a == param_1) {
    *(undefined2 *)(uVar6 * 2 + -0x7fe37bc0) = 0;
    _DAT_ram_1000088a = uVar2;
  }
  else {
    if (uVar7 != 0xffff) {
      *(ushort *)(uVar7 * 2 + -0x7fe3bbc0) = uVar2;
    }
    if (uVar6 != 0xffff) {
      *(ushort *)(uVar6 * 2 + -0x7fe37bc0) = uVar1;
      FUN_ram_0001cb64(uVar6);
    }
  }
  *puVar4 = 0xffff;
  *puVar5 = 0xffff;
  if ((int)param_1 < (int)(uint)_DAT_ram_10000038) {
    puVar5 = (ushort *)(param_1 * 2 + -0x7fe233c0);
    unaff_r15 = *puVar5;
    puVar4 = (ushort *)(param_1 * 2 + -0x7fe23bc0);
    uVar2 = *puVar4;
    uVar6 = (uint)uVar2;
    if (_DAT_ram_10000890 == param_1) {
      if (uVar6 != 0xffff) {
        *(undefined2 *)(uVar6 * 2 + -0x7fe233c0) = 0;
      }
      unaff_r15 = 0xffff;
      _DAT_ram_10000890 = uVar2;
    }
    else {
      if (unaff_r15 != 0xffff) {
        *(ushort *)((uint)unaff_r15 * 2 + -0x7fe23bc0) = uVar2;
      }
      if (uVar6 != 0xffff) {
        *(ushort *)(uVar6 * 2 + -0x7fe233c0) = unaff_r15;
      }
    }
    *puVar5 = 0xffff;
    *puVar4 = 0xffff;
    _DAT_ram_10000830 = _DAT_ram_10000830 + -1;
  }
  if (param_2 == 0) {
    if (_DAT_ram_10000888 == param_1) {
      iVar3 = *(int *)(uVar7 * 4 + -0x7fe43bc0);
      _DAT_ram_10000888 = uVar1;
      if (iVar3 == 0) {
        _DAT_ram_1000089c = FUN_ram_0001149c();
      }
      else {
        _DAT_ram_1000089c = iVar3;
      }
    }
    if (_DAT_ram_1000088e == param_1) {
      _DAT_ram_1000088e = unaff_r15;
    }
    FUN_ram_0000fc30(param_1,0xffffffff);
    *(undefined4 *)(param_1 * 4 + -0x7fe43bc0) = 0;
  }
  return;
}

