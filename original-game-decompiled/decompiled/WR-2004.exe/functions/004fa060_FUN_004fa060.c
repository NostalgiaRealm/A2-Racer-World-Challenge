
/* ==== FUN_004fa060 @ 004fa060 ==== 
 * signature: undefined FUN_004fa060(void)
 * body: 004fa060-004fa091
 */

undefined4 * __thiscall FUN_004fa060(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060e710;
  thunk_FUN_00479b20(param_1[8]);
  FUN_004f9920();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


