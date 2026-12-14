// module: m016; entry: 0x1a504; function: FUN_ram_0001a504

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001a504(undefined4 param_1,short param_2,short param_3,short param_4,int param_5,
                     int param_6)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  FUN_ram_00009ac4(param_1,0);
  if ((DAT_ram_10000868 & 0x20) == 0) {
    iVar3 = (uint)DAT_ram_10000eb0 * 0x44;
    puVar2 = (undefined4 *)(iVar3 + 0x10004084);
    *(undefined2 *)(iVar3 + 0x100040c4) = 0xffee;
    *(undefined1 *)(iVar3 + 0x100040c2) = 1;
    *(undefined2 *)(iVar3 + 0x10004088) = _DAT_ram_1000095c;
    *(undefined2 *)(iVar3 + 0x1000408a) = _DAT_ram_10000942;
    *(undefined1 *)(iVar3 + 0x100040bd) = DAT_ram_1000093d;
    uVar1 = FUN_ram_000083b8();
    *(undefined1 *)(iVar3 + 0x100040be) = uVar1;
    *puVar2 = param_1;
    if (param_5 != 0) {
      *(char *)(iVar3 + 0x100040ac) = DAT_ram_10000922 << (DAT_ram_100008ea & 0x1f);
      *(char *)(iVar3 + 0x100040b4) = (char)param_3;
      *(short *)(iVar3 + 0x1000408c) = _DAT_ram_10000924;
      *(short *)(iVar3 + 0x1000409c) = param_2;
      *(undefined1 *)(iVar3 + 0x100040ad) = 0xff;
    }
    uVar4 = (uint)(param_5 != 0);
    if (param_6 != 0) {
      param_4 = param_4 + param_3;
      *(char *)((int)puVar2 + uVar4 + 0x28) =
           (DAT_ram_10000922 << (DAT_ram_100008ea & 0x1f)) + (char)param_4;
      *(byte *)((int)puVar2 + uVar4 + 0x30) = DAT_ram_100008e9 - (char)param_4;
      *(short *)((int)puVar2 + uVar4 * 2 + 8) = _DAT_ram_10000924 + param_4;
      *(short *)((int)puVar2 + uVar4 * 2 + 0x18) = param_4 + param_2;
      *(undefined1 *)((int)puVar2 + uVar4 + 0x29) = 0xff;
    }
    *(byte *)(iVar3 + 0x100040bc) = DAT_ram_1000093c;
    *(undefined1 *)(iVar3 + 0x100040c0) = 0x80;
    *(undefined1 *)(iVar3 + 0x100040c1) = 0x14;
    DAT_ram_10000eb0 = FUN_ram_00009ccc(DAT_ram_10000eb0);
    DAT_ram_10000ec6 = DAT_ram_10000ec6 + '\x01';
    *(char *)(DAT_ram_1000093c + 0x10000ec8) = *(char *)(DAT_ram_1000093c + 0x10000ec8) + '\x01';
    _DAT_ram_10000924 = FUN_ram_0000da38(_DAT_ram_10000924,DAT_ram_100008e9,0);
  }
  else {
    if (param_5 != 0) {
      iVar3 = (uint)DAT_ram_1000100e * 0x10;
      *(short *)(iVar3 + 0x10006c40) = param_2;
      *(short *)(iVar3 + 0x10006c44) = param_3;
      *(undefined2 *)(iVar3 + 0x10006c42) = 0x400;
      if (DAT_ram_10000fa2 == '\0') {
        *(undefined2 *)(iVar3 + 0x10006c46) = 0x52;
        *(undefined1 *)(iVar3 + 0x10006c49) = DAT_ram_10000fa3;
      }
      else {
        *(undefined2 *)(iVar3 + 0x10006c46) = 0x12;
        *(undefined1 *)(iVar3 + 0x10006c49) = 0;
      }
      DAT_ram_1000100e = FUN_ram_00009d84();
      DAT_ram_10001011 = DAT_ram_10001011 + 1;
      FUN_ram_000076c4(0x9d < DAT_ram_10001011,0x2f,1,0xd,0,0,0);
    }
    if (param_6 != 0) {
      iVar3 = (uint)DAT_ram_1000100e * 0x10;
      *(short *)(iVar3 + 0x10006c40) = param_4 + param_3 + param_2;
      *(ushort *)(iVar3 + 0x10006c44) = (ushort)DAT_ram_100008e9 - (param_4 + param_3);
      *(undefined2 *)(iVar3 + 0x10006c42) = 0x400;
      if (DAT_ram_10000fa2 == '\0') {
        *(undefined2 *)(iVar3 + 0x10006c46) = 0x52;
        *(undefined1 *)(iVar3 + 0x10006c49) = DAT_ram_10000fa3;
      }
      else {
        *(undefined2 *)(iVar3 + 0x10006c46) = 0x12;
        *(undefined1 *)(iVar3 + 0x10006c49) = 0;
      }
      DAT_ram_1000100e = FUN_ram_00009d84();
      DAT_ram_10001011 = DAT_ram_10001011 + 1;
      FUN_ram_000076c4(0x9d < DAT_ram_10001011,0x2f,1,0xe,0,0,0);
    }
    FUN_ram_00018344();
  }
  return;
}

