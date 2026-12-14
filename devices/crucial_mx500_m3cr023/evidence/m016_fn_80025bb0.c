// module: m016; entry: 0x80025bb0; function: FUN_ram_80025bb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80025bb0(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  byte bVar5;
  uint uVar6;
  
  FUN_ram_000109cc(0x40000000,&DAT_ram_80020000,0x200);
  FUN_ram_800259ac();
  bVar3 = DAT_ram_10001114;
  bVar2 = DAT_ram_10000fcb;
  cVar1 = DAT_ram_10000b24;
  _DAT_ram_4000005e = DAT_ram_10000fa1 | 0x8000;
  _DAT_ram_40000076 = _DAT_ram_40000076 | 0xbc00;
  if ((DAT_ram_10000fcb & 1) == 0) {
    _DAT_ram_40000076 = _DAT_ram_40000076 & 0xdfff;
  }
  if ((DAT_ram_10001118 & 1) == 0) {
    DAT_ram_4000007f = DAT_ram_100008cd;
  }
  else {
    DAT_ram_4000007f = 0;
  }
  if ((DAT_ram_10000fcb & 1) == 0) {
    _DAT_ram_4000008a = _DAT_ram_4000008a | 0x4020;
  }
  else {
    _DAT_ram_4000008a = _DAT_ram_4000008a | 0x10;
  }
  if ((DAT_ram_10000fcb & 4) != 0) {
    _DAT_ram_4000008a = _DAT_ram_4000008a | 0x80;
  }
  _DAT_ram_4000008a = _DAT_ram_4000008a | 0xd08;
  if (DAT_ram_10000b24 == '\x04') {
    _DAT_ram_4000008a = _DAT_ram_4000008a & 0xfff7;
  }
  if (DAT_ram_10000b24 == '\x02') {
    _DAT_ram_4000008a = _DAT_ram_4000008a & 0xfef7;
  }
  if ((DAT_ram_10000861 & 1) != 0) {
    _DAT_ram_40000098 = _DAT_ram_40000098 | 0x200;
  }
  if (((DAT_ram_10000861 & 2) != 0) && (DAT_ram_10000b24 == '\x04')) {
    _DAT_ram_40000098 = _DAT_ram_40000098 | 0x4000;
  }
  _DAT_ram_40000096 = 0x1f;
  if (DAT_ram_10000b24 == '\x05') {
    _DAT_ram_4000009a = _DAT_ram_4000009a | 0x80;
  }
  if ((_DAT_ram_5000a060 & 0x30) == 0x30) {
    _DAT_ram_4000009a = _DAT_ram_4000009a | 6;
  }
  else if ((_DAT_ram_5000a060 & 0x30) == 0x20) {
    _DAT_ram_4000009a = _DAT_ram_4000009a | 4;
  }
  else if ((_DAT_ram_5000a060 & 0x30) == 0x10) {
    _DAT_ram_4000009a = _DAT_ram_4000009a | 2;
  }
  if ((DAT_ram_10000861 & 2) != 0) {
    _DAT_ram_4000009c = _DAT_ram_4000009c | 8;
    if (DAT_ram_100009e8 == '\0') {
      _DAT_ram_4000009e = _DAT_ram_4000009e & 0xfff7;
    }
    else {
      _DAT_ram_4000009e = _DAT_ram_4000009e | 8;
    }
  }
  if ((DAT_ram_10000b24 == '\x01' || DAT_ram_10000b24 == '\x02') || DAT_ram_10000b24 == '\x04') {
    _DAT_ram_4000009c = _DAT_ram_4000009c | 0x20;
  }
  if (DAT_ram_100009dd == '\0') {
    _DAT_ram_4000009e = _DAT_ram_4000009e & 0xffbf;
  }
  else {
    _DAT_ram_4000009e = _DAT_ram_4000009e | 0x40;
  }
  uVar4 = _DAT_ram_4000009c | 0x40;
  if ((DAT_ram_10000863 & 1) != 0) {
    uVar4 = _DAT_ram_4000009c | 0xc0;
  }
  _DAT_ram_4000009c = uVar4;
  if (((DAT_ram_10001115 & 8) != 0) &&
     (_DAT_ram_4000009c = _DAT_ram_4000009c | 0x100, DAT_ram_10000fc8 != '\0')) {
    _DAT_ram_4000009e = _DAT_ram_4000009e | 0x100;
  }
  if ((DAT_ram_10001118 & 8) != 0) {
    _DAT_ram_4000009e = _DAT_ram_4000009e | 4;
  }
  if ((DAT_ram_10000861 & 2) != 0 && (DAT_ram_10001118 & 0x80) != 0) {
    _DAT_ram_4000009e = _DAT_ram_4000009e | 0x80;
  }
  if (DAT_ram_10000b24 == '\x01') {
    _DAT_ram_400000a0 = 0x3fc;
    _DAT_ram_400000a2 = 0;
  }
  if (DAT_ram_10000b24 == '\x02') {
    _DAT_ram_400000a0 = 0xffc;
    _DAT_ram_400000a2 = 0x6d;
  }
  if ((DAT_ram_10000afa & 0x10) != 0) {
    _DAT_ram_400000a4 = _DAT_ram_400000a4 | 1;
  }
  if ((DAT_ram_1000086e & 0x10) != 0) {
    _DAT_ram_400000a4 = _DAT_ram_400000a4 | 0x20;
  }
  if ((DAT_ram_10001114 & 4) != 0) {
    _DAT_ram_400000a4 = _DAT_ram_400000a4 | 0x40;
  }
  if ((DAT_ram_1000086e & 0x10) != 0) {
    _DAT_ram_400000a6 = _DAT_ram_400000a6 | 0x3000;
  }
  if (DAT_ram_10000b24 == '\x02') {
    _DAT_ram_400000a6 = _DAT_ram_400000a6 & 0xfff7;
  }
  if ((DAT_ram_10000afa & 0x10) != 0) {
    _DAT_ram_400000a8 = _DAT_ram_400000a8 | 3;
  }
  if (DAT_ram_10000b24 == '\x02') {
    _DAT_ram_400000a8 = _DAT_ram_400000a8 | 0x2000;
  }
  if ((DAT_ram_10001118 & 0x40) != 0) {
    _DAT_ram_400000aa = _DAT_ram_400000aa | 0x40;
  }
  if ((DAT_ram_10000868 & 1) != 0) {
    _DAT_ram_400000aa = _DAT_ram_400000aa | 0x20;
  }
  if ((DAT_ram_10000afa & 0x10) != 0 && (DAT_ram_10000afa & 1) != 0) {
    _DAT_ram_400000aa = _DAT_ram_400000aa | 1;
  }
  if ((DAT_ram_1000086e & 0x10) != 0) {
    _DAT_ram_400000ac = _DAT_ram_400000ac | 0x3000;
  }
  _DAT_ram_400000ac = (ushort)DAT_ram_10000f30 << 3 | _DAT_ram_400000ac;
  if ((DAT_ram_10000afa & 0x10) != 0) {
    _DAT_ram_400000ae = _DAT_ram_400000ae | 3;
  }
  if (DAT_ram_10000b24 == '\x02') {
    _DAT_ram_400000ae = _DAT_ram_400000ae | 0x2000;
  }
  if (DAT_ram_10000b24 == '\x01' || DAT_ram_10000b24 == '\x02') {
    _DAT_ram_400000a8 = _DAT_ram_400000a8 & 0xffbf;
    _DAT_ram_400000ae = _DAT_ram_400000ae & 0xffbf;
    _DAT_ram_400000b0 = 0x3f;
  }
  else if (DAT_ram_10000b24 == '\x04') {
    _DAT_ram_400000a8 = _DAT_ram_400000a8 & 0xffbf;
    _DAT_ram_400000ae = _DAT_ram_400000ae & 0xffbf;
  }
  if ((DAT_ram_10001118 & 1) == 0) {
    bVar5 = 0;
  }
  else {
    bVar5 = DAT_ram_100008cd;
  }
  _DAT_ram_400000b0 = CONCAT11(bVar5 | DAT_ram_400000b1,DAT_ram_400000b0);
  DAT_ram_400000b6 = DAT_ram_10000f2f;
  if (DAT_ram_10000b24 == '\x01' || DAT_ram_10000b24 == '\x02') {
    _DAT_ram_400000d4 = 0x6003;
  }
  if ((DAT_ram_10000fcb & 2) == 0) {
    if ((DAT_ram_10000b24 == '\x02') && ((DAT_ram_10000b50 & 1) == 0)) {
      _DAT_ram_400000b8 = 0xffff;
    }
    else {
      _DAT_ram_400000a4 = _DAT_ram_400000a4 | 2;
      _DAT_ram_400000b8 = _DAT_ram_10000b54;
    }
    if ((DAT_ram_10000b4e & 2) != 0) {
      _DAT_ram_400000aa = _DAT_ram_400000aa | 2;
    }
    uVar4 = CONCAT11(DAT_ram_10000b4f,DAT_ram_10000b4e) & 0x11e;
    _DAT_ram_40000100 = uVar4 | 1;
    if (DAT_ram_10000b24 == '\x02') {
      if ((DAT_ram_10000b50 & 1) != 0) {
        _DAT_ram_40000100 = uVar4 | 0x21;
      }
    }
    else {
      _DAT_ram_40000100 = uVar4 | 0x21;
    }
  }
  else if (DAT_ram_800ae003 == '\t') {
    _DAT_ram_400000b2 = 0;
    _DAT_ram_400000b4 = 0;
    _DAT_ram_400000b8 = 0;
  }
  else {
    _DAT_ram_40000060 = _DAT_ram_40000060 | 1;
    _DAT_ram_400000d4 = _DAT_ram_400000d4 | 0x2003;
    if ((DAT_ram_10000b24 == '\x02') && ((DAT_ram_10000b50 & 1) == 0)) {
      _DAT_ram_400000b8 = 0xffff;
    }
    else {
      _DAT_ram_400000a4 = _DAT_ram_400000a4 | 2;
      _DAT_ram_400000b8 = _DAT_ram_10000b54;
    }
    _DAT_ram_400000b2 = 1;
    _DAT_ram_400000b4 = 1;
    if ((DAT_ram_10000b4e & 2) != 0) {
      _DAT_ram_400000aa = _DAT_ram_400000aa | 2;
    }
    _DAT_ram_40000100 = CONCAT11(DAT_ram_10000b4f,DAT_ram_10000b4e) & 0x11e | 0x21;
  }
  if (DAT_ram_10000b24 != '\x04' && DAT_ram_10000b24 != '\x02') {
    _DAT_ram_400000ee = _DAT_ram_400000ee | 0x100;
  }
  if (((DAT_ram_10000863 & 1) != 0) &&
     (_DAT_ram_400000ee = _DAT_ram_400000ee | 0x200, (DAT_ram_10000863 & 2) != 0)) {
    _DAT_ram_400000f0 = _DAT_ram_400000f0 | 0x200;
  }
  if (((DAT_ram_10000863 & 8) != 0) &&
     (_DAT_ram_400000ee = _DAT_ram_400000ee | 0x40, (DAT_ram_10000863 & 4) != 0)) {
    _DAT_ram_400000f0 = _DAT_ram_400000f0 | 0x40;
  }
  _DAT_ram_40000150 = (ushort)(DAT_ram_1000000d >> 7) * 4 + 3;
  uVar4 = _DAT_ram_40000152 | 1;
  _DAT_ram_40000152 = uVar4;
  if (DAT_ram_10000b24 == '\x01') {
    uVar6 = 0xaa;
    do {
      *(undefined2 *)(uVar6 * 2 + 0x40000000) = 0x2020;
      uVar6 = uVar6 + 1 & 0xff;
    } while (uVar6 < 0xad);
    uVar6 = 0xb0;
    do {
      *(undefined2 *)(uVar6 * 2 + 0x40000000) = 0x2020;
      uVar6 = uVar6 + 1 & 0xff;
    } while (uVar6 < 0xcd);
  }
  if ((bVar2 & 1) == 0) {
    if ((bVar3 & 0x40) != 0) {
      uVar4 = 0x35;
      _DAT_ram_4000019c = 0x35;
    }
    if (((bVar3 & 0x40) != 0) && (cVar1 == '\x02')) {
      _DAT_ram_4000019c = _DAT_ram_4000019c & 0xffef;
    }
  }
  else if ((bVar3 & 0x40) != 0) {
    _DAT_ram_4000019c = 0x31;
  }
  if ((bVar2 & 2) != 0) {
    _DAT_ram_40000060 = _DAT_ram_40000060 | 0x4001;
  }
  if (cVar1 == '\x02') {
    _DAT_ram_400001bc = 0x10ff;
  }
  if (cVar1 == '\x01') {
    _DAT_ram_400001d4 = 0;
  }
  else if (cVar1 == '\x02') {
    uVar4 = 0x100;
    _DAT_ram_400001d6 = 0x100;
    goto LAB_ram_80026236;
  }
  _DAT_ram_400001d6 = 0x200;
LAB_ram_80026236:
  _DAT_ram_80322d66 = (ushort)((_DAT_ram_400000d4 & 0xf) == 0);
  FUN_ram_80069954(0,uVar4,_DAT_ram_400000d4 & 0xf);
  return;
}

