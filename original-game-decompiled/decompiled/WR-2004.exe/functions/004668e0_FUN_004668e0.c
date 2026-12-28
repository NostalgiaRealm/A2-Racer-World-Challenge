
/* ==== FUN_004668e0 @ 004668e0 ==== 
 * signature: undefined FUN_004668e0(void)
 * body: 004668e0-00466924
 */

undefined4 * __thiscall FUN_004668e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060aaf8;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_00475f00(&DAT_00654ebc);
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


