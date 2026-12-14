// module: m016; entry: 0xfd58; function: FUN_ram_0000fd58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_0000fd58(undefined4 param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bVar8;
  
  uVar7 = 0;
  uVar2 = FUN_ram_0000fc4c();
  if (DAT_ram_1000097e == '\0') {
    FUN_ram_80070194(1,uVar2);
    FUN_ram_0000fc30(uVar2,0xffffffff);
    for (bVar8 = 0; ((DAT_ram_10000867 & 2) != 0 && (bVar8 < DAT_ram_100009b6)); bVar8 = bVar8 + 1)
    {
      FUN_ram_80070194(1,uVar2);
    }
    if (((DAT_ram_10000867 & 2) == 0) || ((DAT_ram_10000867 & 0x10) != 0)) {
      if (param_2 != 6) {
        FUN_ram_0000f6fc(uVar2,0,1);
      }
      uVar7 = 0;
    }
    else {
      uVar5 = 0;
      do {
        uVar6 = 0;
        do {
          uVar4 = *(uint *)(uVar5 * 4 + 0x100005d8) >> ((uVar6 & 7) << 2);
          psVar3 = (short *)(uVar6 * 0x10 + uVar5 * 2 + -0x7fce8638);
          sVar1 = ((ushort)uVar4 & 1) + *psVar3;
          *psVar3 = sVar1;
          sVar1 = sVar1 + (short)((uVar4 & 2) >> 1);
          *psVar3 = sVar1;
          sVar1 = sVar1 + (short)((uVar4 & 4) >> 2);
          *psVar3 = sVar1;
          *psVar3 = sVar1 + (short)((uVar4 & 8) >> 3);
          uVar6 = uVar6 + 1 & 0xff;
        } while (uVar6 < 4);
        uVar5 = uVar5 + 1 & 0xff;
      } while (uVar5 < 8);
      uVar7 = 1;
      FUN_ram_0001099c(&DAT_ram_8020f248,0x100005d8,0x20);
      DAT_ram_10000944 = 2;
      DAT_ram_1000097e = '\0';
      _DAT_ram_80320c04 = 0x8031e004;
      uVar2 = FUN_ram_8004aa94(uVar2);
      if (DAT_ram_1000097e == '\0') {
        FUN_ram_0000f6fc(uVar2,1,1);
      }
    }
  }
  return uVar7;
}

