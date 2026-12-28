
/* ==== FUN_004d8f40 @ 004d8f40 ==== 
 * signature: undefined FUN_004d8f40(void)
 * body: 004d8f40-004d8fbc
 */

undefined4 * __fastcall FUN_004d8f40(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_00614338;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00477f20();
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = DAT_00666fb8;
  param_1[8] = DAT_00666fbc;
  param_1[9] = DAT_00666fc0;
  puVar2 = &DAT_00667038;
  puVar3 = param_1 + 10;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 2;
  param_1[0x15] = 0;
  param_1[0x16] = 0xffffffff;
  param_1[0x17] = 0xffffffff;
  FUN_004b23a0(0);
  *param_1 = &PTR_FUN_0061992c;
  return param_1;
}


