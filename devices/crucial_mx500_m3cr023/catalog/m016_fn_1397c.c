// module: m016; entry: 0x1397c; function: FUN_ram_0001397c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001397c(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  undefined1 extraout_r7;
  undefined2 *puVar6;
  byte bVar7;
  
  if (DAT_ram_100010cb != '\0') {
    FUN_ram_00013b0c();
  }
  puVar6 = (undefined2 *)(&DAT_ram_10000020 + param_1 * 2);
  _DAT_ram_100005c4 = FUN_ram_000062c0(*puVar6,DAT_ram_10000557);
  bVar5 = 0;
  bVar7 = 0;
  uVar2 = *puVar6;
  if (DAT_ram_1000007e != 0) {
    do {
      uVar3 = FUN_ram_000062dc(uVar2,DAT_ram_10000557);
      cVar1 = FUN_ram_000062dc(uVar3,DAT_ram_10000556);
      bVar5 = (&DAT_ram_800220a0)[(byte)(&DAT_ram_1000055c)[(byte)(cVar1 + bVar7)]] | bVar5;
      bVar7 = bVar7 + 1;
      uVar2 = *puVar6;
    } while (bVar7 < DAT_ram_1000007e);
  }
  uVar3 = FUN_ram_000062dc(uVar2,DAT_ram_10000557);
  uVar4 = FUN_ram_000062c0(uVar3,DAT_ram_10000556);
  DAT_ram_100010c6 = DAT_ram_10000554;
  DAT_ram_100010c7 = DAT_ram_10000556;
  DAT_ram_100010c8 = DAT_ram_10000557;
  DAT_ram_100010c9 = DAT_ram_10000018;
  DAT_ram_100010ca = DAT_ram_10000019;
  DAT_ram_10000554 = 1;
  DAT_ram_10000556 = DAT_ram_1000007e;
  DAT_ram_10000557 = DAT_ram_1000007e;
  DAT_ram_10000018 = bVar5;
  DAT_ram_10000019 = (&DAT_ram_800220a0)[*(byte *)((uVar4 & 0xff) + 0x10000560)];
  FUN_ram_0000dd04();
  FUN_ram_0000dd48();
  DAT_ram_100010cb = extraout_r7;
  return;
}

