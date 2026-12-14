// module: m016; entry: 0x9e04; function: FUN_ram_00009e04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00009e04(byte param_1,byte param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte bVar5;
  byte *pbVar6;
  
  pbVar6 = (byte *)(_DAT_ram_10000540 + 0x142);
  if ((DAT_ram_10000577 == 8) ||
     (_DAT_ram_10000540 == (uint)(byte)(&DAT_ram_1000055c)[DAT_ram_10000577] * 0x10000 + 0x50100000)
     ) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  FUN_ram_000076c4(uVar2,0x74,0,0,0,0,0);
  *(undefined1 *)(_DAT_ram_10000540 + 0x124) = *(undefined1 *)(DAT_ram_10000577 + 0x10001854);
  uVar4 = 0;
  bVar5 = 0;
  if (DAT_ram_10000636 != 0) {
    do {
      *pbVar6 = param_1;
      pbVar6[1] = param_2;
      puVar3 = (undefined4 *)(param_3 + uVar4 * 4);
      pbVar6[2] = (byte)((uint)*puVar3 >> 0x18);
      pbVar6[3] = (byte)((uint)*puVar3 >> 0x10);
      pbVar6[4] = (byte)((uint)*puVar3 >> 8);
      pbVar6[5] = (byte)*puVar3;
      pbVar6[6] = *(byte *)(param_3 + 0x52);
      bVar1 = DAT_ram_10000568;
      uVar4 = uVar4 + 1 & 0xff;
      if (8 < DAT_ram_10000568) {
        puVar3 = (undefined4 *)(param_3 + uVar4 * 4);
        pbVar6[7] = (byte)((uint)*puVar3 >> 0x18);
        pbVar6[8] = (byte)((uint)*puVar3 >> 0x10);
        pbVar6[9] = (byte)((uint)*puVar3 >> 8);
        pbVar6[10] = (byte)*puVar3;
        pbVar6[0xb] = (byte)*(undefined2 *)(param_3 + 0x4a);
        uVar4 = uVar4 + 1 & 0xff;
        if (0x10 < bVar1) {
          puVar3 = (undefined4 *)(param_3 + uVar4 * 4);
          pbVar6[0xc] = (byte)((uint)*puVar3 >> 0x18);
          pbVar6[0xd] = (byte)((uint)*puVar3 >> 0x10);
          pbVar6[0xe] = (byte)((uint)*puVar3 >> 8);
          pbVar6[0xf] = (byte)*puVar3;
          if ((param_1 & 1) == 0) {
            pbVar6[0x10] = 0;
          }
          else {
            pbVar6[0x10] = (byte)((uint)*(undefined4 *)((uint)_DAT_ram_1000088a * 4 + -0x7fe43bc0)
                                 >> 0x18);
          }
          uVar4 = uVar4 + 1 & 0xff;
          puVar3 = (undefined4 *)(param_3 + uVar4 * 4);
          pbVar6[0x11] = (byte)((uint)*puVar3 >> 0x18);
          pbVar6[0x12] = (byte)((uint)*puVar3 >> 0x10);
          pbVar6[0x13] = (byte)((uint)*puVar3 >> 8);
          pbVar6[0x14] = (byte)*puVar3;
          if ((param_1 & 1) == 0) {
            pbVar6[0x15] = DAT_ram_100010dc;
            pbVar6[0x16] = 0xff;
            pbVar6[0x17] = 0xff;
          }
          else {
            puVar3 = (undefined4 *)((uint)_DAT_ram_1000088a * 4 + -0x7fe43bc0);
            pbVar6[0x15] = (byte)((uint)*puVar3 >> 0x10);
            pbVar6[0x16] = (byte)((uint)*puVar3 >> 8);
            pbVar6[0x17] = (byte)*puVar3;
          }
          uVar4 = uVar4 + 1 & 0xff;
        }
      }
      pbVar6 = pbVar6 + 0x1c;
      bVar5 = bVar5 + 1;
    } while (bVar5 < DAT_ram_10000636);
  }
  *(byte *)(DAT_ram_10000577 + 0x10001854) = *(byte *)(DAT_ram_10000577 + 0x10001854) ^ 1;
  return;
}

