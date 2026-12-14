// module: m016; entry: 0x8005dd7c; function: FUN_ram_8005dd7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_8005dd7c(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)(CONCAT11(DAT_ram_5000a08e,DAT_ram_5000a08d) + 0x801ba440);
  if (*pcVar1 == -2) {
    FUN_ram_80023f5c(4);
  }
  else {
    DAT_ram_10000601 = 1;
    DAT_ram_100005fe = 0;
    _DAT_ram_100005bc = 1;
    FUN_ram_80062f84();
    if (_DAT_ram_40000000 < 0xfe) {
      *pcVar1 = (char)_DAT_ram_40000000;
    }
  }
  return;
}

