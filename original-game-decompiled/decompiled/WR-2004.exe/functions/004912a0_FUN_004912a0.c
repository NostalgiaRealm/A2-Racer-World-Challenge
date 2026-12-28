
/* ==== FUN_004912a0 @ 004912a0 ==== 
 * signature: undefined FUN_004912a0(void)
 * body: 004912a0-00491974
 */

undefined4 * __fastcall FUN_004912a0(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  int local_10;
  
  FUN_0048e620();
  FUN_0048e620();
  FUN_0048e620();
  FUN_0048e620();
  FUN_0048e620();
  *(undefined1 *)(param_1 + 0xf7) = 0;
  param_1[0xf8] = 0;
  param_1[0xf9] = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = 0;
  param_1[0xfc] = 0;
  param_1[0x118] = 0;
  param_1[0x119] = 0;
  param_1[0x11a] = 0;
  param_1[0x11b] = 0;
  param_1[0x11c] = 0;
  param_1[0x11d] = 0;
  param_1[0x11e] = 0;
  param_1[0x11f] = 0;
  param_1[0x120] = 0;
  param_1[0x121] = 0;
  param_1[0x122] = 0;
  param_1[0x123] = 0;
  param_1[0x124] = 0;
  param_1[0x125] = 0;
  param_1[0x128] = 0;
  param_1[0x129] = 0;
  param_1[0x12a] = 0;
  param_1[299] = 0;
  param_1[300] = 0;
  param_1[0x135] = 0;
  param_1[0x136] = 0;
  param_1[0x137] = 0;
  param_1[0x138] = 0;
  param_1[0x139] = 4;
  param_1[0x13a] = 0;
  param_1[0x13b] = 0;
  param_1[0x13c] = 0;
  param_1[0x13d] = 0;
  puVar4 = param_1 + 0x13e;
  iVar5 = 10;
  do {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4 = puVar4 + 2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puVar4 = param_1 + 0x152;
  iVar5 = 10;
  do {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4 = puVar4 + 2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puVar4 = param_1 + 0x166;
  iVar5 = 10;
  do {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4 = puVar4 + 2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  param_1[0x17a] = 0;
  param_1[0x17b] = 0;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  param_1[0x180] = 0;
  param_1[0x181] = 0;
  param_1[0x182] = 0;
  param_1[0x183] = 0;
  param_1[0x184] = 0;
  param_1[0x185] = 0;
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  param_1[0x188] = 0;
  param_1[0x189] = 0;
  param_1[0x18a] = 0;
  param_1[0x18b] = 0;
  param_1[0x18c] = 0;
  param_1[0x18d] = 0;
  param_1[0x18e] = 0;
  param_1[399] = 0;
  param_1[400] = 0;
  param_1[0x191] = 0;
  param_1[0x192] = 0;
  param_1[0x193] = 0;
  param_1[0x194] = 0;
  *param_1 = &PTR_FUN_0060be24;
  param_1[0x126] = 0;
  param_1[0x127] = 0;
  puVar4 = param_1 + 0x12d;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  param_1[0x111] = 0;
  param_1[0x112] = 0;
  param_1[0x113] = 0;
  param_1[0x114] = 0;
  param_1[0xfd] = 0;
  param_1[0xfe] = 0;
  param_1[0xff] = 0;
  param_1[0x100] = 0;
  param_1[0x101] = 0;
  param_1[0x102] = 0;
  param_1[0x103] = 0;
  param_1[0x104] = 0;
  param_1[0x105] = 0;
  param_1[0x106] = 0;
  param_1[0x107] = 0;
  param_1[0x108] = 0;
  param_1[0x109] = 0;
  param_1[0x10a] = 0;
  param_1[0x10b] = 0;
  param_1[0x10c] = 0;
  param_1[0x10d] = 0;
  param_1[0x10e] = 0;
  param_1[0x10f] = 0;
  param_1[0x110] = 0;
  iVar5 = 4;
  puVar4 = param_1 + 0xeb;
  do {
    *puVar4 = 0;
    puVar4[1] = 0;
    iVar5 = iVar5 + -1;
    puVar4[2] = 0;
    puVar4 = puVar4 + 3;
  } while (iVar5 != 0);
  param_1[0x139] = 4;
  if (DAT_0065681c == 0) {
    iVar5 = thunk_FUN_00479a60(0x20);
    if (iVar5 == 0) {
      DAT_0065681c = 0;
    }
    else {
      FUN_00475d20(s_<not_read_from_INI>_00632734);
      *(undefined1 *)(iVar5 + 4) = 1;
      *(undefined4 *)(iVar5 + 8) = 0x42700000;
      *(undefined4 *)(iVar5 + 0xc) = 0;
      *(undefined4 *)(iVar5 + 0x10) = 0;
      *(undefined4 *)(iVar5 + 0x14) = 0xc11cf5c3;
      *(undefined1 *)(iVar5 + 0x18) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0xbf800000;
      DAT_0065681c = iVar5;
    }
    FUN_00480530();
    uVar3 = FUN_0047ff00();
    FUN_0048de60(uVar3);
  }
  *(bool *)(param_1 + 0xf7) = *(char *)(DAT_0065681c + 4) != '\0';
  param_1[0xeb] = 0xc1700000;
  param_1[0xec] = 0xc0000000;
  param_1[0xed] = 0x41700000;
  param_1[0xee] = 0x41700000;
  param_1[0xef] = 0xc0000000;
  param_1[0xf0] = 0x41700000;
  param_1[0xf1] = 0xc1700000;
  param_1[0xf2] = 0xc0000000;
  param_1[0xf3] = 0xc1700000;
  param_1[0xf4] = 0x41700000;
  param_1[0xf5] = 0xc0000000;
  param_1[0xf6] = 0xc1700000;
  iVar5 = 0;
  param_1[0xf8] = 0x3dcccccd;
  param_1[0xf9] = 0x3f000000;
  param_1[0xfa] = 0x40000000;
  param_1[0xfb] = 0x3fc00000;
  param_1[0xfc] = 0;
  if (0 < (int)param_1[0x139]) {
    puVar4 = param_1 + 0x109;
    do {
      puVar4[-4] = 0x466a6000;
      *puVar4 = 0x45fa0000;
      puVar4[4] = 0x44c80000;
      puVar4[8] = 0x45fa0000;
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar5 < (int)param_1[0x139]);
  }
  fVar1 = 0.0;
  fVar2 = 0.0;
  param_1[0x115] = 0x461c4000;
  param_1[0x116] = 0x461c4000;
  param_1[0x131] = 0x3f4ccccd;
  param_1[0x132] = 0x3f4ccccd;
  param_1[0x133] = 0x3f4ccccd;
  param_1[0x134] = 0x3f4ccccd;
  param_1[0x117] = 0x3ecccccd;
  param_1[0x118] = 0x41000000;
  param_1[0x119] = 0x3f800000;
  param_1[0x11a] = 0x3f800000;
  param_1[0x11b] = 0x3f800000;
  param_1[0x11c] = 0;
  param_1[0x11d] = 0;
  param_1[0x11e] = 0x3f800000;
  param_1[0x11f] = 0x3f800000;
  param_1[0x120] = 0x3f800000;
  param_1[0x121] = 0x3f800000;
  param_1[0x122] = 0x42f00000;
  param_1[0x123] = 0x457a0000;
  param_1[0x124] = 0x44bb8000;
  param_1[0x125] = 0x3f400000;
  param_1[0x126] = 0x3f000000;
  param_1[0x127] = 0x3fc00000;
  param_1[0x128] = 0x41280000;
  param_1[0x129] = 0x43340000;
  param_1[0x12a] = 0xc2960000;
  param_1[299] = 0x40733333;
  param_1[0x12d] = 0x40333333;
  param_1[0x12e] = 0x400ccccd;
  param_1[0x12f] = 0x3fa66666;
  param_1[0x130] = 0x3f800000;
  param_1[0x135] = 0x3f59999a;
  param_1[0x136] = 0x3f0ccccd;
  param_1[0x137] = 0x3e4ccccd;
  param_1[0x138] = 0x3f666666;
  param_1[0x18b] = 0;
  param_1[0x18c] = 0;
  param_1[0x18d] = 0;
  param_1[0x18e] = 0;
  param_1[399] = 0x3f800000;
  param_1[400] = 0;
  param_1[0x191] = 0;
  param_1[0x192] = 0;
  param_1[0x193] = 0;
  param_1[0x194] = 0x3f800000;
  param_1[0x13a] = 0x3f800000;
  param_1[0x13b] = 0x3f800000;
  param_1[0x13c] = 0;
  param_1[0x13d] = 0;
  iVar5 = 10;
  pfVar6 = (float *)(param_1 + 0x13f);
  do {
    iVar5 = iVar5 + -1;
    fVar1 = fVar1 + 0.4;
    fVar2 = fVar2 + 0.5;
    pfVar6[-1] = fVar1;
    *pfVar6 = fVar1;
    pfVar6[0x13] = fVar2;
    pfVar6[0x14] = fVar2;
    pfVar6 = pfVar6 + 2;
  } while (iVar5 != 0);
  local_10 = 0;
  puVar4 = param_1 + 0x167;
  do {
    fVar1 = (float)local_10;
    local_10 = local_10 + 1;
    *puVar4 = 0x3f000000;
    puVar4[-1] = fVar1 * 0.1;
    puVar4 = puVar4 + 2;
  } while (local_10 < 10);
  param_1[0x17b] = 0x41280000;
  param_1[0x178] = 0x3f800000;
  param_1[0x188] = 0x3f800000;
  param_1[0x189] = 0x3f800000;
  param_1[0x18a] = 0x3f800000;
  param_1[0x17a] = 0;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  param_1[0x180] = 0;
  param_1[0x181] = 0;
  param_1[0x182] = 0;
  param_1[0x183] = 0;
  param_1[0x184] = 0;
  param_1[0x185] = 0;
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  return param_1;
}


