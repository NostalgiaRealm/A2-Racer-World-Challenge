
/* ==== FUN_005bc670 @ 005bc670 ==== 
 * signature: undefined FUN_005bc670(void)
 * body: 005bc670-005bc752
 */

void FUN_005bc670(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  
  *param_1 = param_2;
  piVar2 = param_1 + 1;
  if (param_3 != (undefined4 *)0x0) {
    param_3[1] = param_3[1] + 1;
  }
  if (*piVar2 != 0) {
    puVar1 = (undefined4 *)*piVar2;
    puVar1[1] = puVar1[1] + -1;
    if ((puVar1[1] == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  *piVar2 = (int)param_3;
  if (((param_3 != (undefined4 *)0x0) && (param_3[1] = param_3[1] + -1, param_3[1] == 0)) &&
     (param_3 != (undefined4 *)0x0)) {
    (**(code **)*param_3)(1);
  }
  return;
}


