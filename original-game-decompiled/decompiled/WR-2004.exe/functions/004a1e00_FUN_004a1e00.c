
/* ==== FUN_004a1e00 @ 004a1e00 ==== 
 * signature: undefined FUN_004a1e00(void)
 * body: 004a1e00-004a1e4a
 */

undefined4 * __thiscall FUN_004a1e00(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060c4e4;
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[3])(1);
    param_1[3] = 0;
  }
  *(undefined4 *)(param_1[5] + 0x34) = 0;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))(1);
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


