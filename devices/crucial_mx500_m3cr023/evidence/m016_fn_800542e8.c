// module: m016; entry: 0x800542e8; function: FUN_ram_800542e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_800542e8(void)

{
  char cVar1;
  undefined1 *puVar2;
  
  FUN_ram_00007944(0x22,0xe,0,0,0,0,0,0);
  puVar2 = &DAT_ram_10001a54;
  _DAT_ram_10000d08 = puVar2;
  cVar1 = DAT_ram_10001a96;
  while (cVar1 != '\0') {
    FUN_ram_000094a4(0x801b9800,*(undefined2 *)(puVar2 + (uint)(byte)puVar2[0x43] * 2));
    puVar2 = _DAT_ram_10000d08;
    cVar1 = _DAT_ram_10000d08[0x43];
    _DAT_ram_10000d08[0x43] = cVar1 + '\x01';
    if ((char)(cVar1 + '\x01') == '\x01') {
      puVar2[0x43] = 0;
    }
    cVar1 = puVar2[0x42] + -1;
    puVar2[0x42] = cVar1;
  }
  FUN_ram_000119e8(0);
  return;
}

