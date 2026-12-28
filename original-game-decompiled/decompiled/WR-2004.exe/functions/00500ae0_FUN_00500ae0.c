
/* ==== FUN_00500ae0 @ 00500ae0 ==== 
 * signature: undefined FUN_00500ae0(void)
 * body: 00500ae0-00500b26
 */

undefined4 * __thiscall FUN_00500ae0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_AppStateWrappingDaviGameState_0063adb0);
  FUN_004ffc20(&local_4,param_2);
  FUN_00475e70();
  param_1[8] = param_3;
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  *param_1 = &PTR_FUN_0060e93c;
  return param_1;
}


