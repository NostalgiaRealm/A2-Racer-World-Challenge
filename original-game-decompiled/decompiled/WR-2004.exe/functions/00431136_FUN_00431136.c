
/* ==== FUN_00431136 @ 00431136 ==== 
 * signature: undefined FUN_00431136(void)
 * body: 00431136-0043113f
 */

undefined4 * __thiscall FUN_00431136(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_00609414;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))(1);
  }
  param_1[2] = 0;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))(1);
  }
  param_1[3] = 0;
  if ((undefined4 *)param_1[9] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[9])(1);
  }
  param_1[9] = 0;
  puVar1 = (undefined4 *)param_1[7];
  if (puVar1 != param_1 + 8) {
    if (puVar1 != (undefined4 *)0x0) {
      thunk_FUN_00479b20(puVar1);
    }
    param_1[7] = 0;
    *(undefined2 *)(param_1 + 6) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  puVar1 = (undefined4 *)param_1[5];
  if (puVar1 != param_1 + 6) {
    if (puVar1 != (undefined4 *)0x0) {
      thunk_FUN_00479b20(puVar1);
    }
    param_1[5] = 0;
    *(undefined2 *)(param_1 + 4) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


