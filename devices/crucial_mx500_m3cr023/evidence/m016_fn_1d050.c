// module: m016; entry: 0x1d050; function: FUN_ram_0001d050

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0001d050(int param_1)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort local_28 [2];
  
  FUN_ram_0000ff10(1,0);
  FUN_ram_00007944(0x41,0x26,1,param_1,0,0,0,0);
  puVar4 = (ushort *)(param_1 * 2 + 0x10000690);
  puVar5 = (ushort *)(param_1 * 2 + 0x10001a10);
  if ((DAT_ram_10000cbc == '\x01') && (uVar2 = *puVar4, uVar2 == _DAT_ram_1000095c)) {
    local_28[0] = _DAT_ram_1000095e;
  }
  else {
    if (_DAT_ram_1000080c == 0) {
      if (_DAT_ram_10000db4 == 0) {
        if (DAT_ram_10000dc8 == 0) {
          uVar2 = *puVar4;
          goto LAB_ram_0001d1a8;
        }
        DAT_ram_10000dc8 = DAT_ram_10000dc8 - 1;
        local_28[0] = *(ushort *)((uint)DAT_ram_10000dc8 * 2 + 0x10001b50);
        pbVar3 = (byte *)(local_28[0] + 0x802d0734);
        bVar1 = *pbVar3;
        *pbVar3 = bVar1 & 0xf0;
        *pbVar3 = bVar1 & 0xf0 | 8;
        FUN_ram_80070194(1);
      }
      else {
        FUN_ram_000170ec(_DAT_ram_10000822,0);
      }
    }
    else {
      DAT_ram_10000c00 = DAT_ram_10000c00 & 0xbf | 0x40;
      if (_DAT_ram_10000cfe < *puVar5) {
        DAT_ram_100009a6 = 0;
        FUN_ram_0000fa60(local_28,1);
        DAT_ram_100009a6 = 1;
      }
      else {
        FUN_ram_0000fa60(local_28,0);
      }
      pbVar3 = (byte *)(local_28[0] + 0x802d0734);
      bVar1 = *pbVar3;
      *pbVar3 = bVar1 & 0xf0;
      *pbVar3 = bVar1 & 0xf0 | 8;
      DAT_ram_10000c00 = DAT_ram_10000c00 & 0xbf;
    }
    uVar2 = *puVar4;
  }
LAB_ram_0001d1a8:
  *puVar5 = 0;
  if (uVar2 != 0xffff) {
    *(ushort *)((uint)DAT_ram_10000dc8 * 2 + 0x10001b50) = uVar2;
    DAT_ram_10000dc8 = DAT_ram_10000dc8 + 1;
  }
  *puVar4 = local_28[0];
  *(undefined2 *)(param_1 * 2 + 0x100006d4) = 0;
  DAT_ram_1000101a = 1;
  FUN_ram_0000fefc(1);
  FUN_ram_00007944(0x41,0x27,1,local_28[0],0,0,0,0);
  return;
}

