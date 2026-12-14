// module: m016; entry: 0x8005687c; function: FUN_ram_8005687c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8005687c(undefined1 *param_1,uint param_2,undefined1 param_3,uint param_4)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  short sVar4;
  byte *pbVar5;
  
  *param_1 = 0xe9;
  param_1[1] = (char)param_2;
  param_1[2] = (char)((ushort)*(undefined2 *)(&DAT_ram_10000cec + param_2 * 2) >> 8);
  param_1[3] = (char)*(undefined2 *)(&DAT_ram_10000cec + param_2 * 2);
  puVar3 = (undefined4 *)(&DAT_ram_10000e48 + param_2 * 4);
  param_1[4] = (char)((uint)*puVar3 >> 8);
  param_1[5] = (char)*puVar3;
  param_1[6] = param_3;
  param_1[7] = (char)param_4;
  param_1[8] = (&DAT_ram_10000d10)[param_2];
  sVar4 = _DAT_ram_10000d0c;
  if (_DAT_ram_10000d0c == -1) {
    sVar4 = _DAT_ram_100007a0;
  }
  param_1[9] = (char)((ushort)sVar4 >> 8);
  param_1[10] = (char)sVar4;
  uVar1 = param_2 ^ 1;
  pbVar5 = &DAT_ram_10000718 + uVar1;
  param_1[0xb] = *pbVar5;
  if ((*(short *)(&DAT_ram_10000cec + uVar1 * 2) == -1) || (*pbVar5 == 0xff)) {
    param_1[0xc] = 0xff;
    param_1[0xd] = 0xff;
  }
  else {
    param_1[0xc] = (char)((ushort)*(undefined2 *)(uVar1 * 0x40 + (uint)*pbVar5 * 2 + 0x1000071c) >>
                         8);
    param_1[0xd] = (char)*(undefined2 *)(uVar1 * 0x40 + (uint)*pbVar5 * 2 + 0x1000071c);
  }
  param_1[0xe] = (char)((uint)*puVar3 >> 0x18);
  uVar1 = 0xf;
  param_1[0xf] = (char)((uint)*puVar3 >> 0x10);
  do {
    uVar1 = uVar1 + 1 & 0xff;
    do {
      if (0x2e < uVar1) {
        return;
      }
    } while (0x1f < (int)param_4);
    puVar2 = (undefined2 *)(param_2 * 0x40 + param_4 * 2 + 0x1000071c);
    param_1[uVar1] = (char)((ushort)*puVar2 >> 8);
    uVar1 = uVar1 + 1 & 0xff;
    param_4 = param_4 + 1 & 0xff;
    param_1[uVar1] = (char)*puVar2;
  } while( true );
}

