
/* ==== FUN_004f98e0 @ 004f98e0 ==== 
 * signature: undefined FUN_004f98e0(void)
 * body: 004f98e0-004f9915
 */

undefined4 * __thiscall FUN_004f98e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060e6e8;
  if (param_1[2] != 0) {
    thunk_FUN_00479b20(param_1[2]);
    param_1[2] = 0;
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


