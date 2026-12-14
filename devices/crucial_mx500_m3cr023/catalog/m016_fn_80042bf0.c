// module: m016; entry: 0x80042bf0; function: FUN_ram_80042bf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80042bf0(char param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = FUN_ram_000083b8(_DAT_ram_1000095c);
  uVar5 = (uint)DAT_ram_10000576 + (iVar1 << (DAT_ram_10000555 & 0x1f)) & 0xff;
  *(undefined4 *)(_DAT_ram_10000548 + 0x118) = 0;
  puVar2 = _DAT_ram_10000540;
  _DAT_ram_10000540[0x11d] = 0;
  puVar2[0x59] = param_1;
  puVar2[0x48] = puVar2[0x48] | 8;
  uVar3 = (uint)(byte)(param_1 + 1);
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      puVar2[0x5a] = (char)uVar4;
      if (uVar4 == uVar3 - 1) {
        puVar2[0x48] = puVar2[0x48] & 0xf7;
      }
      FUN_ram_80042974(uVar4,DAT_ram_1000093c,param_2,param_3,param_4,param_5);
      uVar4 = uVar4 + 1 & 0xff;
      puVar2 = _DAT_ram_10000540;
    } while (uVar4 < uVar3);
  }
  puVar2[0x59] = 0;
  puVar2[0x5a] = 0;
  puVar2[4] = 0xff;
  *puVar2 = *(undefined1 *)(((int)uVar5 >> (DAT_ram_1000062d & 0x1f)) + 0x10000560);
  do {
  } while (_DAT_ram_10000540[0xe3] != '\0');
  FUN_ram_00005f6c(DAT_ram_1000093c,uVar5,0x96,0,0,0,0,1);
  return;
}

