
/* ==== FUN_0059c630 @ 0059c630 ==== 
 * signature: undefined FUN_0059c630(void)
 * body: 0059c630-0059c66a
 */

undefined4 * __thiscall FUN_0059c630(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061389c;
  thunk_FUN_00479b20(param_1[0x11]);
  thunk_FUN_00479b20(param_1[0x13]);
  *param_1 = &PTR_FUN_00612a0c;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


