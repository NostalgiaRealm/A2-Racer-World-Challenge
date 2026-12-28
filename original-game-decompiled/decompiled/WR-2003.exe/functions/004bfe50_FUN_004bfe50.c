
/* ==== FUN_004bfe50 @ 004bfe50 ==== 
 * signature: undefined FUN_004bfe50(void)
 * body: 004bfe50-004bfe84
 */

void FUN_004bfe50(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = param_1[1] + 1;
  }
  FUN_004be670(param_1);
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_1[1] = 0xffffffff;
      (**(code **)*param_1)(1);
    }
  }
  return;
}


