// module: m016; entry: 0x800319f4; function: FUN_ram_800319f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_ram_800319f4(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int local_34;
  
  if ((&DAT_ram_802f6a88)[DAT_ram_10000cfa] == '\0') {
    FUN_ram_8003d874();
    DAT_ram_50001389 = (char)((int)(uint)DAT_ram_10000568 >> 1) - 1U | DAT_ram_50001389 & 0xe0;
    uVar1 = FUN_ram_000062dc(*(undefined4 *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4),
                             DAT_ram_10000557);
    uVar1 = uVar1 & 0xff;
    iVar3 = *(int *)(&DAT_ram_10000e0c + (uint)DAT_ram_10000cfa * 4) - uVar1;
    while (uVar1 != 0) {
      bVar5 = DAT_ram_1000056a >> 3;
      local_34 = iVar3;
      FUN_ram_0000ffd0(&local_34,&DAT_ram_10000577,&DAT_ram_10000576);
      _DAT_ram_100005c6 = (undefined2)local_34;
      iVar2 = FUN_ram_0000eba0(*(undefined2 *)(&DAT_ram_10000cec + (uint)DAT_ram_10000cfa * 2),0,
                               DAT_ram_1000056a,0,1,1);
      if (iVar2 != 0) {
        return 1;
      }
      FUN_ram_8003d6d4(_DAT_ram_10001058 & 0xffff,0,(&DAT_ram_802f6a88)[DAT_ram_10000cfa],
                       DAT_ram_1000056a,0xff);
      (&DAT_ram_802f6a88)[DAT_ram_10000cfa] =
           (&DAT_ram_802f6a88)[DAT_ram_10000cfa] + DAT_ram_10000636;
      iVar3 = iVar3 + 1;
      uVar1 = uVar1 - 1 & 0xff;
      while (DAT_ram_10001011 != '\0') {
        FUN_ram_00018344();
      }
      uVar4 = _DAT_ram_10001058 >> 3;
      for (; bVar5 != 0; bVar5 = bVar5 - 1) {
        *(undefined1 *)((uVar4 & 0xffff) + 0x50008000) = 0;
        uVar4 = (uVar4 & 0xffff) + 1;
      }
    }
  }
  return 0;
}

