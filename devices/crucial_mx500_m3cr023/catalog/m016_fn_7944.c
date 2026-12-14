// module: m016; entry: 0x7944; function: FUN_ram_00007944

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00007944(uint param_1,uint param_2,uint param_3,undefined2 param_4,undefined2 param_5,
                     undefined2 param_6,undefined2 param_7,int param_8)

{
  undefined4 uVar1;
  undefined2 extraout_r5;
  undefined2 extraout_r5_00;
  undefined2 extraout_r5_01;
  uint extraout_r5_02;
  uint extraout_r5_03;
  undefined2 extraout_r6;
  undefined2 extraout_r6_00;
  uint extraout_r6_01;
  uint extraout_r6_02;
  uint uVar2;
  uint uVar3;
  undefined2 local_38 [4];
  
  if (param_1 == (param_1 & 0xf7)) {
    local_38[0] = param_4;
    local_38[1] = param_5;
    local_38[2] = param_6;
    local_38[3] = param_7;
    FUN_ram_00007684((param_1 << 8 | param_2) & 0xffff);
    if (DAT_ram_1000107b != '\0') {
      _DAT_ram_5000120c = extraout_r5;
    }
    uVar2 = 0;
    uVar3 = extraout_r6_01;
    if (param_3 != 0) {
      do {
        FUN_ram_00007684(local_38[uVar2]);
        if (DAT_ram_1000107b != '\0') {
          _DAT_ram_5000120c = extraout_r5_00;
        }
        uVar2 = uVar2 + 1;
        uVar3 = extraout_r6_02;
      } while (uVar2 < param_3);
    }
    if ((DAT_ram_801feed0 != '\0') && (param_1 == uVar3)) {
      uVar1 = Auxregs0021;
      FUN_ram_0001f778(uVar1,_DAT_ram_10000c84 / 5000);
      FUN_ram_00007684(0xffff);
      if (DAT_ram_1000107b != '\0') {
        _DAT_ram_5000120c = extraout_r6;
      }
      FUN_ram_00007684(extraout_r5_02 >> 0x10);
      if (DAT_ram_1000107b != '\0') {
        _DAT_ram_5000120c = extraout_r6_00;
      }
      FUN_ram_00007684(extraout_r5_03 & 0xffff);
      if (DAT_ram_1000107b != '\0') {
        _DAT_ram_5000120c = extraout_r5_01;
      }
    }
    if ((param_8 != 0) && (DAT_ram_10001024 == '\0')) {
      uVar3 = 0;
      do {
        *(undefined2 *)(uVar3 * 2 + -0x7fe03130) = *(undefined2 *)(uVar3 * 2 + -0x7fe05130);
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x1000);
      if (_DAT_ram_10000a70 == 0) {
        _DAT_ram_10000a70 = (short)param_8;
      }
      else {
        _DAT_ram_10000a72 = (short)param_8;
      }
      _DAT_ram_100008e6 = _DAT_ram_100008e4;
    }
  }
  return;
}

