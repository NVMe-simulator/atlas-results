// module: m016; entry: 0x19784; function: FUN_ram_00019784

void FUN_ram_00019784(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar2 = param_1 * 0x44;
  DAT_ram_1000093c = *(byte *)(iVar2 + 0x100040bc);
  uVar6 = (uint)DAT_ram_1000093c;
  if ((*(byte *)(iVar2 + 0x100040c0) & 2) != 0) {
    *(undefined1 *)(iVar2 + 0x100040c1) = 2;
    return;
  }
  DAT_ram_1000093d = *(byte *)(iVar2 + 0x100040bd);
  uVar3 = (uint)DAT_ram_1000093d;
  iVar7 = uVar3 + uVar6 * 8;
  if (*(char *)(iVar7 + 0x10001e14) == '\0') {
    FUN_ram_00015ba0(param_1);
    return;
  }
  *(undefined1 *)(iVar2 + 0x100040c1) = 0x15;
  uVar8 = (uint)*(byte *)(iVar7 + 0x1000207c);
  *(char *)(uVar6 * 0x80 + uVar3 * 0x10 + uVar8 + 0x10001e7c) = (char)param_1;
  uVar1 = FUN_ram_00009dc4(uVar8);
  iVar2 = (uint)DAT_ram_1000093d + (uint)DAT_ram_1000093c * 8;
  *(undefined1 *)(iVar2 + 0x1000207c) = uVar1;
  pcVar4 = (char *)(iVar2 + 0x100020bc);
  cVar5 = *pcVar4 + '\x01';
  *pcVar4 = cVar5;
  if (cVar5 == '\x10') {
    FUN_ram_000076c4(DAT_ram_10000e9b & 1,0x2f,1,0x24,0,0,0);
    DAT_ram_10000e9b = DAT_ram_10000e9b & 0xfe | 1;
    return;
  }
  return;
}

