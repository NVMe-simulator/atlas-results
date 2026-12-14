// module: m016; entry: 0x6e9c; function: FUN_ram_00006e9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00006e9c(void)

{
  uint uVar1;
  
  FUN_ram_00007944(0x11,2,0,0,0,0,0,0);
  if (DAT_ram_1000107b != '\0') {
    FUN_ram_000062fc(62000);
  }
  FUN_ram_000067e8();
  if (DAT_ram_10000e7c != '\0') {
    FUN_ram_0001ac5c();
    FUN_ram_0001ac28(6);
  }
  if (((DAT_ram_10000862 & 4) != 0) && ((DAT_ram_50001386 & 1) != 0)) {
    FUN_ram_8003db74(0,1);
    _DAT_ram_802f2d2c = (ushort)DAT_ram_802f6a88;
    DAT_ram_802f6a88 = 0;
    DAT_ram_802f2db0 = DAT_ram_802f2db0 | DAT_ram_800220a0;
  }
  while (DAT_ram_10001011 != '\0') {
    FUN_ram_00018344();
  }
  DAT_ram_50000018 = DAT_ram_50000018 & 0xf9 | 6;
  FUN_ram_00006698();
  DAT_ram_50000018 = DAT_ram_50000018 & 0xf7 | 8;
  DAT_ram_50001205 = 0xff;
  FUN_ram_0000631c();
  if (((DAT_ram_1000001e & 2) != 0) && ((DAT_ram_1000111b & 0x40) != 0)) {
    FUN_ram_000061bc(2,7,0,0,0,0);
    DAT_ram_500000e2 = 0x18;
  }
  FUN_ram_00006388();
  DAT_ram_50000005 = DAT_ram_50000005 & 0xcf | 0x30;
  DAT_ram_5000000e = DAT_ram_5000000e | 0xc0;
  DAT_ram_5000000a = DAT_ram_5000000a | 10;
  DAT_ram_5000002f = DAT_ram_5000002f | 4;
  DAT_ram_50000009 = DAT_ram_50000009 | 0x4f;
  do {
  } while ((DAT_ram_5000003d & 8) != 0);
  do {
  } while ((DAT_ram_50000039 & 8) != 0);
  do {
  } while ((DAT_ram_50000030 & 8) != 0);
  do {
  } while ((_DAT_ram_50000c08 & 1) == 0);
  do {
  } while ((_DAT_ram_50000c08 & 0x10) == 0);
  _DAT_ram_50000980 = _DAT_ram_50000980 & 0xf0000000 | 0x10000021;
  do {
  } while ((_DAT_ram_50000c08 & 0x100) == 0);
  _DAT_ram_50000c04 = _DAT_ram_50000c04 & 0xfffffffd | 0x10f10000;
  DAT_ram_50000008 = DAT_ram_50000008 | 0x99;
  do {
  } while ((DAT_ram_50000031 & 8) != 0);
  DAT_ram_50000030 = DAT_ram_50000030 | 4;
  DAT_ram_50000031 = DAT_ram_50000031 | 4;
  DAT_ram_50000039 = DAT_ram_50000039 | 4;
  DAT_ram_5000003d = DAT_ram_5000003d | 4;
  FUN_ram_0000631c();
  uVar1 = Auxregs00c2;
  Auxregs00c2 = uVar1 | 4;
  uVar1 = Auxregs00c2;
  Auxregs00c2 = uVar1 & 0xffffffef;
  do {
    uVar1 = Auxregs00c3;
  } while ((uVar1 & 0x40000000) != 0);
  while (((DAT_ram_1000121c & 1) != 0 && (DAT_ram_10000e85 != '\0'))) {
    sleep(1);
  }
  return;
}

