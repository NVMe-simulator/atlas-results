// module: m016; entry: 0x8004a8a8; function: FUN_ram_8004a8a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_8004a8a8(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (((_DAT_ram_8020f248 & 1) == 0) ||
     ((*(short *)((uint)_DAT_ram_10000946 * 0x2000 + -0x7fecc000) != 0 &&
      (*(ushort *)((uint)_DAT_ram_10000946 * 0x2000 + -0x7fecbffe) < _DAT_ram_10000040)))) {
    uVar3 = 0;
    if (DAT_ram_10000554 != 0) {
      do {
        uVar4 = 0;
        if (DAT_ram_10000556 != 0) {
          do {
            uVar2 = 0;
            if (DAT_ram_10000636 != 0) {
              do {
                if (((*(uint *)(&DAT_ram_8020f248 + uVar3 * 4) & 1 << (uVar4 * 4 + uVar2 & 0x1f)) !=
                     0) && (*(short *)((uint)_DAT_ram_10000946 * 0x2000 +
                                       (uVar4 * 4 + uVar3 * 0x10 + uVar2) * 0x40 + -0x7fecc000) == 0
                           )) {
                  return 0;
                }
                uVar2 = uVar2 + 1 & 0xff;
              } while (uVar2 < DAT_ram_10000636);
            }
            uVar4 = uVar4 + 1 & 0xff;
          } while (uVar4 < DAT_ram_10000556);
        }
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar3 < DAT_ram_10000554);
    }
    if ((*(short *)(&DAT_ram_800b0000 + param_1 * 2) != 0) ||
       ((int)(uint)_DAT_ram_10000034 < (int)(_DAT_ram_1000088c - 1))) {
      return 1;
    }
    uVar3 = 1;
    if (1 < _DAT_ram_1000088c) {
      do {
        iVar1 = FUN_ram_000093c0(0x80171000,(&DAT_ram_800b4000)[uVar3 * 0x80]);
        if (iVar1 != 0) {
          return 1;
        }
        uVar3 = uVar3 + 1 & 0xffff;
      } while (uVar3 < _DAT_ram_1000088c);
    }
  }
  return 0;
}

