
/* ==== FUN_00513f10 @ 00513f10 ==== 
 * signature: undefined FUN_00513f10(void)
 * body: 00513f10-00513f33
 */

undefined4 * __thiscall FUN_00513f10(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060f284;
  FUN_004a1b80();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


