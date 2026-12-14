// module: m016; entry: 0x1cc08; function: FUN_ram_0001cc08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001cc08(undefined1 param_1,undefined1 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 *puVar3;
  byte bVar4;
  undefined1 *puVar5;
  uint uVar6;
  
  puVar5 = (undefined1 *)(_DAT_ram_10000540 + 0x142);
  do {
  } while (1 < *(byte *)(_DAT_ram_10000540 + 0xee));
  uVar2 = (uint)DAT_ram_10000577;
  if ((uVar2 == 8) ||
     (_DAT_ram_10000540 == (uint)(byte)(&DAT_ram_1000055c)[uVar2] * 0x10000 + 0x50100000)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  FUN_ram_000076c4(uVar1,0x37,1,uVar2,0,0,0);
  *(undefined1 *)(_DAT_ram_10000540 + 0x124) = *(undefined1 *)(DAT_ram_10000577 + 0x10001854);
  uVar2 = 0;
  bVar4 = 0;
  if (DAT_ram_10000636 != 0) {
    do {
      *puVar5 = param_1;
      puVar5[1] = param_2;
      uVar6 = 0;
      if (DAT_ram_10000ddb != 0) {
        do {
          puVar3 = (undefined2 *)(param_3 + uVar2 * 2);
          puVar5[uVar6 * 2 + 2] = (char)*puVar3;
          puVar5[uVar6 * 2 + 3] = (char)((ushort)*puVar3 >> 8);
          uVar2 = uVar2 + 1 & 0xff;
          uVar6 = uVar6 + 1 & 0xff;
        } while (uVar6 < DAT_ram_10000ddb);
      }
      puVar5 = puVar5 + 0x1c;
      bVar4 = bVar4 + 1;
    } while (bVar4 < DAT_ram_10000636);
  }
  *(byte *)(DAT_ram_10000577 + 0x10001854) = *(byte *)(DAT_ram_10000577 + 0x10001854) ^ 1;
  return;
}

