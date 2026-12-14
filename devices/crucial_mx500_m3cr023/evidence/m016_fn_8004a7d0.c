// module: m016; entry: 0x8004a7d0; function: FUN_ram_8004a7d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_8004a7d0(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = (uint)_DAT_ram_10000946 * 0x2000 + param_1 * 0x40;
  uVar1 = *(ushort *)(iVar2 + -0x7fecc000);
  uVar4 = (uint)uVar1;
  uVar5 = (uint)*(ushort *)(iVar2 + -0x7fecbffe);
  iVar2 = 1 - uVar5;
  if (1 < uVar5) {
    iVar2 = 0;
  }
  FUN_ram_000076c4(iVar2,0x4b,1,0xa1,0,0,0);
  uVar3 = 1;
  iVar2 = (uint)_DAT_ram_10000946 * 0x2000 + param_1 * 0x40;
  if (1 < uVar4) {
    do {
      *(undefined2 *)(uVar3 * 2 + iVar2 + -0x7fecc000) =
           *(undefined2 *)(uVar3 * 2 + iVar2 + -0x7fecbffe);
      uVar3 = uVar3 + 1 & 0xffff;
    } while (uVar3 < uVar4);
  }
  *(undefined2 *)(uVar4 * 2 + iVar2 + -0x7fecc000) = 0;
  *(ushort *)(iVar2 + -0x7fecc000) = uVar1 - 1;
  return uVar5;
}

