// module: m016; entry: 0x800457a4; function: FUN_ram_800457a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_800457a4(void)

{
  ushort uVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  byte bVar10;
  char cVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  uint local_64;
  uint local_60;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  ushort local_40 [2];
  
  DAT_ram_802f6af6 = '\0';
  FUN_ram_80055cdc();
  if (((_DAT_ram_10000cee != -1) && (DAT_ram_802f6a89 != 0)) && (DAT_ram_802f4925 != '\0')) {
    FUN_ram_8003db74(1,1);
    _DAT_ram_802f2d2e = (ushort)DAT_ram_802f6a89;
    DAT_ram_802f6a89 = 0;
    DAT_ram_802f2db0 = DAT_ram_800220a1 | DAT_ram_802f2db0;
  }
  while (((DAT_ram_10000eac != '\0' || (DAT_ram_10000ec6 != '\0')) ||
         ((DAT_ram_10001011 != '\0' || (DAT_ram_10000eaa != '\0'))))) {
    FUN_ram_00015a2c();
  }
  FUN_ram_00009890();
  uVar1 = *(ushort *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2);
  uVar7 = (uint)uVar1;
  DAT_ram_10000866 = DAT_ram_10000866 & 0xfe;
  uVar3 = (uint)_DAT_ram_100010d0;
  _DAT_ram_10000d0c = uVar1;
  if (uVar3 != 0xffff) {
    local_64 = 0;
    local_40[0] = _DAT_ram_100010d0;
    if (uVar3 != _DAT_ram_10000ffa) {
      do {
        *(undefined1 *)(uVar3 + 0x50008000) = 0xff;
        *(undefined1 *)(uVar3 + 0x50006000) = 0xff;
        uVar3 = FUN_ram_00009d0c();
        local_40[0] = (ushort)uVar3;
        local_64 = local_64 + 1 & 0xffff;
      } while (uVar3 != _DAT_ram_10000ffa);
    }
    uVar3 = 0;
    local_4c = 0;
    local_60 = 0;
    if (local_64 != 0) {
      do {
        uVar8 = (uint)DAT_ram_100008ef;
        if (DAT_ram_10000557 - 1 == uVar3) {
          uVar8 = uVar8 - DAT_ram_100008ee;
        }
        local_4c = local_4c + uVar8 & 0xffff;
        local_60 = local_60 + 1 & 0xffff;
        uVar3 = FUN_ram_000062dc(uVar3 + 1);
        uVar3 = uVar3 & 0xff;
      } while (local_4c < local_64);
    }
    local_58 = _DAT_ram_10000e0c - local_60;
    _DAT_ram_100008b0 = 0;
    _DAT_ram_802f6b34 = local_58;
    if (local_58 != 0) {
      iVar13 = 0;
      local_54 = local_58;
      while (local_54 != 0) {
        uVar3 = (uint)DAT_ram_10000557;
        if (local_54 < uVar3) {
          uVar3 = local_54 & 0xff;
        }
        local_54 = local_54 - uVar3;
        for (; uVar3 != 0; uVar3 = uVar3 - 1 & 0xff) {
          bVar12 = 0;
          bVar10 = DAT_ram_100008ef;
          if (DAT_ram_100008ef != 0) {
            do {
              iVar14 = *(int *)(*(int *)(&DAT_ram_10001040 + (uint)DAT_ram_10000cfa * 4) +
                               iVar13 * 4);
              if (iVar14 != -1) {
                iVar4 = FUN_ram_00005bc4(iVar14);
                if (iVar4 == 0) {
                  uVar8 = FUN_ram_00005cdc(iVar14);
                  iVar14 = FUN_ram_00005d0c(iVar14);
                }
                else {
                  uVar5 = FUN_ram_00005d6c(iVar14);
                  uVar8 = FUN_ram_00005e14();
                  iVar14 = FUN_ram_00005e40(uVar5);
                }
                bVar10 = DAT_ram_100008ef;
                if (_DAT_ram_10000d0c == uVar8 && iVar13 == iVar14) {
                  _DAT_ram_100008b0 = _DAT_ram_100008b0 + 1;
                }
              }
              iVar13 = iVar13 + 1;
              bVar12 = bVar12 + 1;
            } while (bVar12 < bVar10);
          }
        }
      }
      local_54 = local_60;
      uVar3 = (uint)_DAT_ram_100010d0;
      local_40[0] = _DAT_ram_100010d0;
      while (local_54 != 0) {
        uVar8 = (uint)DAT_ram_10000557;
        if (local_54 < uVar8) {
          uVar8 = local_54 & 0xff;
        }
        local_54 = local_54 - uVar8;
        for (; uVar8 != 0; uVar8 = uVar8 - 1 & 0xff) {
          bVar10 = 0;
          if (DAT_ram_100008ef != 0) {
            do {
              iVar13 = *(int *)(uVar3 * 4 + -0x7fe010e4);
              if (iVar13 != -1) {
                iVar14 = FUN_ram_00005c20(iVar13);
                if (iVar14 == 0) {
                  FUN_ram_00005d0c(iVar13);
                  uVar3 = (uint)local_40[0];
                }
                else {
                  uVar3 = (uint)local_40[0];
                }
              }
              uVar3 = FUN_ram_00009d0c(uVar3);
              local_40[0] = (ushort)uVar3;
              bVar10 = bVar10 + 1;
            } while (bVar10 < DAT_ram_100008ef);
          }
        }
      }
    }
  }
  local_40[0] = _DAT_ram_100010d0;
  puVar2 = _DAT_ram_10000d08;
  DAT_ram_10000d12 = 4;
  DAT_ram_10000cfa = 0;
  DAT_ram_10000d0f = 0;
  cVar11 = *(char *)(_DAT_ram_10000d08 + 0x21);
  if (cVar11 != '\0') {
    DAT_ram_802f6af5 = *(byte *)(_DAT_ram_10000d08 + 0x22);
    _DAT_ram_802f6ab0 = _DAT_ram_10000d08[DAT_ram_802f6af5];
    uVar3 = 0;
    do {
      uVar8 = 0;
      do {
        *(undefined2 *)(uVar3 * 0x10 + uVar8 * 2 + -0x7fd0954c) = puVar2[uVar8 + uVar3 * 8 + 1];
        uVar8 = uVar8 + 1 & 0xff;
      } while (uVar8 < 4);
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 8);
    DAT_ram_802f6af4 = *(undefined1 *)((int)puVar2 + 0x43);
    DAT_ram_802f6af6 = cVar11;
    FUN_ram_000119e8(0);
  }
  iVar13 = 1 - _DAT_ram_100008b0;
  if (1 < _DAT_ram_100008b0) {
    iVar13 = 0;
  }
  FUN_ram_000076c4(iVar13,99,0,0,0,0,0);
  puVar9 = (uint *)(uVar7 * 4 + -0x7fe33bc0);
  FUN_ram_000076c4(*puVar9 < _DAT_ram_100008b0,99,0,0,0,0,0);
  FUN_ram_00010a90(3,*(undefined4 *)(&DAT_ram_10001040 + (uint)DAT_ram_10000cfa * 4),
                   _DAT_ram_10001048,_DAT_ram_10000900 << 2,0,1);
  FUN_ram_0000944c(0x801e9440,uVar7);
  bVar10 = DAT_ram_10000866 & 1;
  do {
    if (bVar10 != 0) {
      FUN_ram_80054958();
      DAT_ram_10000866 = DAT_ram_10000866 & 0xfe;
    }
    FUN_ram_8002f1d0();
    _DAT_ram_10000d08 = (undefined2 *)&DAT_ram_10001a54;
    FUN_ram_000076c4(DAT_ram_10001a96,0x61,1,0xa2,0,0,0);
    puVar2 = _DAT_ram_10000d08;
    DAT_ram_10000d0e = *(byte *)(_DAT_ram_10000d08 + 0x22);
    uVar3 = (uint)DAT_ram_10000d0e;
    _DAT_ram_10000d08[uVar3] = uVar1;
    uVar3 = uVar3 + 1;
    cVar11 = (char)uVar3;
    *(char *)(puVar2 + 0x22) = cVar11;
    if ((uVar3 & 0xff) != 0) {
      *(char *)(puVar2 + 0x22) = cVar11 + -1;
    }
    cVar11 = *(char *)(puVar2 + 0x21);
    *(byte *)(puVar2 + 0x21) = cVar11 + 1U;
    FUN_ram_000076c4(1 < (byte)(cVar11 + 1U),0x61,1,0xa3,0,0,0);
    FUN_ram_00010fec(_DAT_ram_10000d08 + 1,0x40,0);
    DAT_ram_10000c00 = DAT_ram_10000c00 & 0xbf;
    if ((DAT_ram_10001108 & 2) == 0) {
      FUN_ram_8003a1ac();
    }
    if ((_DAT_ram_10000a10 <= _DAT_ram_100007a4) || ((DAT_ram_10001108 & 2) != 0)) {
      FUN_ram_0000fa60(&DAT_ram_1000095e,0);
    }
    DAT_ram_10000c00 = DAT_ram_10000c00 & 0xbf;
    FUN_ram_00011918(DAT_ram_10000cfa);
    uVar3 = (uint)DAT_ram_10000cfa;
    *(undefined2 *)(&DAT_ram_10000cec + uVar3 * 2) = _DAT_ram_1000095e;
    (&DAT_ram_1000068c)[uVar3] = 0;
    *(undefined4 *)(&DAT_ram_10000a3c + uVar3 * 4) = _DAT_ram_10000a38;
    _DAT_ram_10001006 = (ushort)DAT_ram_802f44e1 * (ushort)DAT_ram_100008ee;
    if ((((DAT_ram_10001108 & 1) == 0) || (_DAT_ram_10000e08 < _DAT_ram_10000038)) && (uVar3 == 0))
    {
      DAT_ram_1000068c = 0x80;
      _DAT_ram_10000a3c = (uint)_DAT_ram_10000fb0;
      _DAT_ram_10001006 = _DAT_ram_100010e8;
      FUN_ram_000093ec(0x801ea840);
      uVar3 = (uint)DAT_ram_10000cfa;
    }
    FUN_ram_00010f10(*(undefined4 *)(&DAT_ram_10001040 + uVar3 * 4),_DAT_ram_10000900 << 2,
                     0xffffffff,1);
    FUN_ram_0000fc30(_DAT_ram_1000095e,0);
    FUN_ram_0000944c(0x801b9800,_DAT_ram_1000095e);
    if ((*puVar9 == 0) || (local_58 == 0)) {
LAB_ram_80045f8e:
      FUN_ram_800545ec(1,_DAT_ram_1000095e);
LAB_ram_80045f6e:
      bVar10 = DAT_ram_10000866 & 1;
    }
    else {
      DAT_ram_10000c00 = DAT_ram_10000c00 & 0xfe | 1;
      FUN_ram_80058e9c(_DAT_ram_1000095e,4);
      FUN_ram_000076c4(_DAT_ram_100008b0 & 0xff,99,0,0,0,0,0);
      FUN_ram_80056a44((uint)DAT_ram_10000cfa,
                       *(uint *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4) >>
                       (DAT_ram_10000e58 == '\x01') + 0xc & 0xff,1);
      if (*(uint *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4) <
          *(uint *)(&DAT_ram_10000a3c + (uint)DAT_ram_10000cfa * 4)) {
        bVar10 = DAT_ram_10000866 & 1;
        if ((DAT_ram_10000866 & 1) == 0) goto LAB_ram_80045f8e;
      }
      else {
        FUN_ram_000124a4();
        bVar10 = DAT_ram_10000866 & 1;
        if ((DAT_ram_10000866 & 1) == 0) {
          FUN_ram_800545ec(1,_DAT_ram_1000095e);
          FUN_ram_00012798(1);
          goto LAB_ram_80045f6e;
        }
      }
    }
    cVar11 = DAT_ram_802f6af6;
    puVar2 = _DAT_ram_10000d08;
    if (bVar10 == 0) {
      if (DAT_ram_802f6af6 == '\0') {
        FUN_ram_000119e8(DAT_ram_10000d0f);
      }
      else {
        *_DAT_ram_10000d08 = _DAT_ram_802f6ab0;
        uVar3 = 0;
        do {
          uVar8 = 0;
          do {
            puVar2[uVar8 + uVar3 * 8 + 1] = *(undefined2 *)(uVar3 * 0x10 + uVar8 * 2 + -0x7fd0954c);
            uVar8 = uVar8 + 1 & 0xff;
          } while (uVar8 < 4);
          uVar3 = uVar3 + 1 & 0xff;
        } while (uVar3 < 8);
        *(char *)(puVar2 + 0x21) = cVar11;
        *(undefined1 *)((int)puVar2 + 0x43) = DAT_ram_802f6af4;
        DAT_ram_10000d0e = DAT_ram_802f6af5;
        *(byte *)(puVar2 + 0x22) = DAT_ram_802f6af5;
      }
      if (local_40[0] != 0xffff) {
        uVar3 = FUN_ram_000062dc(*(undefined4 *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4),
                                 DAT_ram_10000557);
        local_60 = 0;
        while (local_64 != 0) {
          uVar8 = (uint)DAT_ram_10000557;
          local_4c = (uint)DAT_ram_100008ef;
          if (uVar8 - 1 == (uVar3 & 0xff)) {
            local_4c = local_4c - DAT_ram_100008ee & 0xffff;
          }
          if ((int)local_64 < (int)local_4c) {
            uVar8 = 0;
            if (0 < (int)(local_4c - local_64)) {
              do {
                if (_DAT_ram_10000ffc == 0) {
                  uVar6 = (uint)_DAT_ram_10000ff8;
                  *(undefined4 *)(uVar6 * 4 + -0x7fe010e4) = 0xffffffff;
                  *(undefined1 *)(uVar6 + 0x50008000) = 0xff;
                  *(undefined1 *)(uVar6 + 0x50006000) = 0xff;
                  _DAT_ram_10000ff8 = FUN_ram_00009d0c();
                  _DAT_ram_10000ffa = FUN_ram_00009d0c(_DAT_ram_10000ffa);
                }
                else {
                  _DAT_ram_10000ffc = _DAT_ram_10000ffc + -1;
                  _DAT_ram_10000ffa = FUN_ram_00009d0c(_DAT_ram_10000ffa);
                }
                uVar8 = uVar8 + 1 & 0xff;
              } while ((int)uVar8 < (int)(local_4c - local_64));
            }
            uVar8 = (uint)DAT_ram_10000557;
            local_64 = 0;
          }
          else {
            local_64 = local_64 - local_4c & 0xffff;
          }
          local_60 = local_60 + 1 & 0xffff;
          uVar3 = FUN_ram_000062dc((uVar3 & 0xff) + 1,uVar8);
        }
        while (local_60 != 0) {
          iVar13 = FUN_ram_000062dc(*(undefined4 *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4),
                                    DAT_ram_10000557);
          uVar3 = (uint)DAT_ram_10000557 - iVar13 & 0xff;
          if (local_60 < uVar3) {
            uVar3 = local_60 & 0xff;
          }
          local_50 = DAT_ram_10000636 * uVar3;
          iVar13 = FUN_ram_000062dc(*(int *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4) + uVar3
                                   );
          if (iVar13 == 0) {
            local_50 = local_50 - 1 & 0xffff;
          }
          FUN_ram_80045128(uVar3,local_50 & 0xff,local_40);
          local_60 = local_60 - uVar3 & 0xffff;
          while (((DAT_ram_10000eac != '\0' || (DAT_ram_10000ec6 != '\0')) ||
                 (DAT_ram_10001011 != '\0'))) {
            FUN_ram_00015a2c();
          }
          if (*(uint *)(&DAT_ram_10000a3c + (uint)DAT_ram_10000cfa * 4) <=
              *(uint *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4)) {
            FUN_ram_000124a4();
            FUN_ram_00012798(1);
          }
        }
        if (_DAT_ram_10000e0c != 0) {
          FUN_ram_80056a44(0,_DAT_ram_10000e0c >> (DAT_ram_10000e58 == '\x01') + 0xc & 0xff,0);
        }
        FUN_ram_00009890();
      }
      if (DAT_ram_10000ce4 != '\0') {
        FUN_ram_0001c7a8(0xc0,0);
      }
      FUN_ram_00010fec(0x10002118,0x80,0xff);
      FUN_ram_000076c4(*(undefined1 *)puVar9,99,0,0,0,0,0);
      if (*puVar9 != 0) {
        FUN_ram_00018128(uVar7,1);
      }
      FUN_ram_000170ec(_DAT_ram_10000822,0);
      FUN_ram_000170ec(_DAT_ram_10000822,1);
      bVar10 = DAT_ram_800220a1;
      if ((_DAT_ram_10000cee != -1) && ((DAT_ram_802f2db0 & DAT_ram_800220a1) != 0)) {
        DAT_ram_802f6a89 = (byte)_DAT_ram_802f2d2e;
        FUN_ram_8003dc3c(1,1);
        DAT_ram_802f2db0 = DAT_ram_802f2db0 & ~bVar10;
      }
      return;
    }
  } while( true );
}

