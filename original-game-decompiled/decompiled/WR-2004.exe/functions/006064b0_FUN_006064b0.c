
/* ==== FUN_006064b0 @ 006064b0 ==== 
 * signature: undefined FUN_006064b0(void)
 * body: 006064b0-006064d3
 */

undefined4 * __thiscall FUN_006064b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00614910;
  FUN_004a47a0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


