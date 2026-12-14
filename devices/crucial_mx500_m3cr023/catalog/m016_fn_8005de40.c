// module: m016; entry: 0x8005de40; function: FUN_ram_8005de40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8005de40(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort *extraout_r6;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar5 = (uint)DAT_ram_5000a08c;
  uVar4 = (int)(DAT_ram_5000a08c & 0xf0) >> 4;
  uVar9 = (uint)DAT_ram_5000a08d;
  uVar10 = (uint)DAT_ram_5000a08e;
  if (((((uVar5 & 0xf) < (uint)DAT_ram_10000556) && (uVar4 < DAT_ram_10000554)) &&
      (uVar9 < DAT_ram_10000636)) && ((int)uVar10 < 1 << (DAT_ram_1000003e & 0x1f))) {
    FUN_ram_8004a6c0();
    FUN_ram_00010e84(0x40000000,(uint)DAT_ram_5000a094 << 9,0);
    if ((DAT_ram_1000000a & 1) == 0) {
      uVar10 = _DAT_ram_1000062e * uVar10 & 0xffff;
    }
    else {
      uVar4 = (uVar4 << (DAT_ram_1000003e & 0x1f)) + uVar10 & 0xff;
      uVar10 = 0;
    }
    uVar7 = 0;
    if (0 < (int)(_DAT_ram_1000062e - 1)) {
      do {
        uVar6 = uVar7 + uVar10 & 0xffff;
        iVar1 = FUN_ram_8005ddf4(uVar6);
        if (iVar1 == 0) {
          *(uint *)(uVar7 * 4 + 0x40000000) =
               (uint)*(byte *)(uVar6 + 0x801ba440) + _DAT_ram_10000d9c;
        }
        else {
          uVar3 = (uVar5 & 0xf) * 4;
          if (((uint)(byte)(&DAT_ram_800220a0)[uVar9] &
              *(uint *)((uVar6 * 8 + uVar4) * 4 + -0x7fe8ec00) >> (uVar3 & 0x1f)) == 0) {
            uVar8 = 0xffff;
            uVar2 = 1;
            if (1 < _DAT_ram_10000034) {
              do {
                if ((ushort)(&DAT_ram_800b4000)[uVar2 * 0x80 + uVar4 * 0x10 + uVar3 + uVar9] ==
                    uVar6) {
                  uVar8 = uVar2;
                  break;
                }
                uVar2 = uVar2 + 1 & 0xffff;
              } while (uVar2 < _DAT_ram_10000034);
            }
            if (uVar8 == 0xffff) {
              *(undefined4 *)(uVar7 * 4 + 0x40000000) = 0;
            }
            else {
              *(uint *)((uint)(ushort)(&DAT_ram_800b4000)[uVar8 * 0x80] * 4 + 0x40000000) =
                   (uint)*(byte *)((ushort)(&DAT_ram_800b4000)[uVar8 * 0x80] + 0x801ba440) +
                   _DAT_ram_10000d9c;
            }
          }
          else {
            *(undefined4 *)(uVar7 * 4 + 0x40000000) = 0xffffffff;
          }
        }
        uVar7 = uVar7 + 1 & 0xffff;
      } while ((int)uVar7 < (int)(*extraout_r6 - 1));
    }
    _DAT_ram_100005bc = (uint)DAT_ram_5000a094;
    DAT_ram_10000601 = 1;
    FUN_ram_80062dcc();
  }
  else {
    FUN_ram_80023f5c(4);
  }
  return;
}

