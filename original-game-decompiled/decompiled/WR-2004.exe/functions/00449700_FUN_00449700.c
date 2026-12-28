
/* ==== FUN_00449700 @ 00449700 ==== 
 * signature: undefined FUN_00449700(void)
 * body: 00449700-0044973a
 */

undefined4 * __thiscall FUN_00449700(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00609894;
  if (param_1[3] != 0) {
    (**(code **)(&DAT_006558d4 + param_1[4] * 4))(param_1[3]);
  }
  FUN_005883a0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


