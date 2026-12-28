
/* ==== FUN_005b3a20 @ 005b3a20 ==== 
 * signature: undefined FUN_005b3a20(void)
 * body: 005b3a20-005b3a94
 */

undefined4 * __thiscall FUN_005b3a20(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00613e20;
  thunk_FUN_00479b20(param_1[4]);
  thunk_FUN_00479b20(param_1[5]);
  thunk_FUN_00479b20(param_1[6]);
  thunk_FUN_00479b20(param_1[7]);
  thunk_FUN_00479b20(param_1[8]);
  thunk_FUN_00479b20(param_1[9]);
  thunk_FUN_00479b20(param_1[10]);
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


