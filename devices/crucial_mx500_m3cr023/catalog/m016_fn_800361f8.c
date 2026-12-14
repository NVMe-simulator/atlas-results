// module: m016; entry: 0x800361f8; function: FUN_ram_800361f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_800361f8(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r13;
  undefined1 *puVar4;
  char cVar5;
  uint uVar6;
  uint unaff_r22;
  uint local_40;
  
  FUN_ram_00007944(0x41,9,0,0,0,0,0,0);
  if (_DAT_ram_10000888 != 0xffff) {
    _DAT_ram_1000089c = *(undefined4 *)((uint)_DAT_ram_10000888 * 4 + -0x7fe43bc0);
  }
  if (_DAT_ram_1000088a != 0xffff) {
    _DAT_ram_100008a0 = *(undefined4 *)((uint)_DAT_ram_1000088a * 4 + -0x7fe43bc0);
  }
  _DAT_ram_10000fb2 = 0xffff;
  _DAT_ram_10000a48 = 0x80171400;
  FUN_ram_00010fec(0x10000d00,4,0xff);
  DAT_ram_10000d04 = 0;
  DAT_ram_10000d5f = 0;
  FUN_ram_00008418();
  if ((DAT_ram_10000869 & 1) != 0) {
    FUN_ram_00007944(0x41,0x42,0,0,0,0,0,0);
    FUN_ram_0000944c(0x80171000,_DAT_ram_10000ce0);
  }
  uVar6 = 0;
  uVar3 = (uint)DAT_ram_10000de0;
  do {
    if (*(short *)(uVar6 * 2 + 0x10000690) != -1) {
      FUN_ram_0000944c(0x80171000);
      uVar3 = (uint)DAT_ram_10000de0;
    }
    uVar6 = uVar6 + 1 & 0xff;
  } while (uVar6 <= uVar3);
  puVar4 = &DAT_ram_10000fc9;
  if ((DAT_ram_10000fc9 == '\0') || (_DAT_ram_1000079e == 0xffff)) {
    _DAT_ram_1000079e = 0xffff;
  }
  else {
    FUN_ram_00007944(0x41,0x42,0,0,0,0,0,0);
    FUN_ram_0000944c(0x80171000,_DAT_ram_1000079e);
  }
  if (((DAT_ram_10000fc9 != '\0') && (_DAT_ram_1000068a != -1)) &&
     (iVar1 = FUN_ram_000093c0(0x80171000), iVar1 == 0)) {
    _DAT_ram_10000cee = _DAT_ram_1000068a;
    DAT_ram_10000cf2 = DAT_ram_10000cf2 + '\x01';
    FUN_ram_0000944c(0x80171000);
  }
  if (((DAT_ram_10000fc9 != '\0') && (_DAT_ram_10000688 != -1)) &&
     (iVar1 = FUN_ram_000093c0(0x80171000), iVar1 == 0)) {
    _DAT_ram_10000cec = _DAT_ram_10000688;
    DAT_ram_10000cf2 = DAT_ram_10000cf2 + '\x01';
    FUN_ram_0000944c(0x80171000);
  }
  if ((DAT_ram_10000fc9 != '\0') || (DAT_ram_10000e86 != '\0')) {
    puVar4 = (undefined1 *)0x10002a22;
    unaff_r13 = 0;
    if (_DAT_ram_10000040 != 0) {
      do {
        iVar1 = FUN_ram_000093c0(0x10002a22,unaff_r13);
        if (iVar1 != 0) {
          FUN_ram_0000f6fc(unaff_r13,1,0);
          FUN_ram_0000944c(0x80171000,unaff_r13);
        }
        unaff_r13 = unaff_r13 + 1 & 0xffff;
      } while (unaff_r13 < _DAT_ram_10000040);
    }
  }
  cVar5 = '\x02';
  do {
    if (cVar5 == '\x01') {
      _DAT_ram_10000fbc = (uint)_DAT_ram_10000fb0;
    }
    else {
      _DAT_ram_10000fbc = _DAT_ram_10000a38;
    }
    local_40 = _DAT_ram_10000fbc;
    FUN_ram_0000ffd0(&local_40,&DAT_ram_10000577,&DAT_ram_10000576);
    _DAT_ram_100005c6 = (undefined2)local_40;
    DAT_ram_10000fb7 = DAT_ram_10000576 != '\0';
    if (cVar5 == '\x01') {
      unaff_r13 = _DAT_ram_10000030 - 1 & 0xffff;
      unaff_r22 = (uint)_DAT_ram_10000040;
      DAT_ram_10000a28 = '\x01';
    }
    else if (cVar5 == '\x02') {
      unaff_r13 = _DAT_ram_10000038 - 1 & 0xffff;
      unaff_r22 = (uint)_DAT_ram_10000040;
      DAT_ram_10000a28 = '\0';
    }
    uVar3 = FUN_ram_8002fb48(unaff_r13);
joined_r0x80036562:
    unaff_r13 = uVar3;
    if ((int)unaff_r13 < (int)unaff_r22) {
      FUN_ram_8002f7bc(unaff_r13);
      if ((cVar5 == '\x02') && (DAT_ram_10000fb9 != '\0')) {
        puVar4 = &DAT_ram_10000a38;
        DAT_ram_10000a28 = 1;
        _DAT_ram_100005c6 = 0;
        FUN_ram_8002fad8(unaff_r13);
        FUN_ram_8002f7bc(unaff_r13);
        if (DAT_ram_10000fb8 != '\0') {
          DAT_ram_10000fb9 = '\x01';
        }
        local_40 = _DAT_ram_10000a38;
        FUN_ram_0000ffd0(&local_40,&DAT_ram_10000577,&DAT_ram_10000576);
        _DAT_ram_100005c6 = (undefined2)local_40;
        DAT_ram_10000a28 = '\0';
      }
      uVar3 = FUN_ram_8002fb48(unaff_r13);
      if (DAT_ram_10000fb9 != '\0') {
        FUN_ram_00007944(0x44,0xf,1,unaff_r13,0,0,0,0);
        if (DAT_ram_10000a28 != '\0') goto code_r0x8003660c;
        goto LAB_ram_80036644;
      }
      if ((DAT_ram_10000647 == '@') && (DAT_ram_1000064b == '\x01')) {
        puVar4 = (undefined1 *)0x80171000;
        if (DAT_ram_10000fb7 != '\0') {
          _DAT_ram_10000894 =
               (uint)DAT_ram_10000648 << 0x10 | (uint)DAT_ram_10000649 << 8 | (uint)DAT_ram_1000064a
          ;
        }
        FUN_ram_80035808(unaff_r13,0);
        FUN_ram_000093ec(0x80171000,unaff_r13);
      }
      else if ((DAT_ram_10000fb7 != '\0') && (DAT_ram_10000fb8 == '\0')) {
        if (DAT_ram_10000638 == '\0') {
          FUN_ram_0000f6fc(unaff_r13,1,0);
        }
        else {
          if (((DAT_ram_10000638 == '`') ||
              (DAT_ram_10000638 != ' ' && DAT_ram_10000638 != '@' || cVar5 != '\x01')) ||
             (DAT_ram_10000cfa = DAT_ram_10000639 & 3, 1 < DAT_ram_10000cfa))
          goto joined_r0x80036562;
          FUN_ram_8003539c(unaff_r13);
        }
        FUN_ram_000093ec(0x80171000,unaff_r13);
      }
      goto joined_r0x80036562;
    }
    if ((int)unaff_r13 < (int)(_DAT_ram_10000040 - 1)) {
      FUN_ram_8002f7bc(unaff_r13);
    }
    FUN_ram_80035904(1);
    cVar5 = cVar5 + -1;
  } while (cVar5 != '\0');
  FUN_ram_00007944(0x41,0x38,1,_DAT_ram_10000df6,0,0,0,0);
  if (_DAT_ram_10000df6 != 0) {
    FUN_ram_800311f0(_DAT_ram_10000df6,&DAT_ram_801dd440,_DAT_ram_10000a48,0x3ffff);
    FUN_ram_80035b18();
    if (_DAT_ram_10000888 == 0xffff) {
      _DAT_ram_10000888 = _DAT_ram_801dd440;
      _DAT_ram_1000089c = *(undefined4 *)((uint)_DAT_ram_801dd440 * 4 + -0x7fe43bc0);
    }
  }
  _DAT_ram_100005c6 = 0;
  DAT_ram_10000576 = 0;
  DAT_ram_10000fb7 = 0;
  uVar6 = _DAT_ram_10000030 - 1 & 0xffff;
  uVar2 = _DAT_ram_10000040 - 1;
  uVar3 = uVar6;
  if ((int)uVar6 < (int)uVar2) {
    do {
      cVar5 = '\x02';
      do {
        if (cVar5 == '\x01') {
          DAT_ram_10000a28 = '\0';
        }
        else if (cVar5 == '\x02') {
          puVar4 = (undefined1 *)0x0;
          DAT_ram_10000a28 = '\x01';
        }
        uVar6 = FUN_ram_8002fb48(uVar3);
        uVar2 = _DAT_ram_10000040 - 1;
        if ((int)uVar2 < (int)uVar6) goto LAB_ram_80036830;
        FUN_ram_8002f7bc();
        if (DAT_ram_10000fb8 == '\0') {
          if (cVar5 == '\x02') {
            if (DAT_ram_10000638 == '\0') {
              puVar4 = (undefined1 *)0x1;
            }
            else {
              cVar5 = '\x01';
            }
          }
        }
        else if ((cVar5 == '\x01') && (puVar4 != (undefined1 *)0x0)) {
          DAT_ram_10000fb8 = '\0';
          DAT_ram_10000638 = '\0';
        }
        cVar5 = cVar5 + -1;
      } while (cVar5 != '\0');
      uVar2 = _DAT_ram_10000040 - 1;
LAB_ram_80036830:
      unaff_r13 = uVar6;
      if ((int)uVar2 < (int)uVar6) break;
      if ((uVar6 == uVar2) && (iVar1 = FUN_ram_000093c0(0x80171000,uVar6), iVar1 != 0)) {
        uVar2 = _DAT_ram_10000040 - 1;
        break;
      }
      if (DAT_ram_10000fb8 == '\0') {
        if (DAT_ram_10000638 == '\0') {
          FUN_ram_0000f6fc(uVar6,1,0);
        }
        else {
          if (DAT_ram_10000638 == '`') {
            DAT_ram_100009cd = DAT_ram_100009cd & 0xfb | 4;
            goto LAB_ram_8003688c;
          }
          if (DAT_ram_10000638 == ' ' || DAT_ram_10000638 == '@') {
            DAT_ram_10000cfa = DAT_ram_10000639 & 3;
            if (1 < DAT_ram_10000cfa) goto LAB_ram_8003688c;
            FUN_ram_8003539c(uVar6);
          }
          else if (DAT_ram_10000638 == '\x06') {
            DAT_ram_100009cd = DAT_ram_100009cd & 0xfe | 1;
            FUN_ram_00007944(0x44,0x10,1,uVar6,0,0,0,0);
            if ((DAT_ram_10000869 & 1) == 0) {
              FUN_ram_8002d99c(10,uVar6);
              FUN_ram_8002da10(uVar6,0xe6);
            }
            else {
              FUN_ram_8002d99c(0xb,uVar6);
              FUN_ram_8002da10(uVar6,0xf6);
            }
          }
          else {
            if (DAT_ram_10000638 == '\a') {
              do {
                    /* WARNING: Do nothing block with infinite loop */
              } while( true );
            }
            if (DAT_ram_10000638 == '\b') {
              FUN_ram_8002da10(uVar6,0xe8);
            }
            else if (DAT_ram_10000638 == '\t') {
              if (_DAT_ram_1000079e == 0xffff) {
                _DAT_ram_1000079e = (ushort)uVar6;
                FUN_ram_0000944c(0x80171000,uVar6);
              }
              else if (uVar6 != _DAT_ram_1000079e) {
                FUN_ram_80036188(uVar6);
              }
            }
          }
        }
      }
      else {
        FUN_ram_00007944(0x44,0xf,1,uVar6,0,0,0,0);
LAB_ram_8003688c:
        FUN_ram_8002da10(uVar6,0xe0);
      }
      uVar2 = _DAT_ram_10000040 - 1;
      uVar3 = uVar6;
    } while ((int)uVar6 < (int)uVar2);
  }
  if ((int)unaff_r13 < (int)uVar2) {
    FUN_ram_8002f7bc(uVar6);
  }
  DAT_ram_10000a28 = 0;
  FUN_ram_80035904(0);
  FUN_ram_00010a90(1,0x40080000,0x80171000,(int)(_DAT_ram_10000040 + 7) >> 3,0,1);
  if (_DAT_ram_1000088a != 0xffff) {
    FUN_ram_80035fbc();
  }
  iVar1 = _DAT_ram_10000540;
  _DAT_ram_100005c6 = 0;
  do {
  } while (*(char *)(_DAT_ram_10000540 + 0xe3) != '\0');
  *(undefined1 *)(_DAT_ram_10000540 + 4) = 0xff;
  do {
  } while (*(char *)(iVar1 + 0xe3) != '\0');
  if (((DAT_ram_100009cd & 1) != 0) &&
     (_DAT_ram_1000082c == _DAT_ram_10000960 || _DAT_ram_1000082c == 1)) {
    FUN_ram_00007944(0x44,0x1e,1,DAT_ram_10000611,0,0,0,0);
    FUN_ram_800324a0(DAT_ram_10000611 ^ 1);
  }
  FUN_ram_80035d8c(_DAT_ram_1000088a);
  FUN_ram_8003a1ac();
  DAT_ram_1000007f = DAT_ram_1000007f & 0xfd;
  FUN_ram_80032da0();
  FUN_ram_00008434();
  FUN_ram_00007944(0x41,10,0,0,0,0,0,0);
  return;
code_r0x8003660c:
  puVar4 = (undefined1 *)0x1;
  DAT_ram_10000a28 = 0;
  FUN_ram_8002fad8(unaff_r13);
  FUN_ram_8002f7bc(unaff_r13);
  if ((int)uVar3 < (int)(_DAT_ram_10000040 - 1)) {
    FUN_ram_8002fad8(uVar3);
  }
  DAT_ram_10000a28 = '\x01';
  if ((DAT_ram_10000fb9 != '\0') || (DAT_ram_10000638 != ' ')) {
LAB_ram_80036644:
    FUN_ram_8002da10(unaff_r13,0xe0);
  }
  goto joined_r0x80036562;
}

