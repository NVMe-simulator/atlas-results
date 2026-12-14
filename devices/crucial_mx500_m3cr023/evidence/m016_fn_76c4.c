// module: m016; entry: 0x76c4; function: FUN_ram_000076c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000076c4(int param_1,uint param_2,int param_3,undefined2 param_4,undefined2 param_5,
                     undefined2 param_6,undefined2 param_7)

{
  undefined4 uVar1;
  undefined2 extraout_r5;
  uint uVar2;
  int extraout_r6;
  char *extraout_r7;
  undefined2 local_38 [4];
  
  if (param_1 == 0) {
    return;
  }
  do {
  } while (DAT_ram_1000121f != '\0');
  DAT_ram_1000121f = 1;
  FUN_ram_00007684(0xfddf);
  FUN_ram_00007684(param_3);
  FUN_ram_00007684(param_2 >> 0x10);
  FUN_ram_00007684(param_2 & 0xffff);
  if (DAT_ram_1000107b != '\0') {
    _DAT_ram_5000120c = (undefined2)param_2;
  }
  if (param_3 != 0) {
    local_38[0] = param_4;
    local_38[1] = param_5;
    local_38[2] = param_6;
    local_38[3] = param_7;
    uVar2 = 0;
    if (0 < param_3) {
      do {
        FUN_ram_00007684(local_38[uVar2]);
        if (*extraout_r7 != '\0') {
          _DAT_ram_5000120c = extraout_r5;
        }
        uVar2 = extraout_r6 + 1U & 0xff;
      } while ((int)uVar2 < param_3);
    }
  }
  *(uint *)(&DAT_ram_80322d20 + (param_2 >> 5) * 4) =
       *(uint *)(&DAT_ram_80322d20 + (param_2 >> 5) * 4) | 1 << (param_2 & 0x1f);
  *(byte *)(_DAT_ram_10000540 + 0x8a) = *(byte *)(_DAT_ram_10000540 + 0x8a) | 1;
  uVar1 = 0;
  DAT_ram_50000003 = 0;
  if ((((DAT_ram_1000001e & 4) != 0) || (DAT_ram_10000ca8 != '\0')) || (DAT_ram_100009af == '\x1f'))
  {
    uVar1 = 1;
  }
  FUN_ram_00010284(uVar1);
  FUN_ram_00007944(0x41,0x76,0,0,0,0,0,0xd);
  FUN_ram_0000d4fc();
  FUN_ram_80041b2c();
  *(byte *)(_DAT_ram_10000540 + 0x8a) = *(byte *)(_DAT_ram_10000540 + 0x8a) | 1;
  FUN_ram_0000d558();
  DAT_ram_10000b29 = DAT_ram_10000b29 + '\x01';
  DAT_ram_10000b28 = 1;
  FUN_ram_8003bc78();
  do {
  } while( true );
}

