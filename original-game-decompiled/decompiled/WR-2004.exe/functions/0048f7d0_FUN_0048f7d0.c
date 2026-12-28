
/* ==== FUN_0048f7d0 @ 0048f7d0 ==== 
 * signature: undefined FUN_0048f7d0(void)
 * body: 0048f7d0-0048f7fa
 */

undefined4 * __thiscall FUN_0048f7d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060bdb4;
  param_1[1] = &PTR_FUN_0060bd94;
  FUN_005c70d0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


