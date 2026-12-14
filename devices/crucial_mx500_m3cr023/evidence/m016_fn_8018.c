// module: m016; entry: 0x8018; function: FUN_ram_00008018

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00008018(int param_1)

{
  undefined1 *puVar1;
  
  puVar1 = _DAT_ram_10000540;
  _DAT_ram_10000540[4] = 0xff;
  *puVar1 = *(undefined1 *)
             (((int)((uint)DAT_ram_10000576 + (param_1 << (DAT_ram_10000555 & 0x1f))) >>
              (DAT_ram_1000062d & 0x1f)) + 0x10000560);
  return;
}

