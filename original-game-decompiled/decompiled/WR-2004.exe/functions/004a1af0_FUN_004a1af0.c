
/* ==== FUN_004a1af0 @ 004a1af0 ==== 
 * signature: undefined FUN_004a1af0(void)
 * body: 004a1af0-004a1b77
 */

undefined4 * __thiscall FUN_004a1af0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060c4fc;
  *(undefined4 *)(param_1[0x28] + 4) = 0;
  if (param_1[0x2a] != 0) {
    thunk_FUN_00479b20(param_1[0x2a]);
  }
  param_1[0x22] = &PTR_FUN_0060c4e4;
  if ((undefined4 *)param_1[0x25] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x25])(1);
    param_1[0x25] = 0;
  }
  *(undefined4 *)(param_1[0x27] + 0x34) = 0;
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))(1);
  }
  FUN_0049d750();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


