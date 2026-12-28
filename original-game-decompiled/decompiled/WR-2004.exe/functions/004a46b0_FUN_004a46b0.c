
/* ==== FUN_004a46b0 @ 004a46b0 ==== 
 * signature: undefined FUN_004a46b0(void)
 * body: 004a46b0-004a46e0
 */

undefined4 * __thiscall FUN_004a46b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060c6d4;
  FUN_006015e0();
  FUN_0049d750();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


