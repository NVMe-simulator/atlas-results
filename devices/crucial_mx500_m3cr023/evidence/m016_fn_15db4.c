// module: m016; entry: 0x15db4; function: FUN_ram_00015db4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00015db4(int param_1)

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  short sVar11;
  byte bVar12;
  byte bVar13;
  uint *unaff_r15;
  int iVar14;
  char cVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  
  bVar4 = false;
  if (param_1 == 1) {
    FUN_ram_00014a18();
    uVar1 = _DAT_ram_10000ff2;
  }
  else {
    uVar1 = _DAT_ram_10000924;
  }
  uVar16 = (uint)uVar1;
  uVar19 = _DAT_ram_100005bc;
  sVar11 = _DAT_ram_10000ef8;
  do {
    if (sVar11 == 0) {
      return;
    }
    while ((((DAT_ram_10000e9b & 1) != 0 || (DAT_ram_10000efb <= DAT_ram_10000ec6)) ||
           (0x1f < _DAT_ram_10000ea6))) {
      if (DAT_ram_10000610 != '\0') {
        return;
      }
      FUN_ram_00015a2c();
      FUN_ram_00014ecc();
    }
    bVar3 = true;
    uVar17 = 0;
    while (sVar11 != 0) {
      uVar2 = uVar19;
      if ((uint)DAT_ram_100008e9 - (uint)DAT_ram_100008d4 < uVar19) {
        uVar2 = (uint)DAT_ram_100008e9 - (uint)DAT_ram_100008d4;
      }
      bVar13 = 4;
      if ((DAT_ram_10000fcb & 2) == 0) {
        uVar9 = _DAT_ram_10000a34;
      }
      else {
        uVar9 = FUN_ram_8007e0a0(param_1);
        if (param_1 == 3) {
          bVar4 = true;
        }
      }
      uVar18 = *(uint *)(_DAT_ram_10001088 + uVar9 * 4);
      cVar15 = (char)uVar2;
      if (bVar3) {
        iVar14 = (uint)DAT_ram_10000eb0 * 0x44;
        unaff_r15 = (uint *)(iVar14 + 0x10004084);
        *(undefined1 *)(iVar14 + 0x100040c2) = 0;
        FUN_ram_00009ac4(uVar9);
        *(undefined1 *)(iVar14 + 0x100040bf) = 0;
        bVar12 = DAT_ram_10000868;
        if ((DAT_ram_10000fcb & 2) == 0) {
          if (param_1 == 1) {
LAB_ram_00015f96:
            bVar12 = DAT_ram_10000868;
            *(undefined2 *)(iVar14 + 0x100040c4) = 0xffff;
            bVar13 = 5;
          }
          else {
            *(ushort *)(iVar14 + 0x100040c4) = _DAT_ram_10000ea2;
          }
        }
        else {
          if ((!bVar4) && ((*(ushort *)((uint)_DAT_ram_10000ea2 * 0x10 + 0x1000564a) & 0x1000) != 0)
             ) {
            DAT_ram_10000868 = DAT_ram_10000868 & 0xdf | 0x20;
            DAT_ram_10000fa2 = '\x02';
          }
          bVar12 = DAT_ram_10000868;
          if (param_1 == 0 || param_1 == 2) {
            *(ushort *)(iVar14 + 0x100040c4) = _DAT_ram_10000ea2;
          }
          else {
            if (param_1 != 3) goto LAB_ram_00015f96;
            *(undefined2 *)(iVar14 + 0x100040c4) = 0xffff;
            *(undefined1 *)(iVar14 + 0x100040bf) = 1;
          }
        }
        cVar5 = DAT_ram_10000fa2;
        if ((bVar12 & 0x20) == 0) {
          *(ushort *)(iVar14 + 0x10004088) = _DAT_ram_1000095c;
          *(undefined2 *)(iVar14 + 0x1000408a) = _DAT_ram_10000942;
          *(undefined1 *)(iVar14 + 0x100040bd) = DAT_ram_1000093d;
          uVar7 = FUN_ram_000083b8();
          *(undefined1 *)(iVar14 + 0x100040be) = uVar7;
        }
        else {
          bVar13 = bVar13 | 2;
          *(char *)(iVar14 + 0x100040c3) = DAT_ram_10000fa2;
          if (cVar5 == '\x01') {
            uVar10 = ((uVar18 & 0x3fff0000) >> 0x10) << (DAT_ram_100008ea & 0x1f);
            *(short *)(iVar14 + 0x1000409c) = (short)uVar10;
            uVar8 = FUN_ram_0000da38(uVar10 & 0xffff,DAT_ram_100008d4,2);
            *(undefined2 *)(iVar14 + 0x1000409c) = uVar8;
          }
          else {
            *(ushort *)(iVar14 + 0x1000409c) =
                 (ushort)*(undefined4 *)(&DAT_ram_80022150 + (uint)DAT_ram_10001085 * 4) &
                 (ushort)uVar18;
          }
        }
        *(undefined1 *)(iVar14 + 0x100040c1) = 0x14;
        uVar10 = (uint)DAT_ram_1000093c;
        *(byte *)(iVar14 + 0x100040bc) = DAT_ram_1000093c;
        *(byte *)(iVar14 + 0x100040c0) = bVar13;
        *unaff_r15 = uVar9;
        bVar12 = DAT_ram_100008d4;
        *(byte *)(iVar14 + 0x100040ac) =
             (DAT_ram_10000922 << (DAT_ram_100008ea & 0x1f)) + DAT_ram_100008d4;
        *(char *)(iVar14 + 0x100040b4) = cVar15;
        *(ushort *)(iVar14 + 0x1000408c) = (ushort)bVar12 + (short)uVar16;
        *(undefined1 *)(iVar14 + 0x100040ad) = 0xff;
        bVar3 = false;
        DAT_ram_10000ec6 = DAT_ram_10000ec6 + 1;
        bVar12 = bVar13 & 2;
        if ((bVar13 & 2) == 0) {
          *(char *)(uVar10 + 0x10000ec8) = *(char *)(uVar10 + 0x10000ec8) + '\x01';
        }
        if (param_1 == 1) {
          DAT_ram_100009a4 = DAT_ram_100009a4 + '\x01';
        }
      }
      else {
        uVar10 = *(uint *)(&DAT_ram_80022150 + (uint)DAT_ram_10001085 * 4) & uVar18;
        if (((unaff_r15[0xf] & 2) == 0) ||
           ((uint)DAT_ram_100008ef <= (uint)*(byte *)((int)unaff_r15 + 0x3e))) {
          if (((uVar18 & 0x40000000) != 0) ||
             (((uint)_DAT_ram_1000095c !=
               ((uVar18 & 0x3fffffff) >> (DAT_ram_10001085 & 0x1f) & 0xffff) ||
              (_DAT_ram_100008e0 != uVar10 >> (DAT_ram_100008f0 & 0x1f))))) break;
          if ((uVar10 == _DAT_ram_100008f8 + 1) && ((DAT_ram_100008ee - 1 & uVar10) != 0)) {
            *(char *)((int)unaff_r15 + uVar17 + 0x30) =
                 *(char *)((int)unaff_r15 + uVar17 + 0x30) + cVar15;
            _DAT_ram_100008f8 = uVar10;
          }
          else {
            if (6 < uVar17) break;
            uVar17 = uVar17 + 1 & 0xff;
            *(char *)((int)unaff_r15 + uVar17 + 0x28) =
                 (char)((DAT_ram_100008ef - 1 & uVar10) << (DAT_ram_100008ea & 0x1f));
            *(char *)((int)unaff_r15 + uVar17 + 0x30) = cVar15;
            *(short *)((int)unaff_r15 + uVar17 * 2 + 8) = (short)uVar16;
            _DAT_ram_100008f8 = uVar10;
            if (uVar17 + 1 < 8) {
              *(undefined1 *)((int)unaff_r15 + uVar17 + 0x29) = 0xff;
            }
          }
        }
        else {
          if ((((uVar18 & 0x7fffffff) != 0x7fffffff) || (DAT_ram_10000fa2 != '\x02')) &&
             (((uVar18 & 0x60000000) != 0x60000000 ||
              ((((uVar18 & 0x7fffffff) == 0x7fffffff || (DAT_ram_10000fa2 != '\0')) ||
               ((DAT_ram_10000fa3 == -1 & uVar10) == 0)))))) break;
          *(char *)(unaff_r15 + 0xc) = (char)unaff_r15[0xc] + cVar15;
        }
        bVar12 = 0;
      }
      if ((!bVar4) &&
         (((((uVar18 & 0x80000000) != 0 && ((uVar18 & 0x60000000) != 0x60000000)) &&
           ((*(ushort *)((uint)_DAT_ram_10000ea2 * 0x10 + 0x1000564a) & 0x1000) == 0)) ||
          (uVar18 == 0xe0000000)))) {
        if (param_1 == 1) {
          while (DAT_ram_10000eab != '\0') {
            if (DAT_ram_10000eab == '\x01') {
              if (DAT_ram_100009a4 == '\0') break;
              uVar18 = *(uint *)((uint)_DAT_ram_10000ea2 * 0x10 + 0x1000563c);
              if ((uVar18 >> (DAT_ram_100008ea & 0x1f) <= uVar9) &&
                 (uVar9 <= (uVar18 + *(int *)((uint)_DAT_ram_10000ea2 * 0x10 + 0x10005640)) - 1 >>
                           (DAT_ram_100008ea & 0x1f))) break;
            }
            if (DAT_ram_10000610 != '\0') break;
            FUN_ram_00015a2c();
            FUN_ram_00014ecc();
          }
          uVar16 = (int)uVar16 >> (DAT_ram_100008ea & 0x1f);
          *(uint *)(&DAT_ram_1000101c + ((int)(uVar16 & 0x3f) >> 5) * 4) =
               (&DAT_ram_800220c8)[uVar16 & 0x1f] |
               *(uint *)(&DAT_ram_1000101c + ((int)(uVar16 & 0x3f) >> 5) * 4);
        }
        else {
          uVar16 = (uint)_DAT_ram_10000ea2;
          if (DAT_ram_10000602 == '\0') {
            _DAT_ram_5000a05c = _DAT_ram_5000a05c & 0xfef81fef;
          }
          else if (0x100 < _DAT_ram_100005bc) {
            uVar18 = (uint)DAT_ram_10000e9c;
            *(byte *)(uVar16 * 0x10 + 0x10005649) = DAT_ram_10000e9c;
            _DAT_ram_5000a5a4 = 1 << (uVar18 & 0x1f);
          }
          if ((*(ushort *)(uVar16 * 0x10 + 0x1000564a) & 0x80) == 0) {
            FUN_ram_8002456c(uVar2 & 0xff,uVar9,uVar19);
          }
        }
      }
      bVar6 = DAT_ram_10000fcb;
      bVar13 = DAT_ram_100008e9;
      *(char *)((int)unaff_r15 + 0x3e) = *(char *)((int)unaff_r15 + 0x3e) + '\x01';
      sVar11 = sVar11 + -1;
      uVar19 = uVar19 - (uVar2 & 0xff);
      _DAT_ram_10000a34 = _DAT_ram_10000a34 + 1;
      DAT_ram_100008d4 = 0;
      if ((bVar6 & 2) == 0) {
        if (param_1 == 1) {
          uVar16 = FUN_ram_0000da38(_DAT_ram_10000ff2,bVar13,1);
          _DAT_ram_10000ff2 = (ushort)uVar16;
        }
        else {
          uVar16 = FUN_ram_0000da38(_DAT_ram_10000924,bVar13,0);
          _DAT_ram_10000924 = (ushort)uVar16;
        }
      }
      else if ((param_1 == 0 || param_1 == 2) || param_1 == 3) {
        uVar16 = FUN_ram_0000da38(_DAT_ram_10000924,bVar13,0);
        _DAT_ram_10000924 = (ushort)uVar16;
      }
      else {
        uVar16 = FUN_ram_0000da38(_DAT_ram_10000ff2,bVar13,1);
        _DAT_ram_10000ff2 = (ushort)uVar16;
      }
      if ((bVar12 != 0) &&
         ((*(char *)((int)unaff_r15 + 0x3f) == '\x01' ||
          (*(char *)(_DAT_ram_100055c4 + 0x3f) == '\x02')))) break;
    }
    uVar17 = FUN_ram_00009ccc(DAT_ram_10000eb0);
    DAT_ram_10000eb0 = (byte)uVar17;
    FUN_ram_000076c4(uVar17 == DAT_ram_10000eb1,0x2f,1,0x21,0,0,0);
    if (DAT_ram_500000f6 == '\0') {
      if (DAT_ram_10000610 != '\0') {
        return;
      }
      FUN_ram_00015a2c();
    }
  } while( true );
}

