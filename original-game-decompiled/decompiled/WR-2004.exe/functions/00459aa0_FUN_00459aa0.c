
/* ==== FUN_00459aa0 @ 00459aa0 ==== 
 * signature: undefined FUN_00459aa0(void)
 * body: 00459aa0-00459ad5
 */

undefined4 * __thiscall FUN_00459aa0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00609b38;
  if (param_1[1] != 0) {
    FUN_00479a20(param_1[1],param_1[2] << 2);
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


