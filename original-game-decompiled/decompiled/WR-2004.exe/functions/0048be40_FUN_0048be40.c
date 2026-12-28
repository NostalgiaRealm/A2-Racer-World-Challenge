
/* ==== FUN_0048be40 @ 0048be40 ==== 
 * signature: undefined FUN_0048be40(void)
 * body: 0048be40-0048be86
 */

int * __thiscall FUN_0048be40(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = 0;
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
    puVar2 = (undefined4 *)*param_1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  *param_1 = (int)param_2;
  param_1[1] = 0;
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return param_1;
}


