// module: m016; entry: 0x80026a5c; function: FUN_ram_80026a5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80026a5c(void)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  
  FUN_ram_00010f10(&DAT_ram_801eac6c,0x10000,0,1);
  DAT_ram_801eac6c = 0x24;
  DAT_ram_801eac70 = 0x75;
  DAT_ram_801eac71 = 0xa0;
  DAT_ram_801eac74 = 6;
  DAT_ram_801eac76 = 0x16;
  DAT_ram_801eac78 = 0x57;
  DAT_ram_801eadea = DAT_ram_10000b28;
  DAT_ram_801eadeb = DAT_ram_10000b29;
  DAT_ram_801eaded = 1;
  uVar5 = 0;
  do {
    *(undefined1 *)(uVar5 + 0x801eadee) = (&DAT_ram_8002002e)[uVar5];
    uVar5 = uVar5 + 1 & 0xffff;
  } while (uVar5 < 8);
  if (_DAT_ram_10000580 < 0x800000) {
    _DAT_ram_801eadf6 = (undefined2)((_DAT_ram_10000580 * 0x200) / 1000000000);
  }
  else {
    _DAT_ram_801eadf6 = (undefined2)((_DAT_ram_10000580 / 1000 << 9) / 1000000);
  }
  DAT_ram_801eadf8 = 0x31;
  DAT_ram_801eadf9 = 0x31;
  DAT_ram_801eadfa = 0x31;
  DAT_ram_801eadfb = 0x30;
  DAT_ram_801eadfc = 0x30;
  DAT_ram_801eadfd = 0x41;
  if (DAT_ram_10000ab4 == '\0') {
    uVar5 = 0x1f;
  }
  else {
    uVar5 = (uint)(byte)(DAT_ram_10000ab4 - 1);
  }
  uVar7 = 0;
  do {
    iVar8 = uVar5 * 8;
    iVar4 = uVar7 * 0x2c;
    *(undefined1 *)(iVar4 + -0x7fe15190) = *(undefined1 *)(iVar8 + 0x10001906);
    *(undefined1 *)(iVar4 + -0x7fe1518f) = *(undefined1 *)(iVar8 + 0x10001907);
    *(undefined1 *)(iVar4 + -0x7fe1518e) = *(undefined1 *)(iVar8 + 0x10001908);
    if (uVar5 == 0) {
      iVar3 = 0xb;
    }
    else {
      iVar3 = uVar5 - 1;
    }
    *(undefined1 *)(iVar4 + -0x7fe1518d) = *(undefined1 *)(iVar3 * 8 + 0x10001906);
    if (uVar5 == 0) {
      iVar3 = 0xb;
    }
    else {
      iVar3 = uVar5 - 1;
    }
    *(undefined1 *)(iVar4 + -0x7fe1518c) = *(undefined1 *)(iVar3 * 8 + 0x10001907);
    if (uVar5 == 0) {
      iVar3 = 0xb;
    }
    else {
      iVar3 = uVar5 - 1;
    }
    *(undefined1 *)(iVar4 + -0x7fe1518b) = *(undefined1 *)(iVar3 * 8 + 0x10001908);
    *(undefined1 *)(iVar4 + -0x7fe1518a) = *(undefined1 *)(iVar8 + 0x10001904);
    *(undefined1 *)(iVar4 + -0x7fe15188) = *(undefined1 *)(iVar8 + 0x1000190a);
    *(undefined1 *)(iVar4 + -0x7fe15186) = *(undefined1 *)(iVar8 + 0x10001905);
    *(undefined1 *)(iVar4 + -0x7fe15184) = *(undefined1 *)(iVar8 + 0x10001909);
    *(undefined1 *)(iVar4 + -0x7fe1517c) = *(undefined1 *)(iVar8 + 0x10001906);
    *(undefined1 *)(iVar4 + -0x7fe1517b) = *(undefined1 *)(iVar8 + 0x10001907);
    *(undefined1 *)(iVar4 + -0x7fe1517a) = *(undefined1 *)(iVar8 + 0x10001908);
    *(undefined1 *)(iVar4 + -0x7fe15178) = 0xff;
    *(undefined1 *)(iVar4 + -0x7fe15177) = 0xff;
    *(undefined1 *)(iVar4 + -0x7fe15176) = 0xff;
    *(undefined1 *)(iVar4 + -0x7fe15175) = 0xff;
    *(undefined1 *)(iVar4 + -0x7fe15170) = 0xff;
    *(undefined1 *)(iVar4 + -0x7fe1516f) = 0xff;
    uVar1 = *(ushort *)(iVar8 + 0x10001906);
    if (uVar1 < _DAT_ram_1000004c) {
      iVar3 = FUN_ram_00005c4c(uVar1 >> 3);
      bVar2 = (byte)uVar1 & 7;
      if ((uVar1 & 7) != 0) {
        bVar2 = 1;
      }
      *(byte *)(iVar4 + -0x7fe1516e) = bVar2 * '\x02' | iVar3 != 0;
    }
    *(char *)(iVar4 + -0x7fe1516d) = (char)((int)(uint)*(byte *)(iVar8 + 0x10001905) >> 3);
    if (uVar5 == 0) {
      uVar5 = 0xb;
    }
    else {
      uVar5 = uVar5 - 1 & 0xff;
    }
    uVar7 = uVar7 + 1 & 0xff;
  } while (uVar7 < 0x20);
  FUN_ram_0001099c(0x801eb05c,0x80321b08,0x100);
  FUN_ram_80025bb0();
  FUN_ram_000109fc(0x801eb15c,0x40000000,0x200);
  if (DAT_ram_803169a8 == '\0') {
    iVar8 = FUN_ram_8003afa0(0,0x21);
    if (iVar8 == 0) {
      FUN_ram_00010e84(0x40000000,(uint)DAT_ram_1000056a << 9,0);
    }
  }
  else {
    FUN_ram_00010a90(2,0x80326000,0x40000000,(DAT_ram_1000056a - 1) * 0x200,0,1);
  }
  FUN_ram_8006c768(DAT_ram_10000b24,0);
  FUN_ram_000109fc(0x801eb35c,&DAT_ram_40000002,0x168);
  DAT_ram_801eb75c = DAT_ram_10000f3d;
  DAT_ram_801eb75d = DAT_ram_10000f3e;
  _DAT_ram_801eb75e = _DAT_ram_10000e28;
  if (_DAT_ram_10000a74 != -1) {
    sVar6 = _DAT_ram_10000a76;
    for (uVar5 = 0; (sVar6 != 0 && (uVar5 < 0x20)); uVar5 = uVar5 + 1 & 0xff) {
      FUN_ram_8005e074(sVar6 + -1);
      FUN_ram_000109fc(uVar5 * 0x100 + -0x7fe14794,0x40002000,0x100);
      sVar6 = sVar6 + -2;
    }
  }
  _DAT_ram_801ed86c = _DAT_ram_801feef4;
  _DAT_ram_801ed870 = _DAT_ram_801feef8;
  _DAT_ram_801ed874 = _DAT_ram_801feefc;
  _DAT_ram_801ed878 = 0;
  _DAT_ram_801ed87c = 0xffffffff;
  iVar8 = 0;
  for (uVar5 = (uint)_DAT_ram_10000030; (int)uVar5 < (int)(_DAT_ram_10000040 - 1);
      uVar5 = uVar5 + 1 & 0xffff) {
    if (*(short *)(uVar5 * 2 + -0x7fe37bc0) != -1) {
      uVar7 = *(uint *)(uVar5 * 4 + -0x7fe2bbc0);
      if (_DAT_ram_801ed878 < uVar7) {
        _DAT_ram_801ed878 = uVar7;
      }
      else if (uVar7 <= _DAT_ram_801ed87c) {
        _DAT_ram_801ed87c = uVar7;
      }
      iVar8 = iVar8 + uVar7;
    }
  }
  if (_DAT_ram_801ed87c == 0xffffffff) {
    _DAT_ram_801ed87c = 0;
  }
  _DAT_ram_801ed880 = FUN_ram_000062c0(iVar8);
  _DAT_ram_801ed884 = (uint)_DAT_ram_10000046;
  _DAT_ram_801ed888 = (uint)_DAT_ram_1000008a;
  _DAT_ram_801ed890 = (uint)_DAT_ram_10000d72;
  _DAT_ram_801ed88c = _DAT_ram_801ed888;
  FUN_ram_00012ffc(DAT_ram_10000085,0,(DAT_ram_1000056a - 0x17) * 0x200,0x801eda6c,0xffff);
  FUN_ram_00010e84(0x40000000,0x1fe00,0);
  FUN_ram_00010a90(2,&DAT_ram_801eac6c,0x40000000,(uint)DAT_ram_1000056a << 9,0,1);
  return;
}

