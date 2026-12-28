
/* ==== FUN_004b50f0 @ 004b50f0 ==== 
 * signature: undefined FUN_004b50f0(void)
 * body: 004b50f0-004b511c
 */

undefined4 * __thiscall FUN_004b50f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


