// module: m016; entry: 0xae30; function: FUN_ram_0000ae30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0000ae30(void)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  undefined2 uVar6;
  
  if ((DAT_ram_1000001a & 0x10) == 0 || (DAT_ram_1000001e & 8) == 0) {
    DAT_ram_1000006b = 0x70;
  }
  else {
    DAT_ram_1000006b = 0x71;
  }
  DAT_ram_1000086e = 0x11;
  if (DAT_ram_10000ca9 != '\0') {
    DAT_ram_1000086e = DAT_ram_1000173b;
  }
  if ((DAT_ram_1000086e & 1) == 0) {
    DAT_ram_1000001e = DAT_ram_1000001e & 0xef;
  }
  DAT_ram_1000086d = DAT_ram_10001736 ^ 0xe0;
  DAT_ram_10000d90 = 3;
  DAT_ram_10000b22 = '\x03';
  if (DAT_ram_10000ca9 != '\0') {
    if (DAT_ram_1000173f < 3) {
      DAT_ram_10000d90 = DAT_ram_1000173f;
    }
    if (DAT_ram_10001760 != '\0') {
      DAT_ram_10000b22 = DAT_ram_10001760;
    }
  }
  if (DAT_ram_10000ca9 != '\0') {
    DAT_ram_10000cb8 = DAT_ram_1000174d;
    DAT_ram_10000cb9 = DAT_ram_1000174e;
    DAT_ram_10000cba = DAT_ram_1000174f;
    DAT_ram_10000cbb = DAT_ram_10001750;
  }
  uVar5 = 100;
  DAT_ram_100008b6 = 100;
  if (DAT_ram_10000ca9 != '\0') {
    uVar5 = (uint)DAT_ram_1000173d;
    DAT_ram_100008b6 = DAT_ram_1000173d;
  }
  DAT_ram_100008b7 = 200;
  DAT_ram_10000d60 = (undefined1)((uVar5 << 2) / 5);
  DAT_ram_10000d61 = 0xa0;
  if (DAT_ram_10000ca9 != '\0') {
    DAT_ram_10000d60 = (undefined1)((DAT_ram_10001738 * uVar5) / 100);
  }
  DAT_ram_10000ca8 = (DAT_ram_1000001e & 1) != 0;
  FUN_ram_8007331c();
  DAT_ram_10000fca = DAT_ram_10000fca & 0xfe;
  if ((DAT_ram_10001797 & 4) != 0) {
    DAT_ram_1000111b = DAT_ram_1000111b & 0xbf | 0x40;
  }
  if ((DAT_ram_1000177e & 0x80) != 0) {
    DAT_ram_1000111b = DAT_ram_1000111b & 0xdf | 0x20;
  }
  FUN_ram_0000aa18(1);
  DAT_ram_100009b6 = 3;
  if (DAT_ram_10000ca9 != '\0') {
    DAT_ram_100009b6 = DAT_ram_10001751 & 0xf;
  }
  if (DAT_ram_10000ca9 == '\0') {
    DAT_ram_100008ba = 3;
    DAT_ram_100008bb = 8;
    DAT_ram_1000086a = DAT_ram_1000086a | 4;
  }
  else {
    if ((DAT_ram_1000174c & 0x80) == 0) {
      DAT_ram_1000086a = DAT_ram_1000086a & 0xfb;
    }
    else {
      DAT_ram_1000086a = DAT_ram_1000086a | 4;
    }
    DAT_ram_100008ba = DAT_ram_10001761 & 0xf;
    DAT_ram_100008bb = (undefined1)((int)(DAT_ram_10001761 & 0xf0) >> 4);
  }
  bVar3 = DAT_ram_10000861 & 0xdf | 0x20;
  if ((DAT_ram_10000ca9 != '\0') && ((DAT_ram_10001735 & 1) == 0)) {
    bVar3 = DAT_ram_10000861 & 0xdf;
  }
  DAT_ram_10000861 = bVar3;
  _DAT_ram_100008ae = (undefined2)((int)(uint)_DAT_ram_10000040 >> 5);
  if ((DAT_ram_10000ca9 != '\0') &&
     (_DAT_ram_100008ae = (undefined2)((int)(uint)_DAT_ram_10000040 >> (DAT_ram_1000173a & 0x1f)),
     (DAT_ram_10001734 & 4) != 0)) {
    DAT_ram_10000861 = DAT_ram_10000861 & 0xef | 0x10;
  }
  FUN_ram_0000e4f8();
  if ((DAT_ram_10000ca9 != '\0') && ((DAT_ram_10001736 & 0xc) != 0)) {
    if ((DAT_ram_10001736 & 0xc) == 4) {
      DAT_ram_5000000d = 0;
    }
    else if ((DAT_ram_10001736 & 0xc) == 8) {
      DAT_ram_5000000d = 1;
    }
  }
  FUN_ram_000026a8();
  bVar3 = DAT_ram_10000867 & 0x3f;
  DAT_ram_10000867 = bVar3 | 0xc0;
  if (DAT_ram_10000ca9 != '\0') {
    if ((DAT_ram_10001734 & 0x80) == 0) {
      DAT_ram_10000867 = bVar3 | 0x40;
    }
    if ((DAT_ram_10001734 & 0x40) == 0) {
      DAT_ram_10000867 = DAT_ram_10000867 & 0xbf;
    }
  }
  iVar2 = FUN_ram_0000d814();
  if ((DAT_ram_1000001f & 1) == 0) {
    uVar5 = (uint)_DAT_ram_1000090e;
  }
  else if ((DAT_ram_1000000a & 0x20) == 0) {
    _DAT_ram_1000090e = FUN_ram_000062c0(_DAT_ram_10000570,3);
    uVar5 = (uint)_DAT_ram_1000090e;
  }
  else {
    uVar5 = _DAT_ram_10000570 & 0xffff;
    _DAT_ram_1000090e = (ushort)_DAT_ram_10000570;
  }
  _DAT_ram_10000d8c =
       FUN_ram_000062c0(uVar5 * DAT_ram_1000056a + -1 + iVar2 * 200000,uVar5 * DAT_ram_1000056a);
  _DAT_ram_10000d84 = (undefined2)(((uint)_DAT_ram_10000d8c * 0x1e) / 100);
  if ((DAT_ram_10000ca9 != '\0') && (!(DAT_ram_10001795 == '\0' && DAT_ram_10001796 == '\0'))) {
    _DAT_ram_10000a20 = (uint)CONCAT11(DAT_ram_10001796,DAT_ram_10001795);
  }
  _DAT_ram_10000a20 = _DAT_ram_10000a20 << 10;
  _DAT_ram_10000a1c = (uint)DAT_ram_10000557 * 0x48 * (uint)_DAT_ram_10000042 >> 10;
  _DAT_ram_10000a1c = FUN_ram_000062c0();
  DAT_ram_10000824 = 0x16;
  DAT_ram_10000e65 = 0x28;
  DAT_ram_10000e64 = 0x28;
  DAT_ram_10000e66 = 0x28;
  if (DAT_ram_10000ca9 != '\0') {
    if (DAT_ram_1000175e != 0) {
      DAT_ram_10000e64 = DAT_ram_1000175e;
    }
    if (DAT_ram_1000175f != 0) {
      DAT_ram_10000e65 = DAT_ram_1000175f;
    }
  }
  if ((DAT_ram_10000ca9 != '\0') && ((DAT_ram_10001734 & 0x10) == 0)) {
    DAT_ram_10000e65 = 0xff;
    DAT_ram_10000e64 = 0xff;
  }
  if (DAT_ram_10000e65 < DAT_ram_10000e64) {
    DAT_ram_10000e64 = DAT_ram_10000e65;
  }
  _DAT_ram_1000109c = (ushort)_DAT_ram_10001094;
  if (DAT_ram_10000ca9 != '\0') {
    uVar5 = (uint)CONCAT11(DAT_ram_10001745,DAT_ram_10001744);
    if ((uVar5 != 0) && (uVar5 < 0xbb9)) {
      _DAT_ram_1000109c = CONCAT11(DAT_ram_10001745,DAT_ram_10001744);
      _DAT_ram_10001094 = uVar5;
    }
  }
  if (DAT_ram_10001791 != '\0' || DAT_ram_10001792 != '\0') {
    _DAT_ram_1000109c = CONCAT11(DAT_ram_10001792,DAT_ram_10001791);
  }
  DAT_ram_100009e8 = 0;
  DAT_ram_10000f2b = 1;
  DAT_ram_10000f2c = 1;
  _DAT_ram_10000c94 = 0;
  DAT_ram_10000f2d = 1;
  bVar1 = true;
  DAT_ram_10000861 = true;
  if ((DAT_ram_10000ca9 != '\0') && ((DAT_ram_10001735 & 0x20) == 0)) {
    bVar1 = false;
    DAT_ram_10000861 = false;
  }
  if (!bVar1) {
    _DAT_ram_5000a064 = _DAT_ram_5000a064 & 0xfffffcff | 0x300;
  }
  DAT_ram_10000860 = DAT_ram_10000860 & 0xbf;
  if ((((DAT_ram_10000ca9 != '\0') && ((DAT_ram_10001735 & 2) != 0)) &&
      ((DAT_ram_1000001e & 0x80) != 0)) && (DAT_ram_10000557 < 0x20)) {
    DAT_ram_10000860 = DAT_ram_10000860 | 0x40;
    DAT_ram_10000861 = bVar1;
  }
  if ((DAT_ram_1000175a & 0x80) != 0) {
    DAT_ram_10000860 = DAT_ram_10000860 & 0xef | 0x10;
  }
  if ((DAT_ram_1000175a & 0x40) != 0) {
    DAT_ram_10000860 = DAT_ram_10000860 & 0xdf | 0x20;
  }
  if ((DAT_ram_1000175a & 0x20) != 0) {
    DAT_ram_10000860 = DAT_ram_10000860 & 0xf7 | 8;
  }
  DAT_ram_10000988 = FUN_ram_000062c0(0x9c4,0x85);
  if (DAT_ram_10000ca9 != '\0') {
    DAT_ram_10000988 = FUN_ram_000062c0((uint)DAT_ram_10001768 * 100,0x85);
  }
  bVar3 = DAT_ram_10000864 & 0xfb;
  if ((DAT_ram_1000177e & 1) != 0) {
    bVar3 = DAT_ram_10000864 & 0xfb | 4;
  }
  DAT_ram_10000864 = bVar3;
  bVar3 = DAT_ram_10000867 & 0xef;
  if ((DAT_ram_10001736 & 0x80) != 0) {
    bVar3 = DAT_ram_10000867 & 0xef | 0x10;
  }
  DAT_ram_10000867 = bVar3;
  bVar3 = DAT_ram_10001118 & 0xef | 0x10;
  if ((DAT_ram_10000ca9 != '\0') && ((DAT_ram_10001735 & 4) == 0)) {
    bVar3 = DAT_ram_10001118 & 0xef;
  }
  DAT_ram_10001116 = 0;
  DAT_ram_10001117 = 0;
  DAT_ram_10000b12 = 0x10;
  DAT_ram_10001118 = bVar3 & 0xbf | 0x40;
  bVar4 = 4;
  DAT_ram_10001114 = 4;
  bVar3 = 0x1c;
  DAT_ram_10001115 = 0x1c;
  DAT_ram_10000b24 = '\0';
  if (DAT_ram_10000ca9 != '\0') {
    if ((DAT_ram_10001758 & 1) != 0) {
      bVar4 = 5;
      DAT_ram_10001114 = 5;
    }
    if ((DAT_ram_10001758 & 2) != 0) {
      bVar4 = bVar4 | 2;
      DAT_ram_10001114 = bVar4;
    }
    if ((DAT_ram_10001758 & 4) == 0) {
      bVar4 = bVar4 & 0xfb;
      DAT_ram_10001114 = bVar4;
    }
    if ((DAT_ram_10001780 & 1) != 0) {
      bVar4 = bVar4 | 8;
      DAT_ram_10001114 = bVar4;
    }
    if ((DAT_ram_10001780 & 2) != 0) {
      bVar3 = 0x1e;
      DAT_ram_10001115 = 0x1e;
    }
    if ((DAT_ram_10001780 & 4) != 0) {
      bVar4 = bVar4 | 0x20;
      DAT_ram_10001114 = bVar4;
    }
    if ((DAT_ram_10001780 & 8) != 0) {
      bVar4 = bVar4 | 0x40;
      DAT_ram_10001114 = bVar4;
    }
    if ((DAT_ram_10001780 & 0x10) != 0) {
      DAT_ram_10001114 = bVar4 | 0x80;
    }
    if ((DAT_ram_10001780 & 0x20) != 0) {
      bVar3 = bVar3 | 1;
      DAT_ram_10001115 = bVar3;
    }
    if ((DAT_ram_10001780 & 0x40) == 0) {
      bVar3 = bVar3 & 0xfb;
      DAT_ram_10001115 = bVar3;
    }
    if ((DAT_ram_10001781 & 1) == 0) {
      bVar3 = bVar3 & 0xf7;
      DAT_ram_10001115 = bVar3;
    }
    if ((DAT_ram_10001781 & 2) != 0) {
      bVar3 = bVar3 & 0xef;
      DAT_ram_10001115 = bVar3;
    }
    if ((DAT_ram_10001781 & 4) != 0) {
      bVar3 = bVar3 | 0x20;
      DAT_ram_10001115 = bVar3;
    }
    if ((DAT_ram_10001781 & 0x10) != 0) {
      DAT_ram_10001115 = bVar3 | 0x80;
    }
    DAT_ram_10001116 = (DAT_ram_10001781 & 0x20) != 0;
    if ((DAT_ram_10001781 & 0x40) != 0) {
      DAT_ram_10001116 = DAT_ram_10001116 | 2;
      DAT_ram_50000011 = DAT_ram_50000011 & 0xdf;
    }
    if ((DAT_ram_10001781 & 0x80) != 0) {
      DAT_ram_10001116 = DAT_ram_10001116 | 4;
    }
    if ((DAT_ram_10001794 & 1) != 0) {
      DAT_ram_10001116 = DAT_ram_10001116 | 8;
      DAT_ram_10000b4c = 0x92;
    }
    if ((DAT_ram_10001794 & 2) != 0) {
      DAT_ram_10001116 = DAT_ram_10001116 | 0x10;
      DAT_ram_50000071 = DAT_ram_50000071 & 0xfe;
    }
    if ((DAT_ram_10001794 & 4) != 0) {
      DAT_ram_10001116 = DAT_ram_10001116 & 0xf7 | 8;
      DAT_ram_10000b4c = 0x90;
    }
    DAT_ram_10000863 = DAT_ram_10000863 & 0xfe;
    DAT_ram_10000b24 = DAT_ram_10001783;
    FUN_ram_80025a88();
    DAT_ram_10000cb5 = 1;
    DAT_ram_10000f28 = 1;
    if ((DAT_ram_10001797 & 2) == 0) {
      DAT_ram_10000f28 = 0;
    }
  }
  if (((DAT_ram_1000086e & 0x10) != 0) && (DAT_ram_10000b24 != '\x02')) {
    DAT_ram_10000868 = DAT_ram_10000868 & 0xfe | 1;
  }
  DAT_ram_10001117 = DAT_ram_10001117 & 0xf7 | 8;
  if ((DAT_ram_10001114 & 8) != 0) {
    _DAT_ram_10000f5c = CONCAT11(DAT_ram_1000178a,DAT_ram_1000178b);
    DAT_ram_10000f5e = DAT_ram_1000178c;
    _DAT_ram_10000f60 = CONCAT11(DAT_ram_1000178d,DAT_ram_1000178e);
    _DAT_ram_10000f62 = CONCAT11(DAT_ram_1000178f,DAT_ram_10001790);
  }
  if ((DAT_ram_10001115 & 1) != 0) {
    DAT_ram_10001014 = 1;
    DAT_ram_5000a0bd = DAT_ram_5000a0bd & 0xfe | 0x40;
    DAT_ram_10001015 = 5;
  }
  _DAT_ram_10000c8c = 0;
  _DAT_ram_10000c90 = 0;
  _DAT_ram_10000d54 = 0;
  _DAT_ram_10000d58 = 0;
  if ((((DAT_ram_1000001a & 0x40) != 0) && ((DAT_ram_10000673 & 0x10) != 0)) ||
     (bVar3 = DAT_ram_10000e96 & 0xdf, (DAT_ram_1000001a & 0x80) != 0)) {
    bVar3 = DAT_ram_10000e96 & 0xdf | 0x20;
  }
  DAT_ram_10000e96 = bVar3;
  if ((DAT_ram_10001739 & 1) == 0) {
    DAT_ram_10000e96 = DAT_ram_10000e96 & 0xdf;
  }
  _DAT_ram_10000822 = 0x14;
  DAT_ram_10001016 = 'L';
  DAT_ram_10001017 = '\x01';
  DAT_ram_10001019 = 0xff;
  if ((DAT_ram_10000ca9 != '\0') && (DAT_ram_10001779 != '\0')) {
    DAT_ram_10001016 = DAT_ram_10001779;
  }
  if ((DAT_ram_10000ca9 != '\0') && (DAT_ram_1000177a != '\0')) {
    DAT_ram_10001017 = DAT_ram_1000177a;
  }
  if ((DAT_ram_10000ca9 != '\0') && (DAT_ram_1000177b != 0)) {
    DAT_ram_10001019 = DAT_ram_1000177b;
    uVar5 = FUN_ram_000062c0((uint)DAT_ram_1000177b * 0xd,0x32);
    if (uVar5 < _DAT_ram_10000822) {
      _DAT_ram_10000822 = FUN_ram_000062c0((uint)DAT_ram_10001019 * 0xd,0x32);
    }
  }
  DAT_ram_50000004 = DAT_ram_50000004 | 0x10;
  if (DAT_ram_10000ca9 == '\0') {
    _DAT_ram_10001050 = 0x1000;
    _DAT_ram_1000105c = (undefined2)(0x1000 >> (DAT_ram_100008ea & 0x1f));
    _DAT_ram_10001054 = 0x1000;
    _DAT_ram_1000105e = _DAT_ram_1000105c;
  }
  else {
    uVar6 = CONCAT11(DAT_ram_1000177d,DAT_ram_1000177c);
    if (DAT_ram_10000557 < 0x20) {
      if (4 < DAT_ram_10000557) {
        uVar6 = 0x2000;
      }
    }
    else {
      uVar6 = 0x4000;
    }
    FUN_ram_8002d198(uVar6);
  }
  DAT_ram_1000107b = 1;
  DAT_ram_1000107c = 0x11;
  if ((DAT_ram_10000ca9 == '\0') || ((DAT_ram_10001736 & 1) == 0)) {
    DAT_ram_1000107b = 0;
  }
  DAT_ram_100008ac = 1;
  if ((DAT_ram_10000ca9 != '\0') && ((DAT_ram_10001736 & 2) == 0)) {
    DAT_ram_100008ac = 0;
  }
  DAT_ram_100009b7 = '\x01';
  if ((DAT_ram_10000ca9 != '\0') && (DAT_ram_10001782 != '\0')) {
    DAT_ram_100009b7 = DAT_ram_10001782;
  }
  if (DAT_ram_10000ca9 != '\0') {
    DAT_ram_50000027 = DAT_ram_10001784;
    DAT_ram_50000028 = DAT_ram_10001785;
    DAT_ram_50000029 = DAT_ram_10001786;
    DAT_ram_5000002a = DAT_ram_10001787;
    DAT_ram_5000002b = DAT_ram_10001788;
    DAT_ram_5000002c = DAT_ram_10001789;
    if (DAT_ram_10001793 != 0) {
      DAT_ram_500000e1 = DAT_ram_10001793 | DAT_ram_500000e1 & 0xf8;
    }
  }
  FUN_ram_80051d78();
  FUN_ram_8002f1d0();
  FUN_ram_0000accc();
  DAT_ram_10000862 = DAT_ram_10000862 & 0xfb | 4;
  DAT_ram_10000660 = DAT_ram_10000660 & 0x27 | 0x58;
  if (DAT_ram_10000ca9 != '\0' && (DAT_ram_10001797 & 1) != 0) {
    DAT_ram_1000111b = DAT_ram_1000111b & 0xfe | 1;
  }
  if ((DAT_ram_1000177e & 0x10) != 0) {
    DAT_ram_1000111b = DAT_ram_1000111b & 0xfb | 4;
  }
  if ((DAT_ram_1000177e & 0x20) != 0) {
    DAT_ram_1000111b = DAT_ram_1000111b & 0xf7 | 8;
  }
  if ((DAT_ram_1000177e & 0x40) != 0) {
    DAT_ram_1000111b = DAT_ram_1000111b & 0xef | 0x10;
  }
  if ((DAT_ram_10001797 & 0x40) == 0) {
    DAT_ram_5000007e = DAT_ram_5000007e | 0x21;
    DAT_ram_5000007f = DAT_ram_5000007f & 0xde;
  }
  else {
    DAT_ram_1000111b = DAT_ram_1000111b & 0x7f | 0x80;
    DAT_ram_5000007e = DAT_ram_5000007e & 0xde;
    DAT_ram_5000007f = DAT_ram_5000007f | 0x21;
  }
  if (DAT_ram_100017a0 != '\0') {
    DAT_ram_500000dc = DAT_ram_500000dc & 0xe7 | (DAT_ram_100017a0 + -1) * '\b';
  }
  _DAT_ram_10007748 = (uint)DAT_ram_100017a2 * 100;
  if ((_DAT_ram_10007748 == 0) && (_DAT_ram_10007748 = 100, 0x13 < DAT_ram_10000557)) {
    _DAT_ram_10007748 = 2000;
  }
  bVar3 = DAT_ram_10001108 & 0xf7;
  if ((DAT_ram_10001797 & 0x10) != 0) {
    bVar3 = DAT_ram_10001108 & 0xf7 | 8;
  }
  DAT_ram_10001108 = bVar3;
  if ((DAT_ram_100017a3 & 1) != 0) {
    DAT_ram_10001110 = DAT_ram_10001110 & 0xfe | 1;
  }
  if ((DAT_ram_100017a3 & 2) != 0) {
    DAT_ram_10001110 = DAT_ram_10001110 & 0xfd | 2;
  }
  if ((DAT_ram_100017a3 & 4) != 0) {
    DAT_ram_10001110 = DAT_ram_10001110 & 0xfb | 4;
  }
  if ((DAT_ram_100017a3 & 0x80) != 0) {
    DAT_ram_10001110 = DAT_ram_10001110 & 0x7f | 0x80;
  }
  if ((DAT_ram_10001110 & 0x80) != 0) {
    DAT_ram_801eac4c = DAT_ram_10001741;
    DAT_ram_801eac4e = DAT_ram_10001742;
    DAT_ram_801eac50 = DAT_ram_1000175b;
  }
  return;
}

