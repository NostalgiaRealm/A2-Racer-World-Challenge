
/* ==== FUN_004a3f50 @ 004a3f50 ==== 
 * signature: undefined FUN_004a3f50(void)
 * body: 004a3f50-004a3fd7
 */

undefined4 * __thiscall FUN_004a3f50(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00618518;
  *(undefined4 *)(param_1[0x28] + 4) = 0;
  if (param_1[0x2a] != 0) {
    FUN_00423dd0(param_1[0x2a]);
  }
  param_1[0x22] = &PTR_FUN_00618504;
  if ((undefined4 *)param_1[0x25] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x25])(1);
    param_1[0x25] = 0;
  }
  *(undefined4 *)(param_1[0x27] + 0x34) = 0;
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))(1);
  }
  FUN_0049fe10();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


