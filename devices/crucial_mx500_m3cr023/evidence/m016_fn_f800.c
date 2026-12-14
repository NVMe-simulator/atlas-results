// module: m016; entry: 0xf800; function: FUN_ram_0000f800

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000f800(ushort *param_1,int param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  byte bVar2;
  undefined4 uVar3;
  ushort uVar4;
  uint uVar5;
  short *psVar6;
  int iVar7;
  code *pcVar8;
  ushort *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  
  if ((DAT_ram_10000c00 & 0x40) == 0) {
    iVar7 = param_4 * 0x4000 + -0x7fe4ec00;
    puVar10 = &DAT_ram_10000d6c;
    puVar11 = &DAT_ram_10000d68;
    iVar12 = 0x10000d64;
    pcVar8 = (code *)&DAT_ram_10000d70;
    uVar1 = _DAT_ram_1000004a;
  }
  else {
    iVar7 = param_4 * 0x800 + -0x7feac000;
    puVar10 = &DAT_ram_10000808;
    puVar11 = &DAT_ram_10000804;
    iVar12 = 0x10000800;
    pcVar8 = (code *)&DAT_ram_1000080c;
    uVar1 = _DAT_ram_1000002c;
  }
  DAT_ram_10000867 = DAT_ram_10000867 & 0xfd | 2;
  do {
    bVar2 = 0;
    do {
      uVar5 = 1 - (int)pcVar8;
      if (thunk_FUN_ram_00000100 + 1 < pcVar8) {
        uVar5 = 0;
      }
      puVar9 = (ushort *)(puVar11 + param_4 * 2);
      if ((bVar2 == 1) && (*(short *)(puVar10 + (param_4 ^ 1) * 2) != 0)) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
      FUN_ram_000076c4(uVar3,0x52,0,0,0,0,0);
      FUN_ram_000076c4(uVar5 & 0xff,0x53,2,_DAT_ram_10000cf8,_DAT_ram_10000cf8,0,0);
      if (*puVar9 != *(ushort *)(iVar12 + param_4 * 2)) {
        psVar6 = (short *)(puVar10 + param_4 * 2);
        FUN_ram_000076c4(*psVar6 == 0,0x54,0,0,0,0,0);
        *param_1 = *(ushort *)(iVar7 + (uint)*puVar9 * 2);
        *psVar6 = *psVar6 + -1;
        uVar4 = *puVar9;
        *puVar9 = uVar4 + 1;
        if (uVar1 == (ushort)(uVar4 + 1)) {
          *puVar9 = 0;
        }
        break;
      }
      bVar2 = bVar2 + 1;
      param_4 = (param_4 ^ 1) & 0xff;
      if ((DAT_ram_10000c00 & 0x40) == 0) {
        iVar7 = param_4 * 0x4000 + -0x7fe4ec00;
      }
      else {
        iVar7 = param_4 * 0x800 + -0x7feac000;
      }
    } while (bVar2 < 2);
    *(short *)pcVar8 = *(short *)pcVar8 + -1;
    FUN_ram_000094a4(0x801b9400,*param_1 & 0x7fff);
    DAT_ram_10000867 = DAT_ram_10000867 & 0xfd;
    if ((param_2 != 0) && ((*param_1 & 0x8000) != 0)) {
      uVar4 = *param_1 & 0x7fff;
      *param_1 = uVar4;
      bVar2 = FUN_ram_0000fd58(uVar4,6,0);
      DAT_ram_10000867 = DAT_ram_10000867 & 0xfd | (bVar2 & 1) * '\x02';
    }
    if ((DAT_ram_10000867 & 2) == 0) {
      return;
    }
  } while( true );
}

