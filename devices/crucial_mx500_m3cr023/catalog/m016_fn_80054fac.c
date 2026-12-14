// module: m016; entry: 0x80054fac; function: FUN_ram_80054fac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80054fac(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint local_40;
  
  FUN_ram_00008418();
  uVar1 = (uint)DAT_ram_10000cfa;
  uVar3 = *(uint *)(&DAT_ram_10000e0c + uVar1 * 4);
  if (uVar3 < *(uint *)(&DAT_ram_10000a3c + uVar1 * 4)) {
    do {
      if (((&DAT_ram_802f6a88)[uVar1] == '\0') && ((DAT_ram_10000660 & 8) != 0)) {
        FUN_ram_8003d874();
        uVar3 = *(uint *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4);
      }
      local_40 = uVar3;
      FUN_ram_0000ffd0(&local_40,&DAT_ram_10000577,&DAT_ram_10000576);
      _DAT_ram_100005c6 = (undefined2)local_40;
      iVar2 = FUN_ram_000062dc(*(undefined4 *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4),
                               DAT_ram_10000557);
      uVar1 = (uint)DAT_ram_1000100e;
      if (iVar2 == DAT_ram_10000557 - 1) {
        DAT_ram_802f44e8 = DAT_ram_802f44e8 + '\x01';
        FUN_ram_8003da6c(uVar1,0,0,0,0);
        _DAT_ram_802f6a90 = _DAT_ram_802f6a90 + 1;
        DAT_ram_1000100e = FUN_ram_00009d84(DAT_ram_1000100e);
        DAT_ram_10001011 = DAT_ram_10001011 + '\x01';
        FUN_ram_00007d8c(DAT_ram_1000068c | 0x40,(&DAT_ram_802f6a88)[DAT_ram_10000cfa],
                         *(undefined1 *)
                          (*(ushort *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2) + 0x801ba440)
                         ,_DAT_ram_10000e30,0xaa);
      }
      else {
        iVar2 = uVar1 * 0x10;
        *(ushort *)(iVar2 + 0x10006c44) = (ushort)DAT_ram_10000568 * (ushort)DAT_ram_10000636;
        *(undefined2 *)(iVar2 + 0x10006c46) = 0x17;
        *(undefined2 *)(iVar2 + 0x10006c42) = 0;
        *(undefined1 *)(iVar2 + 0x10006c49) = 0;
        *(ushort *)(iVar2 + 0x10006c4a) = (ushort)(byte)(&DAT_ram_802f6a88)[DAT_ram_10000cfa];
        DAT_ram_1000100e = FUN_ram_00009d84(uVar1);
        DAT_ram_10001011 = DAT_ram_10001011 + '\x01';
        _DAT_ram_802f6a90 = _DAT_ram_802f6a90 + 1;
        FUN_ram_00007d8c(DAT_ram_1000068c | 0x40,(&DAT_ram_802f6a88)[DAT_ram_10000cfa],
                         *(undefined1 *)
                          (*(ushort *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2) + 0x801ba440)
                         ,_DAT_ram_10000e30,0xbb);
        (&DAT_ram_802f6a88)[DAT_ram_10000cfa] =
             DAT_ram_10000636 + (&DAT_ram_802f6a88)[DAT_ram_10000cfa];
      }
      while (DAT_ram_10001011 != '\0') {
        FUN_ram_00018344();
      }
      FUN_ram_0000f160(*(undefined2 *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2),0,1,0);
      FUN_ram_00019090(_DAT_ram_100005c6,DAT_ram_10000577,DAT_ram_10000576,0xffff);
      uVar1 = (uint)DAT_ram_10000cfa;
      uVar3 = *(uint *)(&DAT_ram_10000e0c + uVar1 * 4) + 1;
      *(uint *)(&DAT_ram_10000e0c + uVar1 * 4) = uVar3;
    } while (uVar3 < *(uint *)(&DAT_ram_10000a3c + uVar1 * 4));
  }
  return;
}

