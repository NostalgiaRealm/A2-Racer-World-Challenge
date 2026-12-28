
/* ==== FUN_005055e0 @ 005055e0 ==== 
 * signature: undefined FUN_005055e0(void)
 * body: 005055e0-00505626
 */

undefined4 * __thiscall FUN_005055e0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_AppStateWrappingDaviGameState_0064924c);
  FUN_00504700(&local_4,param_2);
  FUN_004780a0();
  param_1[8] = param_3;
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  *param_1 = &PTR_FUN_0061a914;
  return param_1;
}


