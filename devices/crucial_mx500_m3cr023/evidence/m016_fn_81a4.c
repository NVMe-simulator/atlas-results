// module: m016; entry: 0x81a4; function: FUN_ram_000081a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000081a4(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)(_DAT_ram_10004080 + 0x48);
  DAT_ram_1000062a = 0;
  DAT_ram_100005c8 = FUN_ram_000084d8(_DAT_ram_10000954);
  FUN_ram_00008448(_DAT_ram_10000940);
  FUN_ram_00008018(DAT_ram_100005c8);
  FUN_ram_00008714(DAT_ram_10000577,DAT_ram_10000576);
  iVar1 = _DAT_ram_10000540;
  *(undefined1 *)(_DAT_ram_10000540 + 8) = DAT_ram_10000069;
  bVar2 = DAT_ram_1000062a;
  if (DAT_ram_10001100 == '\0') {
    *(ushort *)(_DAT_ram_10000544 + 0x110) =
         (ushort)DAT_ram_1000062a * 2 | _DAT_ram_100008da & *(ushort *)(_DAT_ram_10000544 + 0x110);
    *(byte *)(iVar1 + 0x10c) = *(byte *)(iVar1 + 0x10c) & 0xfc | bVar2;
  }
  else {
    *(byte *)(iVar1 + 0x10c) = *(byte *)(iVar1 + 0x10c) & 0xfc | DAT_ram_1000062a;
  }
  *(byte *)(iVar1 + 0x48) = *(byte *)(iVar1 + 0x48) & 0xfd;
  *(undefined1 *)(iVar1 + 0xc) = 5;
  do {
    do {
      if (DAT_ram_10000636 <= bVar2) {
        FUN_ram_00007ff4();
        if ((DAT_ram_10000861 & 0x10) == 0) {
          if (*(short *)(_DAT_ram_10004080 + 0x4c) != -1) {
            FUN_ram_000080e8(*(short *)(_DAT_ram_10004080 + 0x4c),
                             *(undefined1 *)(_DAT_ram_10004080 + 0x4e),
                             *(undefined1 *)(_DAT_ram_10004080 + 0x4f));
          }
        }
        DAT_ram_1000062a = 0;
        *(undefined1 *)(_DAT_ram_10000540 + 4) = 0xff;
        return;
      }
      FUN_ram_0000dbec(DAT_ram_10000568,uVar3,1);
      iVar1 = _DAT_ram_10000540;
      if (DAT_ram_10001100 == '\0') {
        *(ushort *)(_DAT_ram_10000544 + 0x110) =
             _DAT_ram_100008da & *(ushort *)(_DAT_ram_10000544 + 0x110) |
             (ushort)DAT_ram_1000062a * 2;
        *(byte *)(iVar1 + 0x10c) = *(byte *)(iVar1 + 0x10c) & 0xfc | DAT_ram_1000062a;
      }
      else {
        *(byte *)(_DAT_ram_10000540 + 0x10c) =
             *(byte *)(_DAT_ram_10000540 + 0x10c) & 0xfc | DAT_ram_1000062a;
      }
      *(undefined1 *)(iVar1 + 0x54) = *(undefined1 *)(iVar1 + 0x124);
      *(undefined1 *)(iVar1 + 0x48) = 7;
      *(undefined1 *)(iVar1 + 0x14) = 7;
      DAT_ram_1000062a = DAT_ram_1000062a + 1;
      uVar3 = FUN_ram_0000da38(uVar3,DAT_ram_10000568,0);
      bVar2 = DAT_ram_1000062a;
    } while (DAT_ram_10000636 <= DAT_ram_1000062a);
    FUN_ram_0000ee18(0);
    bVar2 = DAT_ram_1000062a;
  } while( true );
}

