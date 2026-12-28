
/* ==== FUN_005c8170 @ 005c8170 ==== 
 * signature: undefined FUN_005c8170(void)
 * body: 005c8170-005c81a9
 */

undefined4 * __thiscall FUN_005c8170(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061422c;
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 0x18))(1);
  }
  param_1[0xf] = 0;
  *param_1 = &PTR_FUN_0061429c;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


