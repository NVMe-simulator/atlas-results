// module: m016; entry: 0x2330; function: FUN_ram_00002330

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00002330(void)

{
  byte bVar1;
  uint uVar2;
  
  if ((DAT_ram_10001116 & 0x10) == 0) {
    FUN_ram_000078ac(0,DAT_ram_1000111b >> 7);
    FUN_ram_000078ac(5,DAT_ram_1000111b >> 7);
  }
  if (((_DAT_ram_5000a088 & 0x8000) != 0) && ((_DAT_ram_5000a088 & 0xff) == 0x27)) {
    _DAT_ram_10000984 = _DAT_ram_10000984 + 1;
    bVar1 = (&DAT_ram_800239dc)[DAT_ram_5000a08a];
    uVar2 = (uint)bVar1;
    DAT_ram_10000600 = (char)((int)(uVar2 & 0xc0) >> 6);
    DAT_ram_10000603 = FUN_ram_00007b00(&DAT_ram_80023ba4,DAT_ram_5000a08a);
    DAT_ram_50001803 = 1;
    DAT_ram_50001807 = DAT_ram_50001807 | 1;
    DAT_ram_100005fc = '\0';
    if (DAT_ram_10000600 == '\0') {
      do {
      } while (DAT_ram_500000f1 != '\0');
      FUN_ram_00009890();
      DAT_ram_500007fd = DAT_ram_500007fd & 0xef;
      _DAT_ram_100008c8 = 0xffffffff;
      _DAT_ram_100008c4 = 0xffffffff;
    }
    if (DAT_ram_100005fc == '\0') {
      if (((DAT_ram_10000b4e & 4) != 0) &&
         (((bVar1 & 0x80) != 0 || (bVar1 & 0x40) != 0 ||
          ((((((((((uVar2 == 3 || uVar2 == 10) || uVar2 == 0x1a) || uVar2 == 0x1c) || uVar2 == 0x1d)
               || uVar2 == 0x1f) || uVar2 == 0x21) || uVar2 == 0x22) || uVar2 == 0x25) ||
           uVar2 == 0x28) || uVar2 == 0x29)))) {
        if ((uVar2 == 0x25) && (DAT_ram_5000a08c == -0x20)) {
          _DAT_ram_10000f74 = 0x12;
          DAT_ram_5000a094 = 0x12;
          DAT_ram_5000a08c = '\0';
        }
        uVar2 = 0;
      }
      if ((uVar2 == 0x87 || uVar2 == 0x88) &&
         (DAT_ram_10000b24 == '\x01' || DAT_ram_10000b24 == '\x04')) {
        uVar2 = 0;
      }
      (*(code *)(&PTR_FUN_ram_80024f74_ram_80023adc)[uVar2])();
    }
    DAT_ram_10000bdc = (undefined1)uVar2;
  }
  if ((DAT_ram_10001116 & 0x10) == 0) {
    FUN_ram_000078ac(0,DAT_ram_1000111b >> 7 ^ 1);
    FUN_ram_000078ac(5,DAT_ram_1000111b >> 7 ^ 1);
  }
  return;
}

