
/* ==== FUN_00425f00 @ 00425f00 ==== 
 * signature: undefined FUN_00425f00(void)
 * body: 00425f00-00425f23
 */

undefined4 * __thiscall FUN_00425f00(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00609100;
  FUN_00424430();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


