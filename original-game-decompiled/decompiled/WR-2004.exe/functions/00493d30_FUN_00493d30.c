
/* ==== FUN_00493d30 @ 00493d30 ==== 
 * signature: undefined FUN_00493d30(void)
 * body: 00493d30-00493d5d
 */

undefined4 * __thiscall FUN_00493d30(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060bf40;
  FUN_00475e70();
  FUN_00431f40();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


