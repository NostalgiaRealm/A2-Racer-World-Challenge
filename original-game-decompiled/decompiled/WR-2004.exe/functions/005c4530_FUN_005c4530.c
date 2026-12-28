
/* ==== FUN_005c4530 @ 005c4530 ==== 
 * signature: undefined FUN_005c4530(void)
 * body: 005c4530-005c4566
 */

void __thiscall FUN_005c4530(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - param_2[5];
    (**(code **)(*(int *)*param_2 + 8))((int *)*param_2);
    *param_2 = 0;
    param_2[1] = 0;
    FUN_005c4760(param_2);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  }
  return;
}


