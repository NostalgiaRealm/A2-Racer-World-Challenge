
/* ==== FUN_004d0ab0 @ 004d0ab0 ==== 
 * signature: undefined FUN_004d0ab0(void)
 * body: 004d0ab0-004d0ad3
 */

undefined4 * __thiscall FUN_004d0ab0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060d6fc;
  FUN_004a47a0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


