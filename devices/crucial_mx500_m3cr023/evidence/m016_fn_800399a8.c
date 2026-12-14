// module: m016; entry: 0x800399a8; function: FUN_ram_800399a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_800399a8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  FUN_ram_00007944(0x41,1,0,0,0,0,0,0);
  DAT_ram_10000e54 = 0;
  DAT_ram_10001100 = 0;
  DAT_ram_802f7038 = 0;
  DAT_ram_802f703c = 0;
  if (param_1 != 0) {
    DAT_ram_1000773e = 1;
  }
  FUN_ram_0000ddf0();
  FUN_ram_8002f268();
  if ((DAT_ram_1000066f & 0x10) != 0) {
    FUN_ram_8003433c();
  }
  FUN_ram_0000a4ac();
  uVar4 = 0;
  do {
    if (((DAT_ram_10000670 & (&DAT_ram_800220a0)[uVar4]) == 0 && *(byte *)(uVar4 + 0x10000a4c) == 1)
       || (1 < *(byte *)(uVar4 + 0x10000a4c))) {
      FUN_ram_8003713c(uVar4);
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 4);
  if (_DAT_ram_10001868 != -1) {
    FUN_ram_80039414();
  }
  iVar1 = FUN_ram_8002cab4();
  if (iVar1 != 0) {
    FUN_ram_000076c4(1,0x250f,4,CONCAT11(DAT_ram_100005cd,DAT_ram_100005cc),
                     CONCAT11(DAT_ram_100005cf,DAT_ram_100005ce),
                     CONCAT11(DAT_ram_100005d1,DAT_ram_100005d0),
                     CONCAT11(DAT_ram_100005d3,DAT_ram_100005d2));
  }
  if (((DAT_ram_1000066f & 0x40) == 0) || (iVar1 = FUN_ram_800373e8(), iVar1 == 0)) {
    if (_DAT_ram_10000ce0 != -1) {
      FUN_ram_80034bb8();
    }
    if (*(short *)((uint)DAT_ram_10000de0 * 2 + 0x10000690) != -1) {
      FUN_ram_80038e08();
    }
    FUN_ram_80031808();
    FUN_ram_800361f8();
    DAT_ram_80322d62 = 0;
    _DAT_ram_80322d66 = 0;
    iVar1 = FUN_ram_8003afa0(0,0x2a);
    if (iVar1 == 0) {
      FUN_ram_00010e84(0x40000000,(uint)DAT_ram_1000056a << 9,0);
      _DAT_ram_80322d64 = 0;
      FUN_ram_00010fec(0x80322d6c,0x1000,0xff);
      FUN_ram_00010fec(0x80323d6c,0x400,0);
    }
    else {
      FUN_ram_000109fc(0x80322d6c,0x40000000,0x1400);
      _DAT_ram_80322d64 = _DAT_ram_40001400;
      if (0x3ff < _DAT_ram_40001400) {
        _DAT_ram_80322d64 = 1;
      }
      FUN_ram_00007944(0x82,0x35,1,_DAT_ram_80322d64,0,0,0,0);
    }
    DAT_ram_802f7024 = 1;
    iVar1 = FUN_ram_8003afa0(0,0x21);
    if (iVar1 != 0) {
      FUN_ram_80069b88(0x13);
    }
    DAT_ram_802f7024 = 0;
    if (param_1 != 0) {
      FUN_ram_80039930();
    }
    if (DAT_ram_10000e86 != '\0') {
      FUN_ram_8003c648();
    }
    FUN_ram_80032318();
    if (param_1 != 0) {
      FUN_ram_80039520(param_1);
    }
    Auxregs0200 = _DAT_ram_10000874;
    FUN_ram_800336ec(1);
    if (((DAT_ram_100009cd & 0x10) != 0) ||
       ((DAT_ram_100009cf & 0x40) != 0 || (DAT_ram_100009cf & 4) != 0)) {
      if ((DAT_ram_10000868 & 0x10) == 0) {
        FUN_ram_8002d298(&DAT_ram_100008a4,0x40000000);
      }
      FUN_ram_800336ec(0);
    }
    _DAT_ram_10000814 = _DAT_ram_10000cec;
    iVar1 = FUN_ram_0000d688();
    _DAT_ram_10000a78 = (uint)(iVar1 * 1000) >> 0xf;
    if (CONCAT13(DAT_ram_100009cf,
                 CONCAT12(DAT_ram_100009ce,CONCAT11(DAT_ram_100009cd,DAT_ram_100009cc))) == 0) {
      uVar2 = 0x71;
      uVar3 = 1;
    }
    else {
      uVar2 = 0x72;
      uVar3 = 2;
    }
    FUN_ram_00007944(0x41,uVar2,2,(uint)(iVar1 * 1000) >> 0x1f,_DAT_ram_10000a78 & 0xffff,0,0,uVar3)
    ;
    if (5000 < _DAT_ram_10000a78) {
      FUN_ram_00007944(0x41,0x8a,0,0,0,0,0,0x1e);
    }
    DAT_ram_801feed0 = 0;
    if (param_1 == 0) {
      FUN_ram_0000de2c();
    }
    uVar4 = 0;
    do {
      *(undefined2 *)(&DAT_ram_802f7034 + uVar4 * 2) = 0xffff;
      *(undefined2 *)(&DAT_ram_802f702c + uVar4 * 2) = 0xffff;
      *(undefined2 *)(&DAT_ram_802f7028 + uVar4 * 2) = 0xffff;
      *(undefined2 *)(&DAT_ram_802f7030 + uVar4 * 2) = 0xffff;
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < 2);
  }
  return;
}

