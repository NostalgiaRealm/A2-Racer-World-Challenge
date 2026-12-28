
/* ==== FUN_004b6e70 @ 004b6e70 ==== 
 * signature: undefined FUN_004b6e70(void)
 * body: 004b6e70-004b6e93
 */

undefined4 * __thiscall FUN_004b6e70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060ccc8;
  FUN_004a47a0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


