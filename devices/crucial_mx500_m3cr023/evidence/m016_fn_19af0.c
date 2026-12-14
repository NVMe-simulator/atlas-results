// module: m016; entry: 0x19af0; function: FUN_ram_00019af0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00019af0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = (uint)DAT_ram_100008ef;
  uVar3 = param_1 >> (DAT_ram_100008f0 & 0x1f);
  uVar1 = FUN_ram_000062c0(uVar3,DAT_ram_10000557);
  uVar4 = uVar3 - (uint)DAT_ram_10000557 * (uVar1 & 0xffff) & 0xff;
  uVar3 = FUN_ram_000062c0(uVar4,DAT_ram_10000556);
  if ((int)(uint)*(ushort *)
                  (_DAT_ram_10000d08 + 2 +
                  (uVar4 - (uint)DAT_ram_10000556 * (uVar3 & 0xff) & 0xff) * 0x10 +
                  (uVar3 & 0xff) * 2) <=
      (int)(((uVar1 & 0xffff) << (DAT_ram_100008f0 & 0x1f)) + (uVar2 - 1 & param_1 & 0xff))) {
    _DAT_ram_100008b0 = _DAT_ram_100008b0 + -1;
  }
  return;
}

