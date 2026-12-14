// module: m016; entry: 0x84d8; function: FUN_ram_000084d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_000084d8(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  DAT_ram_10000867 = DAT_ram_10000867 & 0xf7;
  iVar1 = FUN_ram_000093c0(0x801ea840,param_1);
  if (((iVar1 == 0) && ((int)(uint)_DAT_ram_10000038 <= (int)param_1)) &&
     ((DAT_ram_1000000a & 0x40) == 0)) {
    DAT_ram_10000862 = DAT_ram_10000862 & 0xfc;
  }
  else {
    DAT_ram_10000862 = DAT_ram_10000862 & 0xfe | 1;
  }
  if ((DAT_ram_100005d4 != '\0') && (*(ushort *)(&DAT_ram_800b0000 + param_1 * 2) != 0)) {
    if ((DAT_ram_1000001a & 1) != 0) {
      DAT_ram_10000867 = DAT_ram_10000867 & 0xf7 | 8;
    }
    _DAT_ram_100010ac =
         &DAT_ram_800b4000 +
         (uint)DAT_ram_10000576 * 0x10 + (uint)*(ushort *)(&DAT_ram_800b0000 + param_1 * 2) * 0x80;
    param_1 = (uint)(ushort)_DAT_ram_100010ac[(uint)DAT_ram_10000577 * 4];
  }
  if (DAT_ram_100010cd == '\0') {
    uVar2 = (uint)_DAT_ram_100010b0;
  }
  else {
    if ((int)(uint)_DAT_ram_1000062e <= (int)param_1) {
      uVar2 = (1 << (DAT_ram_10000630 & 0x1f)) - (uint)_DAT_ram_1000062e & 0xffff;
    }
    _DAT_ram_100010b0 = (ushort)uVar2;
  }
  if (((DAT_ram_1000001f & 1) == 0) || ((DAT_ram_1000000d & 2) == 0)) {
    *(short *)(_DAT_ram_10000544 + 0x110) = (short)(uVar2 + param_1);
  }
  else {
    *(short *)(_DAT_ram_10000544 + 0x110) = (short)(uVar2 + param_1 << (DAT_ram_100008d8 & 0x1f));
  }
  return 0;
}

