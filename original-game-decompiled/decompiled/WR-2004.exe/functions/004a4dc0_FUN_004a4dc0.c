
/* ==== FUN_004a4dc0 @ 004a4dc0 ==== 
 * signature: undefined FUN_004a4dc0(void)
 * body: 004a4dc0-004a4e21
 */

int __thiscall FUN_004a4dc0(int param_1,byte param_2)

{
  *(undefined ***)(param_1 + 0x88) = &PTR_FUN_0060c4e4;
  if (*(undefined4 **)(param_1 + 0x94) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x94))(1);
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x34) = 0;
  if (*(int **)(param_1 + 0x9c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x9c) + 4))(1);
  }
  FUN_0049d750();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


