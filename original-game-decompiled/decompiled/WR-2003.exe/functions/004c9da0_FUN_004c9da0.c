
/* ==== FUN_004c9da0 @ 004c9da0 ==== 
 * signature: undefined FUN_004c9da0(void)
 * body: 004c9da0-004c9e17
 */

undefined4 * __fastcall FUN_004c9da0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 2;
  param_1[7] = 0;
  puVar2 = &DAT_00667038;
  puVar3 = param_1 + 8;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x11] = DAT_00666fb8;
  param_1[0x12] = DAT_00666fbc;
  param_1[0x13] = DAT_00666fc0;
  FUN_00477f20();
  *(undefined1 *)(param_1 + 0x15) = 1;
  *(undefined1 *)((int)param_1 + 0x55) = 1;
  *(undefined1 *)((int)param_1 + 0x57) = 1;
  *(undefined1 *)((int)param_1 + 0x56) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *param_1 = &PTR_FUN_006194c0;
  return param_1;
}


