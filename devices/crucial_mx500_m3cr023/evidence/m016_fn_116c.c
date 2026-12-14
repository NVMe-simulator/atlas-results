// module: m016; entry: 0x116c; function: FUN_ram_0000116c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_ram_0000116c(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)_DAT_ram_1000082e - (uint)_DAT_ram_10000dba & 0xffff;
  if ((uint)((int)(uint)_DAT_ram_10000042 >> 1) < uVar3) {
    uVar2 = FUN_ram_000062c0(_DAT_ram_100007a8,_DAT_ram_10000a14);
    uVar1 = FUN_ram_000062c0((uVar2 & 0xffff) * 100,uVar3);
    if (uVar1 != 0) goto LAB_ram_000011c0;
  }
  uVar1 = 100;
LAB_ram_000011c0:
  return uVar1 & 0xff;
}

