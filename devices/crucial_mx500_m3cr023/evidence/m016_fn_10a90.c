// module: m016; entry: 0x10a90; function: FUN_ram_00010a90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_00010a90(int param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  uint uVar1;
  
  while (param_4 != 0) {
    if (param_4 < 0x2000001) {
      uVar1 = param_4;
    }
    else {
      uVar1 = 0x2000000;
    }
    do {
    } while (DAT_ram_50000220 == '\0');
    DAT_ram_50000201 = 0xc0;
    param_4 = param_4 - uVar1;
    _DAT_ram_50000204 = uVar1;
    _DAT_ram_50000208 = param_3;
    _DAT_ram_5000020c = param_2;
    switch(param_1) {
    case 0:
      param_1 = 0;
      do {
      } while (param_2 >> 0x18 != 0x40);
      do {
      } while (param_3 >> 0x18 != 0x40);
      DAT_ram_50000201 = 0xc0;
      break;
    case 1:
      param_1 = 1;
      do {
      } while (param_2 >> 0x18 != 0x40);
      do {
      } while (param_3 >> 0x1c < 8);
      FUN_ram_00005f58();
      DAT_ram_50000201 = DAT_ram_50000201 & 0xdf | 0x10;
      param_3 = param_3 + uVar1;
      break;
    case 2:
      param_1 = 2;
      FUN_ram_00005f44();
      DAT_ram_50000201 = DAT_ram_50000201 & 0xef | 0x20;
      param_2 = param_2 + uVar1;
      break;
    case 3:
      param_1 = 3;
      do {
      } while (param_2 >> 0x1c < 8);
      do {
      } while (param_3 >> 0x1c < 8);
      FUN_ram_00005f58();
      DAT_ram_50000201 = DAT_ram_50000201 | 0x30;
      param_2 = param_2 + uVar1;
      param_3 = param_3 + uVar1;
      break;
    case 4:
      param_1 = 4;
      do {
      } while (param_2 >> 0x18 != 0x40);
      do {
      } while (param_3 >> 0x18 != 0x10);
      DAT_ram_50000201 = 0xd1;
      DAT_ram_50000001 = DAT_ram_50000001 & 0xfc | 3;
      break;
    case 5:
      param_1 = 5;
      do {
      } while (param_2 >> 0x18 != 0x10);
      do {
      } while (param_3 >> 0x18 != 0x40);
      DAT_ram_50000201 = 0xe1;
      DAT_ram_50000001 = DAT_ram_50000001 & 0xfc | 3;
      break;
    case 6:
      param_1 = 6;
      do {
      } while (param_2 >> 0x18 != 0);
      do {
      } while (param_3 >> 0x18 != 0x40);
      DAT_ram_50000201 = 0xe1;
      DAT_ram_50000001 = DAT_ram_50000001 & 0xfc | 2;
      break;
    case 7:
      param_1 = 7;
      do {
      } while (param_2 >> 0x18 != 0x40);
      do {
      } while (param_3 >> 0x18 != 0);
      DAT_ram_50000201 = 0xd1;
      DAT_ram_50000001 = DAT_ram_50000001 & 0xfc | 2;
      break;
    default:
      FUN_ram_000076c4(1,0x71,1,param_1,0,0,0);
    }
    if (param_5 != 0) {
      DAT_ram_50000201 = DAT_ram_50000201 & 0xbf;
    }
    if ((param_1 < 4) || (uVar1 = Auxregs00c2, (uVar1 & 0x100) == 0)) {
      DAT_ram_50000228 = 0;
    }
    else {
      DAT_ram_50000228 = 0x80;
    }
    DAT_ram_50000200 = 2;
  }
  if (param_6 != 0) {
    do {
    } while (DAT_ram_50000220 != '\x04');
    FUN_ram_000062fc(0x100);
  }
  return;
}

