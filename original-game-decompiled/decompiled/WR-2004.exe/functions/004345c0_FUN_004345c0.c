
/* ==== FUN_004345c0 @ 004345c0 ==== 
 * signature: undefined FUN_004345c0(void)
 * body: 004345c0-004345f2
 */

undefined4 * __thiscall FUN_004345c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00609664;
  FUN_00429c40(param_1,param_1[0x17]);
  *param_1 = &PTR_FUN_006090d4;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


