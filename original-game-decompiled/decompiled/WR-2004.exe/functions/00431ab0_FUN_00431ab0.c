
/* ==== FUN_00431ab0 @ 00431ab0 ==== 
 * signature: undefined FUN_00431ab0(void)
 * body: 00431ab0-00431ae5
 */

undefined4 * __thiscall FUN_00431ab0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00609408;
  if (param_1[1] != 0) {
    thunk_FUN_00479b20(param_1[1]);
    param_1[1] = 0;
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


