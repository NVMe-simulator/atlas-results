// module: m016; entry: 0x80058038; function: FUN_ram_80058038

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_80058038(byte *param_1,byte *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_5c;
  uint local_54;
  int local_48;
  
  bVar1 = false;
  uVar9 = (uint)*(ushort *)(_DAT_ram_10000d08 + 2 + (uint)*param_1 * 0x10 + (uint)*param_2 * 2);
  iVar7 = (int)uVar9 >> (DAT_ram_100008f0 & 0x1f);
  uVar9 = uVar9 & DAT_ram_100008ef - 1 & 0xff;
  uVar10 = ((uint)*param_1 +
            (uint)DAT_ram_10000557 * iVar7 + (uint)DAT_ram_10000556 * (uint)*param_2 <<
           (DAT_ram_100008f0 & 0x1f)) + uVar9;
  bVar2 = false;
  uVar11 = 0;
  if (uVar9 < DAT_ram_100008ef) {
    do {
      if ((_DAT_ram_100010d8 <= _DAT_ram_10000ffe) ||
         ((DAT_ram_100008b5 == '\x02' || DAT_ram_100008b5 == '\x04') || DAT_ram_100008b5 == '\a'))
      break;
      uVar12 = *(uint *)(*(int *)(&DAT_ram_10001048 +
                                 (uint)DAT_ram_10000d0f * 4 + (uint)DAT_ram_10000d0e * 4) +
                        uVar10 * 4);
      bVar3 = false;
      uVar13 = uVar12;
      if (uVar12 != 0xffffffff) {
        uVar13 = uVar12 & 0x7fffffff;
        local_5c = *(uint *)(_DAT_ram_10001088 + uVar12 * 4);
        uVar12 = (uint)DAT_ram_10001085;
        if ((local_5c & 0x60000000) == 0x40000000) {
          local_5c = *(uint *)((local_5c & 0xffff) * 4 + -0x7fdf50e4);
          local_54 = local_5c >> (uVar12 & 0x1f);
        }
        else {
          local_54 = (local_5c & 0x3fffffff) >> (uVar12 & 0x1f);
        }
        local_54 = local_54 & 0xffff;
        local_5c = *(uint *)(&DAT_ram_80022150 + uVar12 * 4) & local_5c;
        if ((local_54 == _DAT_ram_10000d0c) && (uVar10 == local_5c)) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        local_48 = 0;
        if ((bVar2) && ((DAT_ram_100008ee - 1 & uVar9) == 0)) {
          uVar11 = uVar11 + 1 & 0xff;
        }
        else if (bVar2) {
          local_48 = 1;
        }
        bVar2 = true;
      }
      else {
        if (bVar2) {
          uVar11 = uVar11 + 1 & 0xff;
        }
        bVar2 = false;
      }
      FUN_ram_000076c4(8 < uVar11,0x6b,2,uVar11,0xa1,0,0);
      puVar8 = _DAT_ram_100055c4;
      if (bVar2) {
        if (local_48 == 0) {
          if (uVar11 == 0) {
            iVar6 = (uint)DAT_ram_10000eb0 * 0x44;
            _DAT_ram_100055c4 = (undefined4 *)(iVar6 + 0x10004084);
            *(undefined2 *)(iVar6 + 0x100040c4) = 0xffff;
            *(undefined4 *)(iVar6 + 0x10004084) = 0x5fff0000;
            *(ushort *)(iVar6 + 0x10004088) = _DAT_ram_10000d0c;
            *(short *)(iVar6 + 0x1000408a) = (short)iVar7;
            *(byte *)(iVar6 + 0x100040bc) = *param_1;
            *(byte *)(iVar6 + 0x100040bd) = *param_2;
            uVar4 = FUN_ram_000083b8();
            puVar8 = _DAT_ram_100055c4;
            *(undefined1 *)((int)_DAT_ram_100055c4 + 0x3a) = uVar4;
            *(undefined1 *)((int)puVar8 + 0x3d) = 0x14;
            *(undefined1 *)(puVar8 + 0xf) = 8;
            *(undefined1 *)((int)puVar8 + 0x29) = 0xff;
            *(undefined1 *)((int)puVar8 + 0x3e) = 0;
            DAT_ram_10000eb0 = FUN_ram_00009ccc(DAT_ram_10000eb0);
            DAT_ram_10000ec6 = DAT_ram_10000ec6 + '\x01';
            *(char *)(*param_1 + 0x10000ec8) = *(char *)(*param_1 + 0x10000ec8) + '\x01';
          }
          puVar8 = _DAT_ram_100055c4;
          *(undefined2 *)((int)_DAT_ram_100055c4 + uVar11 * 2 + 8) = _DAT_ram_10000924;
          *(undefined2 *)((int)puVar8 + uVar11 * 2 + 0x18) = _DAT_ram_10000932;
          *(char *)((int)puVar8 + uVar11 + 0x28) = (char)(uVar9 << (DAT_ram_100008ea & 0x1f));
          if (uVar11 + 1 < 8) {
            *(undefined1 *)((int)puVar8 + uVar11 + 0x29) = 0xff;
          }
          *(char *)((int)puVar8 + uVar11 + 0x30) = DAT_ram_100008e9;
        }
        else {
          *(char *)((int)_DAT_ram_100055c4 + uVar11 + 0x30) =
               *(char *)((int)_DAT_ram_100055c4 + uVar11 + 0x30) + DAT_ram_100008e9;
        }
        *(char *)((int)puVar8 + 0x3e) = *(char *)((int)puVar8 + 0x3e) + '\x01';
        uVar12 = (uint)_DAT_ram_10001000;
        *(uint *)(uVar12 * 4 + -0x7fdfd0e4) = uVar13;
        *(ushort *)(uVar12 * 2 + -0x7fdf90e4) = _DAT_ram_10000d0c;
        _DAT_ram_10001000 = FUN_ram_00009d34();
        _DAT_ram_10000ffe = _DAT_ram_10000ffe + 1;
        _DAT_ram_100008b0 = _DAT_ram_100008b0 + -1;
        if ((DAT_ram_10000c00 & 1) == 0) {
          _DAT_ram_10000d1c = _DAT_ram_10000d1c + 1;
        }
        bVar1 = true;
        _DAT_ram_10000932 = FUN_ram_0000da38(_DAT_ram_10000932,DAT_ram_100008e9,3);
        _DAT_ram_10000924 = FUN_ram_0000da38(_DAT_ram_10000924,DAT_ram_100008e9,0);
        FUN_ram_80057ed0();
        if (((DAT_ram_10000660 & 0x40) != 0) && (iVar6 = FUN_ram_80057f50(), iVar6 != 0)) {
          _DAT_ram_10000932 = FUN_ram_0000da38(_DAT_ram_10000932,DAT_ram_10000568,3);
          FUN_ram_80057fbc();
          bVar2 = false;
          uVar11 = 0;
        }
        FUN_ram_80052ccc();
      }
      uVar9 = uVar9 + 1 & 0xff;
      uVar10 = uVar10 + 1;
      iVar6 = (uint)*param_1 * 0x10 + (uint)*param_2 * 2;
      *(short *)(_DAT_ram_10000d08 + iVar6 + 2) = *(short *)(_DAT_ram_10000d08 + iVar6 + 2) + 1;
    } while (uVar9 < DAT_ram_100008ef);
  }
  if (bVar1) {
    bVar5 = FUN_ram_000062dc(*param_1 + 1,DAT_ram_10000556);
    *param_1 = bVar5;
    if (bVar5 == 0) {
      bVar5 = FUN_ram_000062dc(*param_2 + 1,DAT_ram_10000554);
      *param_2 = bVar5;
    }
  }
  return;
}

