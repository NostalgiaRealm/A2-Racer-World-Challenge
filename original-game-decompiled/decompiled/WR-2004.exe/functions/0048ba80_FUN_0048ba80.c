
/* ==== FUN_0048ba80 @ 0048ba80 ==== 
 * signature: undefined FUN_0048ba80(void)
 * body: 0048ba80-0048baea
 */

int * FUN_0048ba80(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_004799e0(8);
  if (piVar3 != (int *)0x0) {
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    *piVar3 = 0;
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
      puVar2 = (undefined4 *)*piVar3;
      if (puVar2 != (undefined4 *)0x0) {
        piVar1 = puVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*puVar2)(1);
        }
      }
    }
    *piVar3 = (int)param_1;
    piVar3[1] = 0;
    if (param_1 == (undefined4 *)0x0) {
      return piVar3;
    }
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_1)(1);
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_1)(1);
    }
  }
  return piVar3;
}


