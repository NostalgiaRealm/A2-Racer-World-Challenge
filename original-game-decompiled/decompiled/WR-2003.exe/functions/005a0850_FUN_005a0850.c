
/* ==== FUN_005a0850 @ 005a0850 ==== 
 * signature: undefined FUN_005a0850(void)
 * body: 005a0850-005a09a2
 */

undefined4 * __fastcall FUN_005a0850(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_0056bac0();
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 4;
  *param_1 = &PTR_FUN_0061e4fc;
  FUN_00576e00(param_1,6,0,0);
  *(undefined1 *)(param_1 + 0x39) = 1;
  param_1[0x3a] = DAT_00651d10;
  DAT_00651d10 = DAT_00651d10 + 1;
  param_1[0x3c] = 1;
  param_1[0x3b] = 0;
  puVar3 = &DAT_00667038;
  puVar4 = param_1 + 0x40;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  puVar3 = &DAT_00667038;
  puVar4 = param_1 + 0x4c;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x5e] = DAT_00666a88;
  param_1[0x5f] = DAT_00666a8c;
  uVar1 = DAT_00666a90;
  param_1[0x61] = 0;
  param_1[0x60] = uVar1;
  param_1[0x62] = DAT_00666a88;
  param_1[99] = DAT_00666a8c;
  uVar1 = DAT_00666a90;
  param_1[0x65] = 0;
  param_1[100] = uVar1;
  param_1[0x59] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  *(undefined1 *)(param_1 + 0x5d) = 0;
  *(undefined2 *)(param_1 + 0x66) = 0;
  param_1[0x67] = 0x80;
  param_1[0x68] = 2;
  *param_1 = &PTR_FUN_0061f6a8;
  param_1[0x5a] = 3;
  *(undefined2 *)((int)param_1 + 0x19a) = 0xffb5;
  return param_1;
}


