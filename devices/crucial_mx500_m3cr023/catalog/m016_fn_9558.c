// module: m016; entry: 0x9558; function: FUN_ram_00009558

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00009558(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  
  FUN_ram_000078f0();
  puVar2 = _DAT_ram_10000540;
  do {
    if (*(short *)(_DAT_ram_10000544 + 0xec) == 0) {
      uVar4 = 0x80;
    }
    else {
      uVar4 = *(ushort *)(_DAT_ram_10000544 + 0xec);
    }
  } while (uVar4 < DAT_ram_10000ec0);
  iVar5 = param_2 * 8 + param_1 * 0x40;
  if (*(char *)(iVar5 + 0x100023ed) == '\0') {
    return;
  }
  _DAT_ram_10000540[4] = 0xff;
  *puVar2 = *(undefined1 *)
             (((int)((uint)DAT_ram_10000554 * (uint)*(byte *)(iVar5 + 0x100023ec) + param_2) >>
              (DAT_ram_1000062d & 0x1f)) + 0x10000560);
  puVar2 = _DAT_ram_10000540;
  if ((DAT_ram_1000000a & 1) == 0) {
    _DAT_ram_10000540[8] = DAT_ram_1000006b;
    if ((param_3 == 0) || ((*(byte *)(iVar5 + 0x100023ed) & 2) == 0)) {
      if ((DAT_ram_10000861 & 0x10) != 0) {
        puVar2[0x20] = 3;
        puVar2[0x51] = 0x60;
        puVar2[0x52] = 1;
        puVar2[0x1c] = 0xe0;
        FUN_ram_00018fa8(param_1,param_2);
        goto LAB_ram_00009848;
      }
      puVar2[0x20] = 3;
      puVar2[0x51] = 0x60;
      puVar2[0x52] = 0;
    }
    else {
      puVar2[0x51] = 0x40;
    }
  }
  else {
    bVar1 = DAT_ram_1000062c << 4 & (byte)param_2;
    if ((DAT_ram_1000001f & 1) == 0) {
      _DAT_ram_10000540[0x10c] = bVar1 | _DAT_ram_10000540[0x10c] & 0xef | 0x80;
    }
    else {
      _DAT_ram_10000540[0x10c] = _DAT_ram_10000540[0x10c] & 0xef | bVar1;
    }
    iVar3 = _DAT_ram_10000544;
    if ((param_3 != 0) && ((*(byte *)(iVar5 + 0x100023ed) & 2) != 0)) {
      puVar2[8] = DAT_ram_1000006c;
      if (DAT_ram_10001100 == '\0') {
        *(ushort *)(_DAT_ram_10000544 + 0x110) =
             *(ushort *)(_DAT_ram_10000544 + 0x110) & _DAT_ram_100008da;
        puVar2[0x10c] = puVar2[0x10c] & 0xfc;
      }
      else {
        puVar2[0x10c] = puVar2[0x10c] & 0xfc;
      }
      puVar2[0x48] = puVar2[0x48] & 0xfd;
      puVar2[0xc] = 3;
      puVar2[0x51] = 0x40;
      puVar2[0x1c] = 0xe0;
      goto LAB_ram_00009848;
    }
    if ((DAT_ram_10000861 & 0x10) != 0) {
      uVar6 = 0;
      uVar4 = (ushort)DAT_ram_10000636;
      if (uVar4 != 0) {
        do {
          puVar2[8] = DAT_ram_1000006c;
          if (DAT_ram_10001100 == '\0') {
            *(ushort *)(iVar3 + 0x110) = uVar6 * 2 | *(ushort *)(iVar3 + 0x110) & _DAT_ram_100008da;
            puVar2[0x10c] = puVar2[0x10c] & 0xfc | (byte)uVar6;
          }
          else {
            puVar2[0x10c] = puVar2[0x10c] & 0xfc | (byte)uVar6;
          }
          puVar2[0x48] = puVar2[0x48] & 0xfd;
          puVar2[0xc] = 3;
          puVar2[0x20] = 3;
          puVar2[0x51] = 0x60;
          puVar2[0x52] = 1;
          puVar2[0x1c] = 0xe0;
          uVar6 = uVar6 + 1 & 0xff;
        } while (uVar6 < uVar4);
      }
      FUN_ram_00018fa8(param_1,param_2);
      goto LAB_ram_00009848;
    }
    puVar2[8] = DAT_ram_1000006c;
    if (DAT_ram_10001100 == '\0') {
      *(ushort *)(_DAT_ram_10000544 + 0x110) =
           _DAT_ram_100008da & *(ushort *)(_DAT_ram_10000544 + 0x110);
      puVar2[0x10c] = puVar2[0x10c] & 0xfc;
    }
    else {
      puVar2[0x10c] = puVar2[0x10c] & 0xfc;
    }
    puVar2[0x48] = puVar2[0x48] & 0xfd;
    puVar2[0xc] = 3;
    puVar2[0x20] = 3;
    puVar2[0x51] = 0x60;
    puVar2[0x52] = 0;
  }
  puVar2[0x1c] = 0xe0;
LAB_ram_00009848:
  if (param_4 != 0) {
    FUN_ram_00009504();
  }
  puVar2 = _DAT_ram_10000540;
  _DAT_ram_10000540[8] = 0;
  puVar2[4] = 0xff;
  *(undefined1 *)(iVar5 + 0x100023ed) = 0;
  return;
}

