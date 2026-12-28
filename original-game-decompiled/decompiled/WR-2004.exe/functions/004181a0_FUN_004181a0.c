
/* ==== FUN_004181a0 @ 004181a0 ==== 
 * signature: undefined FUN_004181a0(void)
 * body: 004181a0-004181e9
 */

undefined4 * __thiscall FUN_004181a0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_AppStateGameRun_0062d148);
  FUN_004ffc20(&local_4,param_2);
  FUN_00475e70();
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *param_1 = &PTR_FUN_00608e1c;
  return param_1;
}


