// module: m016; entry: 0x80043d54; function: FUN_ram_80043d54

void FUN_ram_80043d54(byte *param_1)

{
  if ((DAT_ram_50000009 & 0xf) != 0) {
    DAT_ram_50000009 = DAT_ram_50000009 & 0xf0;
    *param_1 = *param_1 | 8;
  }
  return;
}

