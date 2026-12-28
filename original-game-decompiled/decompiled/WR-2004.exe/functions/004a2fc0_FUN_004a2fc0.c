
/* ==== FUN_004a2fc0 @ 004a2fc0 ==== 
 * signature: undefined FUN_004a2fc0(void)
 * body: 004a2fc0-004a303b
 */

undefined4 * __fastcall FUN_004a2fc0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_Replace_00634aec);
  param_1[1] = 0;
  FUN_00475e60(&local_4);
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  FUN_004791f0();
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_0060c33c;
  FUN_00475e70();
  iVar1 = thunk_FUN_00479a60(0x1c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00484d70(0,0);
  }
  param_1[0xc] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *param_1 = &PTR_FUN_0060c60c;
  return param_1;
}


