
/* ==== FUN_005a85a0 @ 005a85a0 ==== 
 * signature: undefined FUN_005a85a0(void)
 * body: 005a85a0-005a85d1
 */

undefined4 * __thiscall FUN_005a85a0(undefined4 *param_1,byte param_2)

{
  thunk_FUN_00479b20(*param_1);
  if (param_1[3] != 0) {
    FUN_005a85a0(1);
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


