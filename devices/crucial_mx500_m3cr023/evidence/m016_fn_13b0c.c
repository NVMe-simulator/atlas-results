// module: m016; entry: 0x13b0c; function: FUN_ram_00013b0c

void FUN_ram_00013b0c(void)

{
  undefined1 *extraout_r6;
  
  if (DAT_ram_100010cb != '\0') {
    DAT_ram_10000554 = DAT_ram_100010c6;
    DAT_ram_10000556 = DAT_ram_100010c7;
    DAT_ram_10000018 = DAT_ram_100010c9;
    DAT_ram_10000019 = DAT_ram_100010ca;
    DAT_ram_10000557 = DAT_ram_100010c8;
    FUN_ram_0000dd04();
    FUN_ram_0000dd48();
    *extraout_r6 = 0;
  }
  return;
}

