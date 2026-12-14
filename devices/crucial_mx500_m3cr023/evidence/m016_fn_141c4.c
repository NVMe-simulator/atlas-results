// module: m016; entry: 0x141c4; function: FUN_ram_000141c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000141c4(void)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  char cVar5;
  ushort uVar6;
  
  uVar1 = (uint)DAT_ram_10001010;
  if (uVar1 != DAT_ram_1000100e) {
    do {
      if (DAT_ram_50001320 == '\0') {
        return;
      }
      iVar2 = uVar1 * 0x10;
      _DAT_ram_10007630 = (ushort *)(iVar2 + 0x10006c40);
      _DAT_ram_50001302 = 0;
      DAT_ram_50001301 = 0;
      uVar6 = *(ushort *)(iVar2 + 0x10006c46) & 0xf0;
      cVar5 = '\0';
      if ((*(ushort *)(iVar2 + 0x10006c46) & 4) != 0) {
        cVar5 = '\x01';
        _DAT_ram_5000138c = *(undefined2 *)(iVar2 + 0x10006c4a);
        do {
        } while (_DAT_ram_802f6a90 == 0);
        _DAT_ram_802f6a90 = _DAT_ram_802f6a90 + -1;
      }
      if (uVar6 == 0x10) {
        if ((*(ushort *)(iVar2 + 0x10006c46) & 3) == 2) {
          DAT_ram_50001301 = 0x10;
          _DAT_ram_50001308 = FUN_ram_00016fcc(*_DAT_ram_10007630);
        }
        else {
          DAT_ram_50001301 = 0x20;
          _DAT_ram_50001308 = (uint)*(ushort *)(iVar2 + 0x10006c42) * 0x200 + 0x40000000;
          if ((*(ushort *)(iVar2 + 0x10006c46) & 4) != 0) {
            DAT_ram_50001388 = 0;
          }
        }
        DAT_ram_50001301 = DAT_ram_50001301 | 8;
        _DAT_ram_5000132c = (undefined2)_DAT_ram_10002108;
        _DAT_ram_5000130c = (undefined4 *)(_DAT_ram_10002108 & 0xffff0000);
      }
      else if (uVar6 == 0x20) {
        DAT_ram_50001301 = 0x20;
        uVar6 = *(ushort *)(iVar2 + 0x10006c46);
        if ((uVar6 & 0x100) == 0) {
          if ((uVar6 & 0x200) == 0) {
            if ((uVar6 & 0x400) == 0) {
              if ((uVar6 & 0x8000) != 0) {
                DAT_ram_50001301 = 0xa0;
              }
              _DAT_ram_5000130c = (undefined4 *)FUN_ram_00016fcc(*_DAT_ram_10007630);
            }
            else {
              DAT_ram_50001301 = 0xa0;
              FUN_ram_00005f44();
              _DAT_ram_5000130c = (undefined4 *)((uint)*_DAT_ram_10007630 * 0x8000 + -0x7fea7000);
            }
          }
          else {
            DAT_ram_50001301 = 0xa0;
            FUN_ram_00005f44();
            _DAT_ram_5000130c = (undefined4 *)0x801ba440;
          }
        }
        else {
          DAT_ram_50001301 = 0xa0;
          FUN_ram_00005f44();
          _DAT_ram_5000130c =
               (undefined4 *)
               (*(int *)(&DAT_ram_10001040 + (uint)DAT_ram_10000cfa * 4) +
               (uint)DAT_ram_10000568 * 0x200 * (uint)(byte)_DAT_ram_10007630[7]);
        }
        if ((_DAT_ram_10007630[3] & 4) != 0) {
          DAT_ram_50001388 = 0;
        }
LAB_ram_000143ce:
        _DAT_ram_50001308 = (uint)_DAT_ram_10007630[1] * 0x200 + 0x40000000;
      }
      else if (uVar6 == 0x40) {
        DAT_ram_50001301 = 0x30;
        if ((*(ushort *)(iVar2 + 0x10006c46) & 0x100) == 0) {
          if ((*(ushort *)(iVar2 + 0x10006c46) & 0x200) == 0) {
            _DAT_ram_5000130c = (undefined4 *)FUN_ram_00016fcc(*_DAT_ram_10007630);
            _DAT_ram_50001308 = FUN_ram_00016fcc(_DAT_ram_10007630[1]);
          }
          else {
            DAT_ram_50001301 = 0xb0;
            _DAT_ram_5000130c = (undefined4 *)0x801ba440;
            _DAT_ram_50001308 = FUN_ram_00016fcc(*(undefined2 *)(iVar2 + 0x10006c42));
          }
        }
        else {
          DAT_ram_50001301 = 0xb0;
          _DAT_ram_5000130c = *(undefined4 **)(&DAT_ram_802f6afc + (uint)*_DAT_ram_10007630 * 4);
          _DAT_ram_50001308 = FUN_ram_00016fcc(*(undefined2 *)(iVar2 + 0x10006c42));
        }
        if ((_DAT_ram_10007630[3] & 4) != 0) {
          DAT_ram_50001388 = 0;
        }
      }
      else if (uVar6 == 0x30) {
        DAT_ram_50001301 = 0x10;
        _DAT_ram_5000130c =
             (undefined4 *)((uint)*(ushort *)(iVar2 + 0x10006c42) * 0x200 + 0x40000000);
        if ((*(ushort *)(iVar2 + 0x10006c46) & 4) != 0) {
          DAT_ram_50001388 = 0;
        }
        _DAT_ram_50001308 = FUN_ram_00016fcc(*_DAT_ram_10007630);
      }
      else if (uVar6 == 0x50) {
        if (_DAT_ram_10000f6c != *(byte *)(iVar2 + 0x10006c49)) {
          if (DAT_ram_10000f71 != '\0') {
            DAT_ram_50001301 = 0;
            _DAT_ram_50001302 = 0;
            return;
          }
          FUN_ram_00013b84(1);
        }
        DAT_ram_50001301 = DAT_ram_50001301 & 0xdf | 0x90;
        _DAT_ram_5000130c = (undefined4 *)((uint)_DAT_ram_10007630[1] * 0x200 + 0x40000000);
        _DAT_ram_50001308 = FUN_ram_00016fcc(*_DAT_ram_10007630);
        DAT_ram_10000f71 = DAT_ram_10000f71 + '\x01';
      }
      else if (uVar6 == 0x60) {
        if (*(byte *)(iVar2 + 0x10006c49) != _DAT_ram_10000f6e) {
          if (DAT_ram_10000f71 != '\0') {
            DAT_ram_50001301 = 0;
            _DAT_ram_50001302 = 0;
            return;
          }
          FUN_ram_00013b84(0);
        }
        DAT_ram_50001301 = DAT_ram_50001301 & 0xef | 0xa0;
        _DAT_ram_5000130c = &DAT_ram_80010000;
        _DAT_ram_50001308 = (uint)_DAT_ram_10007630[1] * 0x200 + 0x40000000;
        DAT_ram_10000f71 = DAT_ram_10000f71 + '\x01';
      }
      else if (uVar6 == 0x70) {
        uVar6 = *(ushort *)(iVar2 + 0x10006c46);
        if ((uVar6 & 0x8000) != 0) {
          DAT_ram_50001301 = 0x80;
          uVar6 = *(ushort *)(iVar2 + 0x10006c46);
        }
        if ((uVar6 & 0x200) == 0) {
          if ((uVar6 & 0x4000) == 0) {
            if ((uVar6 & 0x100) != 0) {
              DAT_ram_50001388 = 1;
              if ((*(ushort *)(iVar2 + 0x10006c46) & 0x800) != 0) {
                DAT_ram_50001388 = 0x41;
              }
              DAT_ram_50001301 = DAT_ram_50001301 | 0x20;
              goto LAB_ram_000143ce;
            }
          }
          else {
            DAT_ram_50001301 = DAT_ram_50001301 | 0x40;
            DAT_ram_50001388 = 3;
            FUN_ram_00005f44();
            do {
            } while (1 < *_DAT_ram_10007630);
            _DAT_ram_5000130c = (undefined4 *)((uint)*_DAT_ram_10007630 * 0x8000 + -0x7fea7000);
            _DAT_ram_50001308 = (uint)_DAT_ram_10007630[1] * 0x200 + 0x40000000;
            DAT_ram_50001301 = DAT_ram_50001301 & 0xef | 0x20;
          }
        }
        else {
          DAT_ram_50001388 = 0x80;
          _DAT_ram_5000130c = (undefined4 *)FUN_ram_00016fcc(0);
          _DAT_ram_50001308 = (uint)(byte)_DAT_ram_10007630[6];
          DAT_ram_50001301 = DAT_ram_50001301 & 0xef | 0x20;
        }
      }
      else {
        _DAT_ram_5000130c =
             (undefined4 *)((uint)*(ushort *)(iVar2 + 0x10006c42) * 0x200 + 0x40000000);
        DAT_ram_50001301 = 0xd0;
        uVar6 = *(ushort *)(iVar2 + 0x10006c46);
        if ((uVar6 & 0x2000) != 0) {
          FUN_ram_00005f58();
          _DAT_ram_50001308 = (uint)*_DAT_ram_10007630 * 0x8000 + 0x80159000;
          uVar6 = _DAT_ram_10007630[3];
        }
        if ((uVar6 & 0x2000) == 0x2000) {
          DAT_ram_50001388 = 2;
        }
        else if ((uVar6 & 0x100) != 0) {
          DAT_ram_50001388 = 0x41;
        }
      }
      _DAT_ram_50001304 = (uint)_DAT_ram_10007630[2] << 9;
      DAT_ram_50001300 = cVar5 << 5 | 2;
      if ((_DAT_ram_10007630[3] & 3) == 1) {
        iVar2 = (uint)(byte)_DAT_ram_10007630[4] * 0x44;
        uVar1 = (uint)*(ushort *)(iVar2 + 0x100040c4);
        if (((uVar1 != 0xffff) &&
            (iVar4 = uVar1 * 0x10, (*(ushort *)(iVar4 + 0x1000564a) & 0x20) == 0)) &&
           (sVar3 = *(short *)(iVar4 + 0x10005646) - (ushort)*(byte *)(iVar2 + 0x100040c2),
           *(short *)(iVar4 + 0x10005646) = sVar3, sVar3 == 0)) {
          FUN_ram_00014c8c(uVar1);
        }
      }
      uVar1 = FUN_ram_00009d84(DAT_ram_10001010);
      DAT_ram_10001010 = (byte)uVar1;
      DAT_ram_10000fac = DAT_ram_10000fac + '\x01';
    } while (uVar1 != DAT_ram_1000100e);
  }
  return;
}

