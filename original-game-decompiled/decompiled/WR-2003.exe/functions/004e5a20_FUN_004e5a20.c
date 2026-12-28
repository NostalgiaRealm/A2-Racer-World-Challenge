
/* ==== FUN_004e5a20 @ 004e5a20 ==== 
 * signature: undefined FUN_004e5a20(void)
 * body: 004e5a20-004e5e60
 */

undefined4 * __thiscall FUN_004e5a20(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0049fd30(param_2,param_3);
  param_1[0x22] = 0x3f800000;
  param_1[0x23] = DAT_00666a88;
  param_1[0x24] = DAT_00666a8c;
  param_1[0x25] = DAT_00666a90;
  param_1[0x26] = DAT_00666c68;
  param_1[0x27] = DAT_00666c6c;
  param_1[0x28] = DAT_00666c70;
  param_1[0x29] = 0;
  param_1[0x2a] = 0x3f4ccccd;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  param_1[0x2f] = DAT_00666fb8;
  param_1[0x30] = DAT_00666fbc;
  param_1[0x31] = DAT_00666fc0;
  *(undefined1 *)(param_1 + 0x32) = 1;
  param_1[0x33] = DAT_00666fb8;
  param_1[0x34] = DAT_00666fbc;
  param_1[0x35] = DAT_00666fc0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0x3f800000;
  param_1[0x39] = 0x411cf5c3;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0xbf800000;
  param_1[0x3d] = 0xbf800000;
  param_1[0x3e] = 0xbf800000;
  param_1[0x3f] = 0xbf800000;
  param_1[0x40] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x41) = 1;
  param_1[0x42] = 10;
  param_1[0x43] = 0x3f800000;
  param_1[0x44] = 0xbf800000;
  param_1[0x45] = 0xbf800000;
  param_1[0x46] = DAT_00666fb8;
  param_1[0x47] = DAT_00666fbc;
  param_1[0x48] = DAT_00666fc0;
  puVar2 = &DAT_00667038;
  puVar3 = param_1 + 0x49;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = &DAT_00666a00;
  puVar3 = param_1 + 0x52;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x5b] = DAT_00666fb8;
  param_1[0x5c] = DAT_00666fbc;
  param_1[0x5d] = DAT_00666fc0;
  param_1[0x61] = DAT_00666fb8;
  param_1[0x62] = DAT_00666fbc;
  param_1[99] = DAT_00666fc0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0x3f800000;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)((int)param_1 + 0x1a9) = 1;
  FUN_00477f50(&DAT_00646554);
  FUN_00478090(&DAT_00665940);
  param_1[0x6d] = 0xffffffff;
  param_1[0x6e] = 0x41200000;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0x3f800000;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0x41200000;
  param_1[0x75] = 0;
  *(undefined2 *)(param_1 + 0x76) = 0;
  *(undefined2 *)((int)param_1 + 0x1da) = 0;
  param_1[0x77] = 0;
  *(undefined2 *)(param_1 + 0x78) = 0;
  *(undefined2 *)((int)param_1 + 0x1e2) = 0;
  param_1[0x79] = 0x3f800000;
  param_1[0x7a] = 0x40000000;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0x3f800000;
  param_1[0x7e] = 0x3f800000;
  param_1[0x7f] = 0x3f800000;
  param_1[0x80] = 0;
  param_1[0x81] = 0x3dcccccd;
  *(undefined1 *)(param_1 + 0x83) = 0;
  *(undefined1 *)((int)param_1 + 0x20d) = 0;
  param_1[0x82] = 0x3e4ccccd;
  param_1[0x84] = 0xbf800000;
  *(undefined1 *)(param_1 + 0x88) = 1;
  param_1[0x85] = 0xbf800000;
  param_1[0x86] = 0xbf800000;
  param_1[0x87] = 0xbf800000;
  param_1[0x89] = 0x40a00000;
  param_1[0x8a] = 0x41700000;
  param_1[0x8b] = 0x41c80000;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0x3f800000;
  param_1[0x91] = 0x3f800000;
  param_1[0x8c] = 0x42200000;
  param_1[0x93] = 0;
  param_1[0x92] = 0;
  param_1[0x95] = 0xffffffff;
  param_1[0x96] = 0;
  *(undefined2 *)(param_1 + 0x97) = 0;
  *(undefined2 *)((int)param_1 + 0x25e) = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  *(undefined2 *)(param_1 + 0x9d) = 0;
  *(undefined2 *)((int)param_1 + 0x276) = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xeb] = 0;
  param_1[0xec] = 0;
  *(undefined1 *)(param_1 + 0xed) = 1;
  param_1[0xee] = 0x3f800000;
  param_1[0xef] = 0x3f800000;
  param_1[0xf0] = 0x3f800000;
  param_1[0xf1] = 0;
  *param_1 = &PTR_FUN_00619cc0;
  return param_1;
}


