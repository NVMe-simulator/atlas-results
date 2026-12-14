// module: m016; entry: 0x179f8; function: FUN_ram_000179f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000179f8(uint param_1,uint param_2)

{
  uint uVar1;
  
  for (; (param_2 & param_1) != 0; param_1 = param_1 - 1 & 0xffff) {
    uVar1 = (uint)_DAT_ram_10000ff8;
    *(undefined4 *)(uVar1 * 4 + -0x7fe010e4) = 0xffffffff;
    *(undefined1 *)(uVar1 + 0x50008000) = 0xff;
    _DAT_ram_10000ff8 = FUN_ram_00009d0c();
    _DAT_ram_10000ffc = _DAT_ram_10000ffc + 1;
    FUN_ram_000076c4(_DAT_ram_1000105c < _DAT_ram_10000ffc,0x2f,1,8,0,0,0);
  }
  return;
}

