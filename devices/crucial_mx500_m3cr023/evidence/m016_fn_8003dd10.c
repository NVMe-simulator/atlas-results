// module: m016; entry: 0x8003dd10; function: FUN_ram_8003dd10

void FUN_ram_8003dd10(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  
  iVar3 = 2;
  if (((*(short *)(&DAT_ram_10000cec + param_2 * 2) != -1) &&
      (pbVar2 = &DAT_ram_802f6a88 + param_2, *pbVar2 != 0)) &&
     (*(char *)(param_2 + -0x7fd0b6dc) != '\0')) {
    do {
    } while ((DAT_ram_50001386 & 1) == 0);
    bVar1 = (&DAT_ram_800220a0)[param_2];
    do {
    } while ((DAT_ram_802f2db0 & bVar1) != 0);
    FUN_ram_8003db74(param_2,1);
    *(ushort *)(&DAT_ram_802f2d2c + param_2 * 2) = (ushort)*pbVar2;
    iVar3 = 0;
    *pbVar2 = 0;
    DAT_ram_802f2db0 = bVar1 | DAT_ram_802f2db0;
  }
  if (((*(short *)(&DAT_ram_10000cec + param_1 * 2) != -1) &&
      (bVar1 = (&DAT_ram_800220a0)[param_1], (bVar1 & DAT_ram_802f2db0) != 0)) &&
     (*(char *)(param_1 + -0x7fd0b6dc) == '\0')) {
    FUN_ram_8003d874(param_1);
    (&DAT_ram_802f6a88)[param_1] = (char)*(undefined2 *)(&DAT_ram_802f2d2c + param_1 * 2);
    FUN_ram_8003dc3c(param_1,1);
    DAT_ram_802f2db0 = DAT_ram_802f2db0 & ~bVar1;
    iVar3 = 1;
  }
  if (iVar3 == 0) {
    FUN_ram_8003d874(param_1);
  }
  while (DAT_ram_10001011 != '\0') {
    FUN_ram_00018344();
  }
  return;
}

