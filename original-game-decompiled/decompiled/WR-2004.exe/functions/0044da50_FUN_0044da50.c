
/* ==== FUN_0044da50 @ 0044da50 ==== 
 * signature: undefined FUN_0044da50(void)
 * body: 0044da50-0044da8a
 */

undefined4 * __thiscall FUN_0044da50(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00609b40;
  if (param_1[3] != 0) {
    (**(code **)(&DAT_006558ac + param_1[4] * 4))(param_1[3]);
  }
  FUN_005883a0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


