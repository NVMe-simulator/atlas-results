// module: m016; entry: 0x800489a0; function: FUN_ram_800489a0

/* WARNING: Removing unreachable block (ram,0x80048ca4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_800489a0(void)

{
  uint uVar1;
  
  DAT_ram_10001118 = DAT_ram_10001118 & 0xfb;
  if ((_DAT_ram_10000624 & 4) != 0) {
    _DAT_ram_10000624 = _DAT_ram_10000624 & 0xfffffffb;
    if (DAT_ram_100009da == '\0') {
      _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fee;
      DAT_ram_5000a5ba = DAT_ram_5000a5ba | 0x80;
      FUN_ram_80048958();
      FUN_ram_000062fc(5);
      _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fef | 1;
      FUN_ram_000062fc(5);
      _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fef | 0x10;
      _DAT_ram_10000f24 = 0;
      _DAT_ram_10000624 = _DAT_ram_10000624 & 0xffffff7f;
      if (DAT_ram_10000602 == '\0') {
        FUN_ram_00013df4();
        if ((_DAT_ram_5000a054 & 0x101) == 0) {
          FUN_ram_80023f5c(0x84);
        }
      }
      else {
        _DAT_ram_5000a09c = 0x844140a1;
        _DAT_ram_5000a0a0 = 0;
        DAT_ram_10000f14 = *(undefined1 *)((uint)_DAT_ram_10000f94 * 0x10 + 0x10005648);
        DAT_ram_10000f27 = 0x84;
        DAT_ram_10000f26 = 0x40;
        DAT_ram_10000f15 = 0x41;
        FUN_ram_00013df4();
        DAT_ram_10001118 = DAT_ram_10001118 & 0xdf | 0x20;
        DAT_ram_5000a0bd = DAT_ram_5000a0bd & 0xfe | 0x40;
        if ((_DAT_ram_5000a054 & 0x101) == 0) {
          _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fef;
        }
      }
    }
    else {
      FUN_ram_00013df4();
    }
    goto LAB_ram_80048fd6;
  }
  if ((_DAT_ram_10000f24 & 11999) == 0) {
    if ((_DAT_ram_10000f24 & 0x100) == 0) {
      FUN_ram_00013df4();
      if ((_DAT_ram_10000f24 & 0x30) == 0) {
        if ((_DAT_ram_10000f24 & 0x80) != 0) {
          DAT_ram_10000f29 = DAT_ram_10000f29 + '\x01';
        }
      }
      else {
        if ((_DAT_ram_10000f24 & 0x10) != 0) {
          DAT_ram_10001118 = DAT_ram_10001118 & 0xfb | 4;
        }
        if (((((_DAT_ram_10000f24 & 0x20) == 0) || ((_DAT_ram_10000624 & 1) == 0)) ||
            ((&DAT_ram_800239dc)[_DAT_ram_5000a088 >> 0x10 & 0xff] != '#')) ||
           ((_DAT_ram_10000f24 & 0x80) == 0)) {
          _DAT_ram_10000f24 = 0;
          DAT_ram_5000a0f9 = 0x20;
          _DAT_ram_5000a0f0 = 0xffffffff;
          DAT_ram_10000f15 = 0x51;
          DAT_ram_10000f14 = 0x80;
          uVar1 = _DAT_ram_10000624 & 0xffffff7f;
          if ((_DAT_ram_10000624 & 1) != 0) {
            uVar1 = _DAT_ram_10000624 & 0xffffff7e;
          }
          _DAT_ram_10000624 = uVar1;
          FUN_ram_80023f5c(4);
          _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fef;
        }
      }
      _DAT_ram_10000624 = _DAT_ram_10000624 & 0xffffff7f;
    }
    else {
      FUN_ram_00013df4();
      DAT_ram_5000a0bd = DAT_ram_5000a0bd & 0xfe | 0x40;
      _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fee;
      FUN_ram_000062fc(5);
      _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fef | 1;
      _DAT_ram_10000f24 = 0;
      _DAT_ram_10000624 = _DAT_ram_10000624 & 0xffffff7f;
      if (DAT_ram_10000602 == '\0') {
        if ((_DAT_ram_5000a08c & 0x40000000) != 0) {
          uVar1 = *(uint *)((uint)_DAT_ram_10000fd8 * 0x10 + 0x1000563c);
          if (DAT_ram_10000603 == '\0') {
            _DAT_ram_5000a08c = _DAT_ram_5000a08c & 0xf0000000 | uVar1 & 0xfffffff;
          }
          else {
            _DAT_ram_5000a08c = _DAT_ram_5000a08c & 0xff000000 | uVar1 & 0xffffff;
            _DAT_ram_5000a090 = _DAT_ram_5000a090 & 0xffffff00 | uVar1 >> 0x18;
          }
        }
        FUN_ram_80023f5c(0x40);
        _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fef | 0x1000000;
        if ((DAT_ram_1000086a & 0x20) == 0) {
          DAT_ram_5000a0bd = DAT_ram_5000a0bd & 0xbe;
        }
        goto LAB_ram_80048fd6;
      }
    }
    _DAT_ram_10000f24 = 0;
    goto LAB_ram_80048fd6;
  }
  FUN_ram_00013df4();
  DAT_ram_5000a0f9 = 0x20;
  _DAT_ram_5000a0f0 = 0xffffffff;
  if ((_DAT_ram_10000f24 & 1) == 0) {
    if ((_DAT_ram_10000f24 & 2) == 0) {
      if ((_DAT_ram_10000f24 & 8) == 0) {
        if ((_DAT_ram_10000f24 & 0x10) == 0) {
          if ((_DAT_ram_10000f24 & 0x40) != 0) {
            do {
            } while( true );
          }
          if ((_DAT_ram_10000f24 & 0x80) == 0) {
            FUN_ram_80023f5c(4);
            DAT_ram_10000f15 = 0x41;
            goto LAB_ram_80048ba0;
          }
          DAT_ram_10001118 = DAT_ram_10001118 & 0xdf | 0x20;
          DAT_ram_10000f15 = 0x41;
          DAT_ram_10000f27 = 0x40;
          if (DAT_ram_10000b24 == '\x01' || DAT_ram_10000b24 == '\x02') {
            _DAT_ram_10000f20 = 0;
          }
          FUN_ram_80023f5c(4);
        }
        else {
          DAT_ram_10001118 = DAT_ram_10001118 & 0xdb | 0x24;
          FUN_ram_80023f5c(4);
          if ((_DAT_ram_10000624 & 1) != 0) {
            _DAT_ram_10000624 = _DAT_ram_10000624 & 0xfffffffe;
          }
          DAT_ram_10000f27 = 4;
          DAT_ram_10000f15 = 0x41;
        }
        goto LAB_ram_80048d26;
      }
    }
    else {
      DAT_ram_10001118 = DAT_ram_10001118 & 0xfb | 4;
    }
    FUN_ram_80023f5c(0x10);
    DAT_ram_10000f15 = 0x41;
    DAT_ram_10000f27 = 0x10;
  }
  else {
    FUN_ram_80024094(4);
    DAT_ram_10000f15 = 0x61;
LAB_ram_80048ba0:
    DAT_ram_10000f27 = 4;
  }
LAB_ram_80048d26:
  _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fef;
  if ((_DAT_ram_10000f24 & 0x80) == 0) {
    DAT_ram_10000f26 = 0x40;
    DAT_ram_10000f14 = (undefined1)((int)(uint)DAT_ram_5000a094 >> 3);
    _DAT_ram_10000f18 = _DAT_ram_5000a090 << 0x18 | _DAT_ram_5000a08c & 0xffffff;
    _DAT_ram_10000f1c = (undefined2)(_DAT_ram_5000a090 >> 8);
    _DAT_ram_10000f20 = (uint)CONCAT11(DAT_ram_5000a093,DAT_ram_5000a08b);
  }
  _DAT_ram_10000f24 = 0;
  _DAT_ram_10000624 = _DAT_ram_10000624 & 0xffffff7f;
  DAT_ram_1000085d = DAT_ram_1000085d & 0xef;
LAB_ram_80048fd6:
  DAT_ram_10000602 = 0;
  DAT_ram_10000601 = 0;
  DAT_ram_100009da = 0;
  DAT_ram_10001219 = 0;
  _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fef | 0x1000001;
  DAT_ram_10000610 = 0;
  _DAT_ram_10000624 = _DAT_ram_10000624 & 0xffffffbf;
  return;
}

