
/* ==== FUN_00482140 @ 00482140 ==== 
 * signature: undefined FUN_00482140(void)
 * body: 00482140-00482173
 */

undefined4 * __thiscall FUN_00482140(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060bb50;
  param_1[2] = 0;
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


