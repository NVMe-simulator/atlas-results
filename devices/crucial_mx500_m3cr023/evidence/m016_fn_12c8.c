// module: m016; entry: 0x12c8; function: FUN_ram_000012c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000012c8(void)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  byte bVar4;
  uint uVar5;
  
  FUN_ram_00001284();
  FUN_ram_00010da4(0x10000800,0x6f50,0,1);
  FUN_ram_00010da4(0x10007750,0x7b0,0xffffffff,1);
  DAT_ram_100010c5 = 0;
  DAT_ram_100009dd = 1;
  DAT_ram_10000fa0 = 0x10;
  DAT_ram_10000fa1 = 0x10;
  FUN_ram_0001f878();
  FUN_ram_000003a8();
  FUN_ram_00000254();
  FUN_ram_0000032c();
  FUN_ram_00005f2c();
  if ((*(byte *)(_DAT_ram_10000540 + 0x84) & 0x40) == 0) {
    FUN_ram_0000deb0();
  }
  FUN_ram_0000e124(0x1000,0x1000,0x20000);
  FUN_ram_0000bb14();
  FUN_ram_00000200();
  FUN_ram_0000ddf0();
  FUN_ram_80052430();
  FUN_ram_0000cfb4();
  DAT_ram_1000001e = DAT_ram_1000001e & 0xbf | 0x40;
  FUN_ram_0000c234();
  FUN_ram_8002ca88();
  FUN_ram_00001104();
  FUN_ram_800517fc();
  FUN_ram_8002c6c0();
  FUN_ram_8003fbb4();
  if ((DAT_ram_10000fcb & 2) == 0) {
    Auxregs0200 = _DAT_ram_10000874;
  }
  FUN_ram_0000e534();
  FUN_ram_00012ffc(DAT_ram_10000086 + 1,0,(uint)DAT_ram_1000056a << 9,&DAT_ram_801eac6c,1);
  FUN_ram_0000e4f8();
  _DAT_ram_10000d48 = _DAT_ram_40000000;
  DAT_ram_802f0c34 =
       (undefined1)((uint)DAT_ram_1000056a * 0x200 + 0x1ffff >> (DAT_ram_1000056c + 9 & 0x1f));
  DAT_ram_10001118 = DAT_ram_10001118 & 0xfc | 2;
  DAT_ram_100008cd = 2;
  _DAT_ram_10000cb0 = 0;
  DAT_ram_801facac = 0;
  FUN_ram_00010f10(0x8020f29c,0xc0c00,0,1);
  DAT_ram_801feed0 = 1;
  FUN_ram_00007944(0x82,3,0,0,0,0,0,0);
  DAT_ram_10000e34 = '\0';
  DAT_ram_802f0c38 = 0;
  DAT_ram_802f0c39 = 0;
  DAT_ram_802f0c3a = 0;
  DAT_ram_802f0c3b = 0;
  if (DAT_ram_1000057c == 0) {
    FUN_ram_800399a8(1);
    FUN_ram_8003b9f0();
    if (_DAT_ram_10000a70 != 0) {
      FUN_ram_8003bc78();
    }
    _DAT_ram_5000a0fc = _DAT_ram_10000580;
    if (((DAT_ram_10000b4e & 4) == 0) && ((DAT_ram_1000086a & 0x20) == 0)) {
      FUN_ram_00000748();
    }
    FUN_ram_0000de2c();
    if (DAT_ram_10000cb3 != '\0') {
      FUN_ram_00007d40();
    }
  }
  FUN_ram_80068f4c(1);
  DAT_ram_100009d8 = 0;
  DAT_ram_1000773e = 0;
  _DAT_ram_10000f8c = 0;
  if ((((_DAT_ram_10000e30 < 2) && (DAT_ram_10001014 != '\0')) &&
      (DAT_ram_10001014 = '\0', (DAT_ram_10000b4e & 4) == 0)) && ((DAT_ram_1000086a & 0x20) == 0)) {
    FUN_ram_00000748();
  }
  if ((DAT_ram_10000860 & 0x20) != 0) {
    FUN_ram_000078ac(3,1);
  }
  FUN_ram_000078ac(2,1);
  do {
    do {
      if (((2 < (uint)_DAT_ram_10000dba + (uint)_DAT_ram_10000d70) || (DAT_ram_802f7038 != '\0')) ||
         ((_DAT_ram_10000d70 == 0 || (_DAT_ram_10000d72 == 0)))) {
        DAT_ram_10000f78 = 0;
        DAT_ram_10000f79 = 0;
        DAT_ram_1000092e = 0;
        DAT_ram_1000092f = 0;
        if (DAT_ram_10000e86 == '\0') {
          DAT_ram_1000773d = 0x20;
        }
        else {
          DAT_ram_1000773d = 0x10;
        }
        goto LAB_ram_00001618;
      }
    } while (DAT_ram_10000e34 == '\x01');
    if ((DAT_ram_10000868 & 0x10) == 0) {
      FUN_ram_80038c54(0,0);
    }
    FUN_ram_80055254(0);
  } while( true );
LAB_ram_00001618:
  do {
    if ((DAT_ram_10000fcb & 2) != 0) {
      FUN_ram_8007e11c();
    }
    if ((DAT_ram_10000860 & 0x20) != 0) {
      FUN_ram_00016ee8();
    }
    if (((DAT_ram_10000860 & 0x10) != 0) || (_DAT_ram_10000d72 == 0)) {
      FUN_ram_8003a1b0();
    }
    if ((DAT_ram_10001116 & 0x10) != 0) {
      FUN_ram_00016ee4();
    }
    if (((DAT_ram_50000013 & 0x80) != 0) && ((_DAT_ram_10000874 & 0x200) != 0)) {
      _DAT_ram_10000874 = _DAT_ram_10000874 & 0xfffffdff;
      Auxregs0200 = _DAT_ram_10000874;
    }
    if ((((_DAT_ram_10000624 == 0) && ((DAT_ram_5000a0f9 & 0x80) == 0)) &&
        (DAT_ram_10001200 == '\0')) && (DAT_ram_10001201 == '\0')) {
      if (((DAT_ram_10000868 & 0x10) == 0) && (DAT_ram_10000e34 != '\x01')) {
        FUN_ram_80038c54(1,1);
      }
      else if (_DAT_ram_10000c94 == 0) {
        FUN_ram_000009ec(DAT_ram_10000988);
      }
      else {
        DAT_ram_10000989 = '\x01';
      }
    }
    if (_DAT_ram_10000624 != 0) {
      if ((DAT_ram_10000e9a & 0x40) != 0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      FUN_ram_800296d0(2);
      DAT_ram_1000092f = 0;
      FUN_ram_00000698();
      FUN_ram_0000d2a8();
      if (0x13 < DAT_ram_10000e91) {
        DAT_ram_10000e90 = 0;
        DAT_ram_10000e91 = 0;
        FUN_ram_00002944();
      }
      if ((_DAT_ram_10000624 & 0x10) != 0) {
        FUN_ram_80068f4c(0);
        FUN_ram_00002968();
        _DAT_ram_10000624 = _DAT_ram_10000624 & 0xffffffef;
        FUN_ram_00013df4();
        FUN_ram_80048958();
        FUN_ram_0000066c();
        iVar2 = FUN_ram_8006eba0();
        if ((iVar2 != 0) && (DAT_ram_10000b20 != '\x10')) {
          FUN_ram_8006f0bc();
          DAT_ram_10000f90 = 1;
        }
        DAT_ram_10000cda = 0;
      }
      if ((((_DAT_ram_10000624 & 0x20) != 0) || ((_DAT_ram_10000624 & 0x400) != 0)) &&
         ((_DAT_ram_10000624 & 8) == 0)) {
        uVar5 = _DAT_ram_10000624 & 0xffffffdf;
        DAT_ram_5000a0bd = DAT_ram_5000a0bd | 1;
        DAT_ram_10000cda = 0;
        _DAT_ram_10000f74 = 0;
        uVar1 = _DAT_ram_10000624 & 0x400;
        _DAT_ram_10000624 = uVar5;
        if (uVar1 != 0) {
          _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fee;
          DAT_ram_5000a5ba = DAT_ram_5000a5ba | 0x80;
          FUN_ram_80048958();
          _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fef | 0x10;
          if (DAT_ram_10000cdf != '\0') {
            FUN_ram_00002534();
            DAT_ram_10000cdf = '\x01';
          }
          FUN_ram_00013df4();
          FUN_ram_000003f0(0);
          FUN_ram_000062fc(0x100);
          if (((_DAT_ram_5000a05c & 0x10000) != 0) && (DAT_ram_10000caa != '\0')) {
            _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fee;
            DAT_ram_5000a5ba = DAT_ram_5000a5ba | 0x80;
            _DAT_ram_5000a064 = _DAT_ram_5000a064 & 0xfffffff8 | 1;
            DAT_ram_10000caa = '\0';
          }
          _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fef | 0x1000000;
          DAT_ram_100005fd = 0;
          DAT_ram_10001118 = DAT_ram_10001118 & 0xdf;
          if (((DAT_ram_10000b4e & 4) == 0) && ((DAT_ram_1000086a & 0x20) == 0)) {
            FUN_ram_00000748();
          }
          _DAT_ram_10000624 = _DAT_ram_10000624 & 0xfffffbff;
          iVar2 = FUN_ram_8006eba0();
          if ((iVar2 != 0) && (DAT_ram_10000b20 != '\x10')) {
            FUN_ram_8006f0bc();
            DAT_ram_10000f90 = 1;
          }
        }
      }
      if ((_DAT_ram_10000624 & 8) != 0) {
        _DAT_ram_10000624 = _DAT_ram_10000624 & 0xfffffff7;
        FUN_ram_00013df4();
        FUN_ram_80048958();
        DAT_ram_5000a0f9 = 0x20;
        DAT_ram_10001219 = 0;
        _DAT_ram_10000ea6 = 0;
        if ((_DAT_ram_10000624 & 4) != 0) {
          _DAT_ram_10000624 = _DAT_ram_10000624 & 0xffffff7b;
          DAT_ram_5000a5ba = DAT_ram_5000a5ba | 0x80;
          _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fee | 0x11;
        }
        DAT_ram_10000602 = 0;
        DAT_ram_10000601 = 0;
        _DAT_ram_10000f24 = 0;
        DAT_ram_10000610 = '\0';
        DAT_ram_10001118 = DAT_ram_10001118 & 0xdb;
        FUN_ram_000062fc(900000);
        FUN_ram_000003f0(0);
        FUN_ram_000062fc(0x1000);
        if (((_DAT_ram_5000a05c & 0x10000) != 0) && (DAT_ram_10000caa != '\0')) {
          _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fee;
          DAT_ram_5000a5ba = DAT_ram_5000a5ba | 0x80;
          _DAT_ram_5000a064 = _DAT_ram_5000a064 & 0xfffffff8 | 1;
          DAT_ram_10000caa = '\0';
        }
        _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfff81fef | 0x1000000;
        _DAT_ram_10000624 = _DAT_ram_10000624 & 0xffffff3f;
        DAT_ram_100009da = 0;
        if (((DAT_ram_10000b4e & 4) == 0) && ((DAT_ram_1000086a & 0x20) == 0)) {
          FUN_ram_00000748();
        }
      }
      if (((DAT_ram_10000610 != '\0') || (_DAT_ram_10000f24 != 0)) || ((_DAT_ram_10000624 & 4) != 0)
         ) {
        FUN_ram_800489a0();
      }
      if ((_DAT_ram_10000624 & 0x800) != 0) {
        FUN_ram_8006d7e4(1,0);
        _DAT_ram_10000624 = _DAT_ram_10000624 & 0xfffff7ff;
      }
      FUN_ram_0000d198();
      if ((_DAT_ram_10000624 & 0x200) != 0) {
        _DAT_ram_10000624 = _DAT_ram_10000624 & 0xfffffdff;
      }
      if ((_DAT_ram_10000624 & 1) != 0) {
        if ((((_DAT_ram_10000624 & 1) != 0) && ((_DAT_ram_10000624 & 4) == 0)) &&
           (((_DAT_ram_10000624 & 8) == 0 && ((_DAT_ram_10000624 & 0x10) == 0)))) {
          FUN_ram_0000d2a8();
          _DAT_ram_10000624 = _DAT_ram_10000624 & 0xfffffffe;
          FUN_ram_0000d198();
          do {
          } while ((_DAT_ram_10000624 & 8) != 0);
          FUN_ram_00002330();
          if (((_DAT_ram_10000624 & 0x400) != 0) || ((_DAT_ram_10000624 & 0x10) != 0)) {
            _DAT_ram_10000af0 = _DAT_ram_10000af0 + 1;
          }
          if (DAT_ram_100009e8 < 2) {
            if (DAT_ram_100009e8 == 0) {
              _DAT_ram_10000c90 = _DAT_ram_10000c9c;
            }
          }
          else {
            FUN_ram_80023d2c();
            _DAT_ram_8020f290 = _DAT_ram_1000120c;
            _DAT_ram_8020f294 = _DAT_ram_10001204;
            _DAT_ram_8020f298 = Auxregs0021;
          }
        }
        if ((_DAT_ram_5000a054 & 4) != 0) {
          _DAT_ram_5000a054 = 4;
        }
      }
    }
    if (_DAT_ram_10000a70 != 0) {
      FUN_ram_8003bc78();
    }
    if (((((DAT_ram_5000a0f9 & 0x80) != 0) || (DAT_ram_10001200 != '\0')) ||
        (DAT_ram_10001201 != '\0')) && (_DAT_ram_10000624 == 0)) {
      if ((DAT_ram_10000b12 & 1) == 0) {
        if (DAT_ram_10000b04 == 3) {
          _DAT_ram_10000b14 = _DAT_ram_10000b14 | 0x200;
          FUN_ram_8006ed3c(1);
        }
      }
      else {
        iVar2 = FUN_ram_8006eba0();
        if (iVar2 != 0) {
          _DAT_ram_10000b14 = _DAT_ram_10000b14 | 0x20;
          FUN_ram_8006ebd8();
        }
      }
      FUN_ram_0001ba50();
      if (DAT_ram_100009e8 < 2) {
        if (DAT_ram_100009e8 == 0) {
          _DAT_ram_10000c90 = _DAT_ram_10000c9c;
        }
      }
      else {
        FUN_ram_80023d2c();
      }
      _DAT_ram_8020f290 = _DAT_ram_1000120c;
      _DAT_ram_8020f294 = _DAT_ram_10001204;
      _DAT_ram_8020f298 = Auxregs0021;
    }
    if ((DAT_ram_10000e9a & 0x40) != 0) {
      FUN_ram_80047db4();
    }
    if (_DAT_ram_10000a70 != 0) {
      FUN_ram_8003bc78();
    }
    FUN_ram_800518b8();
    if (DAT_ram_10000e34 == '\x01') {
      FUN_ram_80068518(1,DAT_ram_10000e35);
      DAT_ram_10000989 = '\0';
    }
  } while ((DAT_ram_1000057c != 0) || ((DAT_ram_10000989 == '\0' && (DAT_ram_1000121a == '\0'))));
  DAT_ram_10000989 = '\0';
  FUN_ram_00000698();
  DAT_ram_500007fd = DAT_ram_500007fd & 0xef;
  iVar2 = FUN_ram_80023e80(_DAT_ram_10000c90);
  if (iVar2 == 0) {
    if (((_DAT_ram_10000c94 == 1) || (iVar2 = FUN_ram_80023d6c(_DAT_ram_10000c94,0), iVar2 != 0)) &&
       (1 < DAT_ram_100009e8)) {
      if (DAT_ram_10000f2b == '\x01') {
        if (DAT_ram_10000f2d == '\0') {
          DAT_ram_10000f2c = '\x02';
        }
        else {
LAB_ram_00001e0e:
          DAT_ram_10000f2c = '\x03';
        }
      }
      else if (DAT_ram_10000f2b == '\x02') goto LAB_ram_00001e0e;
    }
  }
  else {
    DAT_ram_10000f2a = '\x01';
    _DAT_ram_10000c90 = 0;
  }
  bVar4 = DAT_ram_10000b04;
  if (DAT_ram_10000b04 != 3) {
    bVar4 = DAT_ram_10000b04 & 0xf;
  }
  if (DAT_ram_10000b04 == 3 || bVar4 == 4) {
    FUN_ram_8006f88c();
  }
  if (_DAT_ram_10000f52 != 0) {
    FUN_ram_80028a38();
  }
  if (0x174 < _DAT_ram_10001208) {
    FUN_ram_8006d7e4(1,0);
  }
  if (DAT_ram_10000b24 == '\x02') {
    FUN_ram_8002913c();
  }
  if ((DAT_ram_10000885 & 3) != 0) {
    if ((DAT_ram_10000885 & 1) == 0) {
      DAT_ram_1000066f = DAT_ram_1000066f & 0xfd;
    }
    else {
      DAT_ram_1000066f = DAT_ram_1000066f & 0xfe;
    }
    DAT_ram_10000885 = DAT_ram_10000885 & 0xfc;
    FUN_ram_8002d6cc();
  }
  if ((DAT_ram_10000885 & 0xc) != 0) {
    if ((DAT_ram_10000885 & 4) == 0) {
      DAT_ram_1000066f = DAT_ram_1000066f & 0xf7;
    }
    else {
      DAT_ram_1000066f = DAT_ram_1000066f & 0xfb;
    }
    DAT_ram_10000885 = DAT_ram_10000885 & 0xf3;
    FUN_ram_8002d534();
  }
  if ((((DAT_ram_1000121a == '\0') && ((DAT_ram_10000861 & 2) != 0)) &&
      ((((((_DAT_ram_5000a060 & 0x700) == 0x100 && (DAT_ram_1000121c == '\0')) ||
         ((((_DAT_ram_5000a060 & 0x700) == 0x200 && (DAT_ram_1000121c != '\0')) &&
          (1 < DAT_ram_100009e9)))) && ((1 < DAT_ram_100009e8 && ((_DAT_ram_5000a05c & 0x10) == 0)))
        ) && (_DAT_ram_10000c90 == 0)))) &&
     (((iVar2 = FUN_ram_00000610(1), iVar2 != 0 && (DAT_ram_1000121a == '\0')) &&
      (FUN_ram_80023e20(), DAT_ram_10000f2b != DAT_ram_10000f2c)))) {
    FUN_ram_00000db0();
  }
  while ((((((((uint)_DAT_ram_10000d70 + (uint)_DAT_ram_10000dba < (uint)_DAT_ram_100008ae ||
              (DAT_ram_10000d91 != '\0')) || (DAT_ram_10000da4 != '\0')) ||
            ((iVar2 = FUN_ram_80054254(), iVar2 == 0 || (iVar2 = FUN_ram_000011cc(), iVar2 != 0))))
           || (((_DAT_ram_10000dba != 0 || ((_DAT_ram_10000db4 != 0 || (DAT_ram_100009a8 != '\0'))))
               || ((DAT_ram_10001025 != '\0' ||
                   (((DAT_ram_10000868 & 0x10) == 0 || (DAT_ram_10000868 & 0x80) == 0 ||
                    (iVar2 = FUN_ram_800519e8(), iVar2 != 0)))))))) &&
          ((DAT_ram_10001024 == '\0' &&
           (((((DAT_ram_10000884 != '\0' && (_DAT_ram_10000d72 != 0)) && (DAT_ram_10000e86 == '\0'))
             && (((_DAT_ram_5000a060 & 0x700) != 0x600 && ((_DAT_ram_5000a060 & 0x700) != 0x200))))
            && (DAT_ram_1000121a == '\0')))))) &&
         (((((_DAT_ram_10000624 == 0 && ((_DAT_ram_5000a054 & 0x2000000) == 0)) &&
            ((DAT_ram_5000a0f9 & 0x80) == 0)) &&
           (((DAT_ram_10001200 == '\0' && (DAT_ram_10001201 == '\0')) &&
            (iVar2 = FUN_ram_80023d6c(_DAT_ram_10000c94,0x14), iVar2 == 0)))) &&
          ((DAT_ram_10000f2a == '\0' && (iVar2 = FUN_ram_80023e80(_DAT_ram_10000c90), iVar2 == 0))))
         ))) {
    if ((DAT_ram_10000868 & 0x80) == 0) {
      FUN_ram_8002d8d4();
    }
    else if (((DAT_ram_10000868 & 0x10) == 0) && (DAT_ram_10000e34 != '\x01')) {
      FUN_ram_80038c54(1,1);
    }
    DAT_ram_100008b4 = 1;
    iVar2 = FUN_ram_80055d1c();
    if ((((iVar2 == 0) && ((DAT_ram_10000868 & 0x10) != 0)) && (_DAT_ram_10000d70 != 0)) &&
       (_DAT_ram_10000d72 != 0)) {
      if (DAT_ram_10001025 == '\0') {
        if (_DAT_ram_10000db4 == 0) {
          if (_DAT_ram_10000dba == 0) {
            if (_DAT_ram_10000d70 < (ushort)(DAT_ram_100008ce + 2)) goto LAB_ram_000021b2;
            if (DAT_ram_100009a8 == '\0') {
              iVar2 = FUN_ram_00017288(0);
              if (iVar2 == 0) {
                if ((DAT_ram_10000d91 == '\0') && (DAT_ram_10000da4 == '\0')) {
                  if ((uint)_DAT_ram_100008ae <= (uint)_DAT_ram_10000d70 + (uint)_DAT_ram_10000dba)
                  {
                    iVar2 = FUN_ram_000011cc();
                    if ((iVar2 == 0) || ((DAT_ram_1000000a & 0x20) != 0)) {
                      iVar2 = FUN_ram_800519e8();
                      if (iVar2 != 0) {
                        FUN_ram_80051c3c();
                      }
                      goto LAB_ram_000021ee;
                    }
                    DAT_ram_10001108 = DAT_ram_10001108 & 0xfe;
                  }
LAB_ram_000021b2:
                  FUN_ram_80055254(0xc);
                }
                else {
                  FUN_ram_80057afc();
                }
              }
              else {
                FUN_ram_00017308();
              }
            }
            else {
              FUN_ram_80044650();
            }
          }
          else {
            DAT_ram_10001025 = '\x01';
          }
        }
        else {
          FUN_ram_000170ec(_DAT_ram_10000822,0);
        }
      }
      else {
        DAT_ram_1000085f = DAT_ram_1000085f & 0xfe;
        _DAT_ram_10000e5c = 0;
        FUN_ram_0001df90(0x20,1);
      }
    }
LAB_ram_000021ee:
    if (_DAT_ram_10000a70 != 0) {
      FUN_ram_8003bc78();
    }
    DAT_ram_100008b4 = 0;
  }
  puVar3 = (undefined1 *)(DAT_ram_1000107c & 0xf0);
  if ((DAT_ram_1000107c & 0xf0) != 0) {
    if (((DAT_ram_1000121a == '\0') && ((DAT_ram_10000861 & 4) != 0)) &&
       (((DAT_ram_1000121c == '\0' &&
         (((DAT_ram_100009e8 < 2 && ((_DAT_ram_5000a060 & 0x700) == 0x100)) &&
          ((_DAT_ram_5000a05c & 0x10) == 0)))) &&
        ((_DAT_ram_10000c90 == 0 && (_DAT_ram_10000afc == 0)))))) {
      FUN_ram_000009ec(DAT_ram_10000988);
      DAT_ram_10000989 = '\0';
      iVar2 = FUN_ram_00000610(1);
      if ((iVar2 != 0) &&
         ((DAT_ram_1000121a == '\0' && (FUN_ram_00000a8c(), DAT_ram_100009e8 != 0)))) {
        DAT_ram_100009e8 = 6;
      }
    }
    puVar3 = (undefined1 *)(uint)DAT_ram_1000057c;
    if ((((puVar3 == (undefined1 *)0x0) &&
         ((puVar3 = (undefined1 *)(uint)DAT_ram_10001115, (DAT_ram_10001115 & 8) != 0 ||
          ((DAT_ram_10000861 & 1) != 0 || (DAT_ram_10000861 & 2) != 0)))) &&
        (((puVar3 = &DAT_ram_5000a000, DAT_ram_1000121a != '\0' ||
          ((_DAT_ram_5000a060 & 0x700) == 0x600)) ||
         (((_DAT_ram_5000a060 & 0x700) == 0x200 &&
          ((DAT_ram_100009e8 == 0 || (DAT_ram_100009e9 < 2)))))))) &&
       (((_DAT_ram_5000a05c & 0x10) == 0 &&
        ((_DAT_ram_10000c90 == 0 &&
         (puVar3 = (undefined1 *)(uint)_DAT_ram_10000afc, puVar3 == (undefined1 *)0x0)))))) {
      puVar3 = (undefined1 *)FUN_ram_00000f68();
    }
  }
  FUN_ram_800518b8(puVar3);
  FUN_ram_80028ab0();
  goto LAB_ram_00001618;
}

