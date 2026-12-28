
/* ==== FUN_004fa500 @ 004fa500 ==== 
 * signature: undefined FUN_004fa500(void)
 * body: 004fa500-004fa535
 */

undefined4 * __thiscall FUN_004fa500(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060e730;
  if (param_1[9] != 0) {
    thunk_FUN_00479b20(param_1[9]);
  }
  FUN_004fa0a0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


