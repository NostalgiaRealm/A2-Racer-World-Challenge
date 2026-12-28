
/* ==== FUN_005963f0 @ 005963f0 ==== 
 * signature: undefined FUN_005963f0(void)
 * body: 005963f0-00596424
 */

undefined4 * __thiscall FUN_005963f0(undefined4 *param_1,byte param_2)

{
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


