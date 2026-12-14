// module: m016; entry: 0x1759c; function: FUN_ram_0001759c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001759c(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  if ((DAT_ram_1000100a == 0) || (uVar3 = 0, DAT_ram_1000100a == DAT_ram_100008e9)) {
    uVar3 = 1;
  }
  FUN_ram_000076c4(uVar3,0x2f,1,4,0,0,0);
  do {
    if ((DAT_ram_10000e9b == '\0') && ((int)(uint)DAT_ram_10000ec6 < (int)(DAT_ram_10000efb - 1))) {
      iVar4 = *(int *)((uint)_DAT_ram_10000ff8 * 4 + -0x7fe010e4);
      uVar7 = *(uint *)(_DAT_ram_10001088 + iVar4 * 4);
      FUN_ram_000093ec(0x8020ef1c);
      if ((uVar7 & 0x60000000) == 0x40000000) {
        uVar7 = uVar7 & 0x3fff0000;
        uVar6 = uVar7 >> 0x10;
        _DAT_ram_10000eb4 = (ushort)(uVar7 >> 0x10);
        cVar1 = *(char *)(uVar6 + 0x50008000);
        bVar2 = DAT_ram_1000100a;
        while (DAT_ram_1000100a = bVar2, cVar1 != -1) {
          FUN_ram_00015a2c();
          iVar5 = FUN_ram_00016ff0(0x61);
          if ((iVar5 != 0) && (param_1 == 0)) {
            return;
          }
          uVar6 = (uint)_DAT_ram_10000eb4;
          bVar2 = DAT_ram_1000100a;
          cVar1 = *(char *)(uVar6 + 0x50008000);
        }
        iVar5 = (uint)DAT_ram_1000100e * 0x10;
        *(ushort *)(iVar5 + 0x10006c40) =
             (short)(uVar6 << (DAT_ram_100008ea & 0x1f)) + (ushort)bVar2;
        *(ushort *)(iVar5 + 0x10006c42) = _DAT_ram_1000100c + (ushort)bVar2;
        *(ushort *)(iVar5 + 0x10006c44) = (ushort)DAT_ram_100008e9 - (ushort)bVar2;
        *(undefined2 *)(iVar5 + 0x10006c46) = 0x42;
        DAT_ram_1000100e = FUN_ram_00009d84();
        DAT_ram_10001011 = DAT_ram_10001011 + 1;
        bVar8 = 0x9d < DAT_ram_10001011;
        uVar3 = 5;
      }
      else {
        FUN_ram_0001a504(iVar4,_DAT_ram_1000100c,0,DAT_ram_1000100a,0,1);
        bVar8 = _DAT_ram_1000100c == -1;
        uVar3 = 6;
      }
      FUN_ram_000076c4(bVar8,0x2f,1,uVar3,0,0,0);
      FUN_ram_00017330(iVar4);
      _DAT_ram_10000ffc = _DAT_ram_10000ffc + 1;
      FUN_ram_000076c4(_DAT_ram_1000105c < _DAT_ram_10000ffc,0x2f,1,7,0,0,0);
      _DAT_ram_100008c4 = 0xffffffff;
      DAT_ram_10000e9a = DAT_ram_10000e9a & 0xfd;
      DAT_ram_1000100a = 0;
      _DAT_ram_1000100c = 0xffff;
      return;
    }
    FUN_ram_00015a2c();
    iVar4 = FUN_ram_00016ff0(0x61);
  } while ((iVar4 == 0) || (param_1 != 0));
  return;
}

