
/* ==== FUN_004a72c0 @ 004a72c0 ==== 
 * signature: undefined FUN_004a72c0(void)
 * body: 004a72c0-004a7321
 */

int __thiscall FUN_004a72c0(int param_1,byte param_2)

{
  *(undefined ***)(param_1 + 0x88) = &PTR_FUN_00618504;
  if (*(undefined4 **)(param_1 + 0x94) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x94))(1);
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x34) = 0;
  if (*(int **)(param_1 + 0x9c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x9c) + 4))(1);
  }
  FUN_0049fe10();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


