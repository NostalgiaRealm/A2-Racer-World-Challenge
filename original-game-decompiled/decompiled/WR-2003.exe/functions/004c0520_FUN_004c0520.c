
/* ==== FUN_004c0520 @ 004c0520 ==== 
 * signature: undefined FUN_004c0520(void)
 * body: 004c0520-004c054f
 */

void FUN_004c0520(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_2[1] = 0xffffffff;
      (**(code **)*param_2)(1);
    }
  }
  if (param_3 != (undefined4 *)0x0) {
    piVar1 = param_3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_3)(1);
    }
  }
  return;
}


