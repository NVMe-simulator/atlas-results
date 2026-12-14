// module: m016; entry: 0x1e794; function: FUN_ram_0001e794

/* WARNING: Removing unreachable block (ram,0x0001e8fc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001e794(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = (uint *)(_DAT_ram_10001088 + param_1 * 4);
  if (param_2 != 0) {
    uVar2 = param_2 << 2;
    if (param_3 == 0) {
      if (uVar2 < 0x80) {
        uVar2 = 0;
        if ((param_2 & 0x3fffffff) != 0) {
          do {
            *puVar1 = 0xffffffff;
            puVar1 = puVar1 + 1;
            uVar2 = uVar2 + 1;
          } while (uVar2 < (param_2 & 0x3fffffff));
        }
      }
      else {
        FUN_ram_00010f10(puVar1,uVar2,0xffffffff,1);
      }
    }
    else if (uVar2 < 0x400) {
      uVar2 = 0;
      if ((param_2 & 0x3fffffff) != 0) {
        do {
          *puVar1 = ~*(uint *)(&DAT_ram_80022150 + (uint)DAT_ram_10001085 * 4) |
                    (uint)_DAT_ram_10000f64;
          uVar2 = uVar2 + 1;
          puVar1 = puVar1 + 1;
        } while (uVar2 < (param_2 & 0x3fffffff));
      }
    }
    else {
      uVar3 = 0;
      do {
        *(uint *)(uVar3 * 4 + 0x40080000) =
             ~*(uint *)(&DAT_ram_80022150 + (uint)DAT_ram_10001085 * 4) | (uint)_DAT_ram_10000f64;
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x80);
      FUN_ram_00010a90(0,0x40080000,0x40080200,0x200,0,1);
      FUN_ram_00010a90(0,0x40080000,0x40080400,0x400,0,1);
      FUN_ram_00010a90(0,0x40080000,0x40080800,0x800,0,1);
      FUN_ram_00010a90(0,0x40080000,0x40081000,0x1000,0,1);
      FUN_ram_00010a90(1,0x40080000,puVar1,uVar2,0,1);
      _DAT_ram_10000f6c = 0xffff;
    }
  }
  return;
}

