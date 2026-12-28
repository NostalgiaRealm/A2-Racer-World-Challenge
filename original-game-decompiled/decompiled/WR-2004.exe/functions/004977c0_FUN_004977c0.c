
/* ==== FUN_004977c0 @ 004977c0 ==== 
 * signature: undefined FUN_004977c0(void)
 * body: 004977c0-004977ec
 */

undefined4 * __thiscall FUN_004977c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060c084;
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


