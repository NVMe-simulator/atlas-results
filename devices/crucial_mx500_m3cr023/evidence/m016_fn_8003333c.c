// module: m016; entry: 0x8003333c; function: FUN_ram_8003333c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_8003333c(int param_1)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  int *piVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  
  uVar7 = (uint)DAT_ram_10000cfa;
  (&DAT_ram_10000d10)[uVar7] = 0xff;
  *(undefined4 *)(&DAT_ram_10000e0c + uVar7 * 4) = 0;
  uVar3 = *(ushort *)(&DAT_ram_10000cec + uVar7 * 2);
  if (uVar3 < _DAT_ram_10000038) {
    puVar8 = (uint *)(&DAT_ram_10000a3c + uVar7 * 4);
  }
  else {
    iVar1 = FUN_ram_000093c0(0x801ea840);
    puVar8 = (uint *)(&DAT_ram_10000a3c + (uint)DAT_ram_10000cfa * 4);
    uVar3 = *(ushort *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2);
    if (iVar1 == 0) {
      *puVar8 = _DAT_ram_10000a38;
      goto LAB_ram_800333f4;
    }
  }
  *puVar8 = (uint)_DAT_ram_10000fb0;
LAB_ram_800333f4:
  iVar1 = FUN_ram_80031bd0(uVar3,1);
  uVar7 = (uint)DAT_ram_10000cfa;
  if ((uVar7 == 0) || (DAT_ram_10000e54 != '\0')) {
    if ((DAT_ram_100009cf & 0x40) != 0 && param_1 != 0) {
      return 1;
    }
    bVar6 = DAT_ram_10000868 & 0x10;
    if ((((DAT_ram_10000868 & 0x10) != 0 || iVar1 != 0) ||
        (*(short *)(&DAT_ram_10000cec + uVar7 * 2) != *(short *)(&DAT_ram_10000688 + uVar7 * 2))) ||
       (*(uint *)(&DAT_ram_10000680 + uVar7 * 4) != _DAT_ram_10000e50)) {
      if ((uVar7 != 0) &&
         (*(short *)(&DAT_ram_10000cec + uVar7 * 2) != *(short *)(&DAT_ram_10000688 + uVar7 * 2))) {
        FUN_ram_00010f10(0x801e9440,0x400,0,1);
        _DAT_ram_100007a0 = 0xffff;
        bVar6 = DAT_ram_10000868 & 0x10;
      }
      if (bVar6 == 0) {
        FUN_ram_80038c54(0,0);
      }
      if ((DAT_ram_100009cd & 0x10) != 0 && param_1 != 0) {
        return 1;
      }
      uVar7 = (uint)DAT_ram_10000cfa;
      piVar4 = (int *)((uint)*(ushort *)(&DAT_ram_10000cec + uVar7 * 2) * 4 + -0x7fe33bc0);
      if (*piVar4 == -1) {
        *piVar4 = 0;
      }
      DAT_ram_10000fb6 = (&DAT_ram_1000068c)[uVar7];
      *(undefined4 *)(&DAT_ram_10000e0c + uVar7 * 4) = 0;
      FUN_ram_00007944(0x41,0xfb,2,1,0xff02,0,0,0);
      FUN_ram_800314b4(*(undefined2 *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2),
                       *(undefined4 *)(&DAT_ram_10001040 + (uint)DAT_ram_10000cfa * 4),1);
      uVar7 = (uint)DAT_ram_10000cfa;
    }
    if (uVar7 != 0) {
      uVar9 = 0;
      uVar5 = (int)(_DAT_ram_10000040 + 7) >> 3;
      if (uVar5 != 0) {
        do {
          *(byte *)(uVar9 + 0x801b9800) =
               *(byte *)(uVar9 + 0x801e9440) | *(byte *)(uVar9 + 0x801b9800);
          uVar9 = uVar9 + 1 & 0xffff;
        } while (uVar9 < uVar5);
      }
      if (_DAT_ram_100007a0 != 0xffff) {
        FUN_ram_00007944(0x41,0xfb,2,1,0xff0d,0,0,0);
        FUN_ram_00007944(0x41,0xfb,2,1,_DAT_ram_100007a0,0,0,0);
        iVar2 = FUN_ram_000093c0(0x801e9440,_DAT_ram_100007a0 & 0x7fff);
        if (iVar2 == 0) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        _DAT_ram_100007a0 = _DAT_ram_100007a0 | 0x8000;
        uVar7 = (uint)DAT_ram_10000cfa;
      }
    }
    FUN_ram_0000944c(0x801b9800,*(undefined2 *)(&DAT_ram_10000cec + uVar7 * 2));
    _DAT_ram_10000e50 = _DAT_ram_10000810;
    uVar7 = (uint)DAT_ram_10000cfa;
    *(uint *)(&DAT_ram_10000e0c + uVar7 * 4) = _DAT_ram_10000810;
    if (iVar1 == 0) {
      _DAT_ram_10000e08 = *(ushort *)(&DAT_ram_10000cec + uVar7 * 2);
      if ((_DAT_ram_10000e08 < _DAT_ram_10000038) ||
         (iVar1 = FUN_ram_000093c0(0x801ea840), iVar1 != 0)) {
        uVar7 = (uint)_DAT_ram_10000fb0;
        if ((DAT_ram_10000660 & 8) != 0) {
          FUN_ram_800319f4();
        }
      }
      else {
        uVar7 = _DAT_ram_10000a38;
      }
      if (*(uint *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4) <= uVar7) {
        return 0;
      }
      if (_DAT_ram_10000e50 < uVar7) {
        return 0;
      }
    }
    FUN_ram_00007944(0x41,0xfb,2,1,0xff03,0,0,0);
    FUN_ram_80031378(*(undefined2 *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2),0x50,0);
  }
  return 0;
}

